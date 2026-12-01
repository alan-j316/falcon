#pragma once
/**
 * @file MagnitudeTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Test fixture for vector magnitude.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"

#include <falcon/math/utils/Magnitude.h>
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
 * @brief Test fixture for @ref Vec2 magnitude.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2MagnitudeTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;
    T _expectedMagnitudeSquare;

    void SetUp() override
    {
        _vec                     = { T(3), T(4) };
        _expectedMagnitude       = flcn::Magnitude<T>(5);
        _expectedMagnitudeSquare = T(25);
    }
};
TYPED_TEST_SUITE(Vec2MagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 magnitude that returns a value with decimal places.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2UncleanMagnitudeTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;

    void SetUp() override
    {
        _vec               = { T(1), T(2) };
        _expectedMagnitude = flcn::Magnitude<T>(2.2360679774997898);
    }
};
TYPED_TEST_SUITE(Vec2UncleanMagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 Manhattan Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2ManhattanNormTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2) };
        _norm = T(3);
    }
};
TYPED_TEST_SUITE(Vec2ManhattanNormTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 Chebyshev Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2ChebyshevNormTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2) };
        _norm = T(2);
    }
};
TYPED_TEST_SUITE(Vec2ChebyshevNormTests, SupportedArithmeticTypes);



// ------------------------ VEC3(SCALAR) ------------------------
/**
 * @brief Test fixture for @ref Vec3 magnitude.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3MagnitudeTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;
    T _expectedMagnitudeSquare;

    void SetUp() override
    {
        _vec                     = { T(9), T(6), T(2) };
        _expectedMagnitude       = flcn::Magnitude<T>(11);
        _expectedMagnitudeSquare = T(121);
    }
};
TYPED_TEST_SUITE(Vec3MagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 magnitude that returns a value with decimal places.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3UncleanMagnitudeTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;

    void SetUp() override
    {
        _vec               = { T(1), T(2), T(3) };
        _expectedMagnitude = flcn::Magnitude<T>(3.7416573867739413);
    }
};
TYPED_TEST_SUITE(Vec3UncleanMagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 magnitude.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4MagnitudeTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;
    T _expectedMagnitudeSquare;

    void SetUp() override
    {
        _vec                     = { T(1), T(2), T(2), T(4) };
        _expectedMagnitude       = flcn::Magnitude<T>(5);
        _expectedMagnitudeSquare = T(25);
    }
};
TYPED_TEST_SUITE(Vec4MagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 magnitude that returns a value with decimal places.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4UncleanMagnitude: public testing::Test
{
protected:
    flcn::Vec4<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;

    void SetUp() override
    {
        _vec               = { T(1), T(2), T(3), T(4) };
        _expectedMagnitude = flcn::Magnitude<T>(5.477225575051661);
    }
};
TYPED_TEST_SUITE(Vec4UncleanMagnitude, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 Manhattan Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3ManhattanNormTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(4) };
        _norm = T(7);
    }
};
TYPED_TEST_SUITE(Vec3ManhattanNormTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 Chebyshev Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3ChebyshevNormTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(4) };
        _norm = T(4);
    }
};
TYPED_TEST_SUITE(Vec3ChebyshevNormTests, SupportedArithmeticTypes);



// ------------------------ VEC4(SCALAR) ------------------------
/**
 * @brief Test fixture for @ref Vec4 Manhattan Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4ManhattanNormTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(3), T(4) };
        _norm = T(10);
    }
};
TYPED_TEST_SUITE(Vec4ManhattanNormTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec4 Chebyshev Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4ChebyshevNormTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(3), T(4) };
        _norm = T(4);
    }
};
TYPED_TEST_SUITE(Vec4ChebyshevNormTests, SupportedArithmeticTypes);



/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------
/**
 * @brief Test fixture for @ref Vec2 magnitude.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2MagnitudeTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;
    T _expectedMagnitude;
    T _expectedMagnitudeSquare;

    void SetUp() override
    {
        _vec                     = { T(3), T(4) };
        _expectedMagnitude       = T(5);
        _expectedMagnitudeSquare = T(25);
    }
};
TYPED_TEST_SUITE(SimdVec2MagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 magnitude that returns a value with decimal places.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2UncleanMagnitudeTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;
    T _expectedMagnitude;

    void SetUp() override
    {
        _vec               = { T(1), T(2) };
        _expectedMagnitude = T(2.2360679774997898);
    }
};
TYPED_TEST_SUITE(SimdVec2UncleanMagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 Manhattan Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2ManhattanNormTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2) };
        _norm = T(3);
    }
};
TYPED_TEST_SUITE(SimdVec2ManhattanNormTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 Chebyshev Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2ChebyshevNormTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2) };
        _norm = T(2);
    }
};
TYPED_TEST_SUITE(SimdVec2ChebyshevNormTests, SupportedArithmeticTypes);



// ------------------------ VEC3(SIMD) ------------------------
/**
 * @brief Test fixture for @ref Vec3 magnitude.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3MagnitudeTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;
    T _expectedMagnitudeSquare;

    void SetUp() override
    {
        _vec                     = { T(9), T(6), T(2) };
        _expectedMagnitude       = flcn::Magnitude<T>(11);
        _expectedMagnitudeSquare = T(121);
    }
};
TYPED_TEST_SUITE(SimdVec3MagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 magnitude that returns a value with decimal places.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3UncleanMagnitudeTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vec;
    flcn::Magnitude<T> _expectedMagnitude;

    void SetUp() override
    {
        _vec               = { T(1), T(2), T(3) };
        _expectedMagnitude = flcn::Magnitude<T>(3.7416573867739413);
    }
};
TYPED_TEST_SUITE(SimdVec3UncleanMagnitudeTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 Manhattan Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3ManhattanNormTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(4) };
        _norm = T(7);
    }
};
TYPED_TEST_SUITE(SimdVec3ManhattanNormTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 Chebyshev Norm(Distance).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3ChebyshevNormTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vec;
    T _norm;

    void SetUp() override
    {
        _vec  = { T(1), T(2), T(4) };
        _norm = T(4);
    }
};
TYPED_TEST_SUITE(SimdVec3ChebyshevNormTests, SupportedArithmeticTypes);

// ------------------------ VEC4(SIMD) ------------------------
