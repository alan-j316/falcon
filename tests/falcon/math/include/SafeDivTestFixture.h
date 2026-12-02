#pragma once
/**
 * @file SafeDivTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Test fixture for safe div and try div.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"

#include <falcon/math/utils/SafeDiv.h>
#include <falcon/math/vectors/Vec2.h>
#include <falcon/math/vectors/Vec3.h>
#include <falcon/math/vectors/Vec4.h>
#include <falcon/math/vectors/simd/Vec2.h>
#include <falcon/math/vectors/simd/Vec3.h>


/// +---------------------------------------------------------------------------------------+
/// |                           VEC2, VEC3, VEC4 (SCALAR)                                   |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SCALAR) ------------------------

/**
 * @brief Test fixture for @ref Vec2 scalar division.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2ScalarDivisionTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vec;
    T _scalar;
    flcn::Vec2<T> _expectedScaledVec;

    void SetUp() override
    {
        _vec               = { T(17), T(31) };
        _scalar            = T(13);
        _expectedScaledVec = { T(1.30769230769230769231), T(2.38461538461538461538) };
    }
};
TYPED_TEST_SUITE(Vec2ScalarDivisionTests, SupportedArithmeticTypes);


/// @brief Test fixture for @ref flcn::Vec2 division with NaN vectors.
class Vec2DivisionNaNTests: public testing::TestWithParam<flcn::Vec2<float>>
{};

INSTANTIATE_TEST_SUITE_P(Vec2InvalidDivision, Vec2DivisionNaNTests,
                         ::testing::Values(flcn::Vec2<float>(flcn::constants::NaN, 3.0f),
                                           flcn::Vec2<float>(3.0f, flcn::constants::NaN),
                                           flcn::Vec2<float>(flcn::constants::NaN, flcn::constants::NaN)));


// ------------------------ VEC3(SCALAR) ------------------------

/**
 * @brief Test fixture for @ref Vec3 scalar division.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3ScalarDivisionTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vec;
    T _scalar;
    flcn::Vec3<T> _expectedScaledVec;

    void SetUp() override
    {
        _vec               = { T(17), T(31), T(59) };
        _scalar            = T(13);
        _expectedScaledVec = { T(1.30769230769230769231), T(2.38461538461538461538), T(4.53846153846153846154) };
    }
};
TYPED_TEST_SUITE(Vec3ScalarDivisionTests, SupportedArithmeticTypes);


/// @brief Test fixture for @ref flcn::Vec3 division with NaN vectors.
class Vec3DivisionNaNTests: public testing::TestWithParam<flcn::Vec3<float>>
{};
INSTANTIATE_TEST_SUITE_P(Vec3InvalidDivision, Vec3DivisionNaNTests,
                         ::testing::Values(flcn::Vec3<float>(flcn::constants::NaN, 3.0f, 3.0f),
                                           flcn::Vec3<float>(3.0f, flcn::constants::NaN, 3.0f),
                                           flcn::Vec3<float>(3.0f, 3.0f, flcn::constants::NaN),
                                           flcn::Vec3<float>(flcn::constants::NaN, flcn::constants::NaN,
                                                             flcn::constants::NaN)));


// ------------------------ VEC4(SCALAR) ------------------------

/**
 * @brief Test fixture for @ref Vec4 scalar division.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4ScalarDivisionTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vec;
    T _scalar;
    flcn::Vec4<T> _expectedScaledVec;

    void SetUp() override
    {
        _vec               = { T(17), T(31), T(59), T(73) };
        _scalar            = T(13);
        _expectedScaledVec = { T(1.30769230769230769231), T(2.38461538461538461538), T(4.53846153846153846154),
                               T(5.61538461538461538462) };
    }
};
TYPED_TEST_SUITE(Vec4ScalarDivisionTests, SupportedArithmeticTypes);


/// @brief Test fixture for @ref flcn::Vec4 division with NaN vectors.
class Vec4DivisionNaNTests: public testing::TestWithParam<flcn::Vec4<float>>
{};
INSTANTIATE_TEST_SUITE_P(Vec4InvalidDivision, Vec4DivisionNaNTests,
                         ::testing::Values(flcn::Vec4<float>(flcn::constants::NaN, 3.0f, 3.0f, 3.0f),
                                           flcn::Vec4<float>(3.0f, flcn::constants::NaN, 3.0f, 3.0f),
                                           flcn::Vec4<float>(3.0f, 3.0f, flcn::constants::NaN, 3.0f),
                                           flcn::Vec4<float>(3.0f, 3.0f, 3.0f, flcn::constants::NaN),
                                           flcn::Vec4<float>(flcn::constants::NaN, flcn::constants::NaN,
                                                             flcn::constants::NaN, flcn::constants::NaN)));


/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------

/**
 * @brief Test fixture for @ref Vec2 scalar division.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2ScalarDivisionTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;
    T _scalar;
    flcn::simd::Vec2<T> _expectedScaledVec;

    void SetUp() override
    {
        _vec               = { T(17), T(31) };
        _scalar            = T(13);
        _expectedScaledVec = { T(1.30769230769230769231), T(2.38461538461538461538) };
    }
};
TYPED_TEST_SUITE(SimdVec2ScalarDivisionTests, SupportedArithmeticTypes);


/// @brief Test fixture for @ref flcn::simd::Vec2 division with NaN vectors.
class SimdVec2DivisionNaNTests: public testing::TestWithParam<flcn::simd::Vec2<float>>
{};

INSTANTIATE_TEST_SUITE_P(Vec2InvalidDivision, SimdVec2DivisionNaNTests,
                         ::testing::Values(flcn::simd::Vec2<float>(flcn::constants::NaN, 3.0f),
                                           flcn::simd::Vec2<float>(3.0f, flcn::constants::NaN),
                                           flcn::simd::Vec2<float>(flcn::constants::NaN, flcn::constants::NaN)));

// ------------------------ VEC3(SIMD) ------------------------

/**
 * @brief Test fixture for @ref Vec3 scalar division.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3ScalarDivisionTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vec;
    T _scalar;
    flcn::simd::Vec3<T> _expectedScaledVec;

    void SetUp() override
    {
        _vec               = { T(17), T(31), T(59) };
        _scalar            = T(13);
        _expectedScaledVec = { T(1.30769230769230769231), T(2.38461538461538461538), T(4.53846153846153846154) };
    }
};
TYPED_TEST_SUITE(SimdVec3ScalarDivisionTests, SupportedArithmeticTypes);


/// @brief Test fixture for @ref flcn::simd::Vec3 division with NaN vectors.
class SimdVec3DivisionNaNTests: public testing::TestWithParam<flcn::simd::Vec3<float>>
{};
INSTANTIATE_TEST_SUITE_P(SimdVec3InvalidDivision, SimdVec3DivisionNaNTests,
                         ::testing::Values(flcn::simd::Vec3<float>(flcn::constants::NaN, 3.0f, 3.0f),
                                           flcn::simd::Vec3<float>(3.0f, flcn::constants::NaN, 3.0f),
                                           flcn::simd::Vec3<float>(3.0f, 3.0f, flcn::constants::NaN),
                                           flcn::simd::Vec3<float>(flcn::constants::NaN, flcn::constants::NaN,
                                                                   flcn::constants::NaN)));

// ------------------------ VEC4(SIMD) ------------------------