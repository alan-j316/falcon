#pragma once
/**
 * @file DistanceTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Test fixture for vector distances.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"

#include <falcon/math/utils/Distance.h>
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
 * @brief Test fixture for @ref Vec2 distance functions.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2DistanceTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(2), T(7) };
        _vecB = { T(5), T(3) };

        _dist          = flcn::Magnitude<T>(5);
        _distSq        = T(25);
        _distManhattan = T(7);
        _distChebyshev = T(4);
    }
};
TYPED_TEST_SUITE(Vec2DistanceTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 distance functions(signed types).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec2DistanceSignedTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(1), T(2) };
        _vecB = { T(-2), T(3) };

        _dist          = flcn::Magnitude<T>(3.1622776601683795);
        _distSq        = T(10);
        _distManhattan = T(4);
        _distChebyshev = T(3);
    }
};
TYPED_TEST_SUITE(Vec2DistanceSignedTests, SupportedSignedArithmeticTypes);



// ------------------------ VEC3(SCALAR) ------------------------
/**
 * @brief Test fixture for @ref Vec3 distance functions.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3DistanceTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(2), T(7), T(2) };
        _vecB = { T(5), T(3), T(5) };

        _dist          = flcn::Magnitude<T>(5.830951894845301);
        _distSq        = T(34);
        _distManhattan = T(10);
        _distChebyshev = T(4);
    }
};
TYPED_TEST_SUITE(Vec3DistanceTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 distance functions(signed types).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec3DistanceSignedTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(1), T(2), T(-1) };
        _vecB = { T(-2), T(3), T(-3) };

        _dist          = flcn::Magnitude<T>(3.7416573867739413);
        _distSq        = T(14);
        _distManhattan = T(6);
        _distChebyshev = T(3);
    }
};
TYPED_TEST_SUITE(Vec3DistanceSignedTests, SupportedSignedArithmeticTypes);



// ------------------------ VEC4(SCALAR) ------------------------

/**
 * @brief Test fixture for @ref Vec4 distance functions.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4DistanceTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(2), T(7), T(2), T(3) };
        _vecB = { T(5), T(3), T(5), T(1) };

        _dist          = flcn::Magnitude<T>(6.164414002968976);
        _distSq        = T(38);
        _distManhattan = T(12);
        _distChebyshev = T(4);
    }
};
TYPED_TEST_SUITE(Vec4DistanceTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec4 distance functions(signed types).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class Vec4DistanceSignedTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vecA, _vecB;
    flcn::Magnitude<T> _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(1), T(2), T(-1), T(2) };
        _vecB = { T(-2), T(3), T(-3), T(1) };

        _dist          = flcn::Magnitude<T>(3.872983346207417);
        _distSq        = T(15);
        _distManhattan = T(7);
        _distChebyshev = T(3);
    }
};
TYPED_TEST_SUITE(Vec4DistanceSignedTests, SupportedSignedArithmeticTypes);




/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------

/**
 * @brief Test fixture for @ref Vec2 distance functions.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2DistanceTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vecA, _vecB;
    T _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(2), T(7) };
        _vecB = { T(5), T(3) };

        _dist          = T(5);
        _distSq        = T(25);
        _distManhattan = T(7);
        _distChebyshev = T(4);
    }
};
TYPED_TEST_SUITE(SimdVec2DistanceTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec2 distance functions(signed types).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec2DistanceSignedTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vecA, _vecB;
    T _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(1), T(2) };
        _vecB = { T(-2), T(3) };

        _dist          = T(3.1622776601683795);
        _distSq        = T(10);
        _distManhattan = T(4);
        _distChebyshev = T(3);
    }
};
TYPED_TEST_SUITE(SimdVec2DistanceSignedTests, SupportedSignedArithmeticTypes);



// ------------------------ VEC3(SIMD) ------------------------

/**
 * @brief Test fixture for @ref Vec3 distance functions.
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3DistanceTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vecA, _vecB;
    T _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(2), T(7), T(2) };
        _vecB = { T(5), T(3), T(5) };

        _dist          = T(5.830951894845301);
        _distSq        = T(34);
        _distManhattan = T(10);
        _distChebyshev = T(4);
    }
};
TYPED_TEST_SUITE(SimdVec3DistanceTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref Vec3 distance functions(signed types).
 * @tparam T The scalar type (int, float, double...) of the vector components.
 */
template <typename T>
class SimdVec3DistanceSignedTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vecA, _vecB;
    T _dist;
    T _distSq, _distManhattan, _distChebyshev;


    void SetUp() override
    {
        _vecA = { T(1), T(2), T(-1) };
        _vecB = { T(-2), T(3), T(-3) };

        _dist          = T(3.7416573867739413);
        _distSq        = T(14);
        _distManhattan = T(6);
        _distChebyshev = T(3);
    }
};
TYPED_TEST_SUITE(SimdVec3DistanceSignedTests, SupportedSignedArithmeticTypes);


// ------------------------ VEC4(SIMD) ------------------------
