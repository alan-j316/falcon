#pragma once
/**
 * @file ExtraTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief $BRIEF$
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "CommonSetup.h"

#include <falcon/math/Quat.h>
#include <falcon/math/utils/Extra.h>
#include <falcon/math/vectors/Vec2.h>
#include <falcon/math/vectors/Vec3.h>
#include <falcon/math/vectors/Vec4.h>
#include <falcon/math/vectors/simd/Vec2.h>
#include <falcon/math/vectors/simd/Vec3.h>
#include <gtest/gtest.h>


/// +---------------------------------------------------------------------------------------+
/// |                           VEC2, VEC3, VEC4 (SCALAR)                                   |
/// +---------------------------------------------------------------------------------------+

// ------------------------ TEST FIXTURE PARAM ------------------------
template <typename T>
    requires std::floating_point<T>
struct Vec2UtilityParams
{
    flcn::Vec2<T> vec;
    bool expected;
};

template <typename T>
    requires std::floating_point<T>
struct Vec3UtilityParams
{
    flcn::Vec3<T> vec;
    bool expected;
};

template <typename T>
    requires std::floating_point<T>
struct Vec4UtilityParams
{
    flcn::Vec4<T> vec;
    bool expected;
};

template <typename T>
    requires std::floating_point<T>
struct SimdVec2UtilityParams
{
    flcn::simd::Vec2<T> vec;
    bool expected;
};

template <typename T>
    requires std::floating_point<T>
struct SimdVec3UtilityParams
{
    flcn::simd::Vec3<T> vec;
    bool expected;
};


// ------------------------ VEC2 (SCALAR) ------------------------
/**
 * @brief Test fixture for @ref flcn::Vec2 Infinity Checking.
 */
