include_guard()

find_package(Doxygen)
if (DOXYGEN_FOUND)
    message(STATUS "[Falcon]: Doxygen found!")
    doxygen_add_docs(
            ${PROJECT_NAME}-Docs
            ${CMAKE_CURRENT_SOURCE_DIR}
            COMMENT "[Falcon]: Generating documentation with doxygen..."
            CONFIG_FILE ${CMAKE_CURRENT_SOURCE_DIR}/Doxyfile
            ALL
    )
    set_target_properties(${PROJECT_NAME}-Docs PROPERTIES FOLDER ${DevToolsDir})
else ()
    message(WARNING "[Falcon]: Doxygen not found! Skipping documentation generation.")
endif ()