include_guard()
option(FALCON_ENABLE_ASAN "Enable Address Sanitizer" OFF)

if (FALCON_ENABLE_ASAN)
    # Enables Address Sanitizer for all the projects globally.
    message(STATUS "[Falcon]: Turning on Address Sanitizer")
    if (MSVC AND NOT CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        add_compile_options(/fsanitize=address /Z7)
        add_link_options(/INCREMENTAL:NO)
    elseif (MINGW AND CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
        message(WARNING "[Falcon]: Address Sanitizer not supported!")
    else ()
        add_compile_options(-fsanitize=address -fno-omit-frame-pointer -g)
        add_link_options(-fsanitize=address)
    endif ()

    # Update CRT to Release CRT to prevent crashes LLVM's release ASAN dll
    if(WIN32 AND CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreadedDLL")
    endif ()
endif ()

# Resolve clang's asan dll(Windows only).
if (WIN32 AND CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    execute_process(
            COMMAND ${CMAKE_CXX_COMPILER} --print-file-name=clang_rt.asan_dynamic-x86_64.dll
            OUTPUT_VARIABLE CLANG_DLL_FILE_PATH
            OUTPUT_STRIP_TRAILING_WHITESPACE
            RESULT_VARIABLE CLANG_CMD_RESULT
    )

    if (CLANG_CMD_RESULT EQUAL 0)
        message(STATUS "[Falcon]: Resolved file path: ${CLANG_DLL_FILE_PATH}")
    else ()
        message(WARNING "[Falcon]: Failed to query --print-file-name")
    endif ()
endif ()

# Copies Address Sanitizer's dll file into the target executables binary directory
# Required when using clang on Windows and if ASAN is enabled.
function(CopyASanDllToTarget Target)
    if (FALCON_ENABLE_ASAN AND WIN32 AND CMAKE_CXX_COMPILER_ID MATCHES "Clang" AND CLANG_DLL_FILE_PATH)
        add_custom_command(TARGET ${Target} PRE_LINK
                COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "${CLANG_DLL_FILE_PATH}"
                "$<TARGET_FILE_DIR:${Target}>"
                COMMENT "[Falcon]: Copying Address Sanitizer(.dll) to the ${Target}'s binary directory."
        )
    endif ()
endfunction()
