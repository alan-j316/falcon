add_executable(
        FalconMathUtilsTests

        BoundsTests.cpp
        InterpolationTests.cpp
        NormalizationTests.cpp
        GeometricProductTests.cpp
        MagnitudeTests.cpp
        MemoryTests.cpp
        ExtraTests.cpp
        SwizzleTests.cpp

        distance/SimdVec2.cpp
        distance/SimdVec3.cpp
        distance/Vec2.cpp
        distance/Vec3.cpp
        distance/Vec4.cpp

        projection/SimdVec2.cpp
        projection/SimdVec3.cpp
        projection/Vec2.cpp
        projection/Vec3.cpp
        projection/Vec4.cpp

        safediv/SimdVec2.cpp
        safediv/SimdVec3.cpp
        safediv/Vec2.cpp
        safediv/Vec3.cpp
        safediv/Vec4.cpp

        VecUtilsSetup.h
)

target_include_directories(
        FalconMathUtilsTests PRIVATE
        ${FALCON_TEST_ROOT_DIR}/include
)

target_link_libraries(
        FalconMathUtilsTests PRIVATE
        FalconMathTestSetup
)


add_executable(FalconMathUtilsDeathTests
        DeathTests.cpp
)

target_include_directories(
        FalconMathUtilsDeathTests PRIVATE
        ${FALCON_TEST_ROOT_DIR}/include
)

target_link_libraries(
        FalconMathUtilsDeathTests PRIVATE
        FalconMathTestSetup
)


include(GoogleTest)
# Runs the test binary as a single test
if (FALCON_COMBINED_TEST_RUN)
    add_test(NAME FalconMathUtilsTestSuite COMMAND FalconMathUtilsTests)
    add_test(NAME FalconMathUtilsDeathTestSuite COMMAND FalconMathUtilsDeathTests)
else ()
    gtest_discover_tests(FalconMathUtilsTests DISCOVERY_MODE POST_BUILD DISCOVERY_TIMEOUT 180)
    gtest_discover_tests(FalconMathUtilsDeathTests DISCOVERY_MODE POST_BUILD DISCOVERY_TIMEOUT 180)
endif ()
CopyASanDllToTarget(FalconMathUtilsTests)
CopyASanDllToTarget(FalconMathUtilsDeathTests)