class Vec2InfCheckerTests: public testing::TestWithParam<Vec2UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    Vec2UtilsInfVectors, Vec2InfCheckerTests,
    ::testing::Values(Vec2UtilityParams{ flcn::Vec2(flcn::constants::INFINITY_F, 1.0f), true },
                      Vec2UtilityParams{ flcn::Vec2(1.0f, flcn::constants::INFINITY_F), true },
                      Vec2UtilityParams{ flcn::Vec2(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F), true },
                      Vec2UtilityParams{ flcn::Vec2(1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::Vec2 NaN Checking.
 */
class Vec2NaNCheckerTests: public testing::TestWithParam<Vec2UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(Vec2UtilsNaNVectors, Vec2NaNCheckerTests,
                         ::testing::Values(Vec2UtilityParams{ flcn::Vec2(flcn::constants::NaN, 1.0f), true },
                                           Vec2UtilityParams{ flcn::Vec2(1.0f, flcn::constants::NaN), true },
                                           Vec2UtilityParams{ flcn::Vec2(flcn::constants::NaN, flcn::constants::NaN),
                                                              true },
                                           Vec2UtilityParams{ flcn::Vec2(1.0f, 1.0f), false }));



/**
 * @brief Test fixture for @ref flcn::Vec2 utilities, verifying across various integral types.
 */
template <typename>
class Vec2UtilsIntTests: public testing::Test
{};
TYPED_TEST_SUITE(Vec2UtilsIntTests, SupportedIntegralTypes);



// ------------------------ VEC3 (SCALAR) ------------------------
/**
 * @brief Test fixture for @ref flcn::Vec3 Infinity Checking.
 */
class Vec3InfCheckerTests: public testing::TestWithParam<Vec3UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    Vec3UtilsInfVectors, Vec3InfCheckerTests,
    ::testing::Values(Vec3UtilityParams{ flcn::Vec3(flcn::constants::INFINITY_F, 1.0f, 1.0f), true },
                      Vec3UtilityParams{ flcn::Vec3(1.0f, flcn::constants::INFINITY_F, 1.0f), true },
                      Vec3UtilityParams{ flcn::Vec3(1.0f, 1.0f, flcn::constants::INFINITY_F), true },
                      Vec3UtilityParams{ flcn::Vec3(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                                    flcn::constants::INFINITY_F),
                                         true },
                      Vec3UtilityParams{ flcn::Vec3(1.0f, 1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::Vec3 NaN Checking.
 */
class Vec3NaNCheckerTests: public testing::TestWithParam<Vec3UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(Vec3UtilsNaNVectors, Vec3NaNCheckerTests,
                         ::testing::Values(Vec3UtilityParams{ flcn::Vec3(flcn::constants::NaN, 1.0f, 1.0f), true },
                                           Vec3UtilityParams{ flcn::Vec3(1.0f, flcn::constants::NaN, 1.0f), true },
                                           Vec3UtilityParams{ flcn::Vec3(1.0f, 1.0f, flcn::constants::NaN), true },
                                           Vec3UtilityParams{ flcn::Vec3(flcn::constants::NaN, flcn::constants::NaN,
                                                                         flcn::constants::NaN),
                                                              true },
                                           Vec3UtilityParams{ flcn::Vec3(1.0f, 1.0f, 1.0f), false }));

/**
 * @brief Test fixture for @ref flcn::Vec3 utilities, verifying across various integral types.
 */
template <typename>
class Vec3UtilsIntTests: public testing::Test
{};
TYPED_TEST_SUITE(Vec3UtilsIntTests, SupportedIntegralTypes);



// ------------------------ VEC4 (SCALAR) ------------------------

/**
 * @brief Test fixture for @ref flcn::Vec4 Infinity Checking.
 */
class Vec4InfCheckerTests: public testing::TestWithParam<Vec4UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    Vec4UtilsInfVectors, Vec4InfCheckerTests,
    ::testing::Values(Vec4UtilityParams{ flcn::Vec4(flcn::constants::INFINITY_F, 1.0f, 1.0f, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, flcn::constants::INFINITY_F, 1.0f, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, flcn::constants::INFINITY_F, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, flcn::constants::INFINITY_F, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, 1.0f, flcn::constants::INFINITY_F), true },
                      Vec4UtilityParams{ flcn::Vec4(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                                    flcn::constants::INFINITY_F, flcn::constants::INFINITY_F),
                                         true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, 1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::Vec4 NaN Checking.
 */
class Vec4NaNCheckerTests: public testing::TestWithParam<Vec4UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    Vec4UtilsNaNVectors, Vec4NaNCheckerTests,
    ::testing::Values(Vec4UtilityParams{ flcn::Vec4(flcn::constants::NaN, 1.0f, 1.0f, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, flcn::constants::NaN, 1.0f, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, flcn::constants::NaN, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, flcn::constants::NaN, 1.0f), true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, 1.0f, flcn::constants::NaN), true },
                      Vec4UtilityParams{ flcn::Vec4(flcn::constants::NaN, flcn::constants::NaN, flcn::constants::NaN,
                                                    flcn::constants::NaN),
                                         true },
                      Vec4UtilityParams{ flcn::Vec4(1.0f, 1.0f, 1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::Vec4 utilities, verifying across various integral types.
 */
template <typename>
class Vec4UtilsIntTests: public testing::Test
{};
TYPED_TEST_SUITE(Vec4UtilsIntTests, SupportedIntegralTypes);



/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2 (SIMD) ------------------------

/**
 * @brief Test fixture for @ref flcn::simd::Vec2 Infinity Checking.
 */
class SimdVec2InfCheckerTests: public testing::TestWithParam<SimdVec2UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    SimdVec2UtilsInfVectors, SimdVec2InfCheckerTests,
    testing::Values(SimdVec2UtilityParams{ flcn::simd::Vec2(flcn::constants::INFINITY_F, 1.0f), true },
                    SimdVec2UtilityParams{ flcn::simd::Vec2(1.0f, flcn::constants::INFINITY_F), true },
                    SimdVec2UtilityParams{ flcn::simd::Vec2(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F),
                                           true },
                    SimdVec2UtilityParams{ flcn::simd::Vec2(1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::simd::Vec2 NaN Checking.
 */
class SimdVec2NaNCheckerTests: public testing::TestWithParam<SimdVec2UtilityParams<float>>
{};

INSTANTIATE_TEST_SUITE_P(SimdSimdVec2UtilsNaNVectors, SimdVec2NaNCheckerTests,
                         ::testing::Values(SimdVec2UtilityParams{ flcn::simd::Vec2(flcn::constants::NaN, 1.0f), true },
                                           SimdVec2UtilityParams{ flcn::simd::Vec2(1.0f, flcn::constants::NaN), true },
                                           SimdVec2UtilityParams{
                                               flcn::simd::Vec2(flcn::constants::NaN, flcn::constants::NaN), true },
                                           SimdVec2UtilityParams{ flcn::simd::Vec2(1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::simd::Vec2 utilities, verifying across various integral types.
 */
template <typename>
class SimdVec2UtilsIntTests: public testing::Test
{};
TYPED_TEST_SUITE(SimdVec2UtilsIntTests, SupportedIntegralTypes);



// ------------------------ VEC3 (SIMD) ------------------------

/**
 * @brief Test fixture for @ref flcn::simd::Vec3 Infinity Checking.
 */
class SimdVec3InfCheckerTests: public testing::TestWithParam<SimdVec3UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    SimdVec3UtilsInfVectors, SimdVec3InfCheckerTests,
    testing::Values(SimdVec3UtilityParams{ flcn::simd::Vec3(flcn::constants::INFINITY_F, 1.0f, 1.0f), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, flcn::constants::INFINITY_F, 1.0f), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, 1.0f, flcn::constants::INFINITY_F), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                                            flcn::constants::INFINITY_F), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, 1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 NaN Checking.
 */
class SimdVec3NaNCheckerTests: public testing::TestWithParam<SimdVec3UtilityParams<float>>
{};
INSTANTIATE_TEST_SUITE_P(
    SimdVec3UtilsNaNVectors, SimdVec3NaNCheckerTests,
    testing::Values(SimdVec3UtilityParams{ flcn::simd::Vec3(flcn::constants::NaN, 1.0f, 1.0f), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, flcn::constants::NaN, 1.0f), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, 1.0f, flcn::constants::NaN), true },
                    SimdVec3UtilityParams{
                        flcn::simd::Vec3(flcn::constants::NaN, flcn::constants::NaN, flcn::constants::NaN), true },
                    SimdVec3UtilityParams{ flcn::simd::Vec3(1.0f, 1.0f, 1.0f), false }));


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 utilities, verifying across various integral types.
 */
template <typename>
class SimdVec3UtilsIntTests: public testing::Test
{};
TYPED_TEST_SUITE(SimdVec3UtilsIntTests, SupportedIntegralTypes);



// ------------------------ VEC4 (SIMD) ------------------------
