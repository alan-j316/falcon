#pragma once
/**
 * @file GeometricProductTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Test Fixture for Geometric products like cross, dot, tensor etc.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "CommonSetup.h"

#include <falcon/math/utils/GeometricProducts.h>
#include <falcon/math/vectors/Vec2.h>
#include <falcon/math/vectors/Vec3.h>
#include <falcon/math/vectors/Vec4.h>
#include <falcon/math/vectors/simd/Vec2.h>
#include <falcon/math/vectors/simd/Vec3.h>


/// +---------------------------------------------------------------------------------------+
/// |                           VEC2, VEC3, VEC4 (SCALAR)                                   |
/// +---------------------------------------------------------------------------------------+
/**
 * @brief Test fixture for @ref flcn::Vec2 dot product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec2DotProductTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vecA;
    flcn::Vec2<T> _vecB;

    flcn::Vec2<T> _vecAOrthogonal;
    flcn::Vec2<T> _vecBOrthogonal;

    T _expectedDotProduct;

    T _expectedADotA;

    void SetUp() override
    {
        _vecA               = { T(13), T(2) };
        _vecB               = { T(5), T(5) };
        _vecAOrthogonal     = { T(13), T(0) };
        _vecBOrthogonal     = { T(0), T(13) };
        _expectedDotProduct = static_cast<T>(75);

        _expectedADotA = static_cast<T>(173);
    }
};
TYPED_TEST_SUITE(Vec2DotProductTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec2 cross product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec2CrossProductTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vecA;
    flcn::Vec2<T> _vecB;
    T _expectedCrossProduct;

    void SetUp() override
    {
        _vecA                 = { T(3), T(0) };
        _vecB                 = { T(0), T(4) };
        _expectedCrossProduct = T(12);
    }
};
TYPED_TEST_SUITE(Vec2CrossProductTests, SupportedSignedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec2 tensor product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec2TensorProductTests: public testing::Test
{
protected:
    flcn::Vec2<T> _vecA;
    flcn::Vec2<T> _vecB;
    flcn::Mat2<T> _expectedTensorProductInt, _expectedTensorProductFP;

    void SetUp() override
    {
        _vecA                     = flcn::Vec2{ T(1.23412341000000003), T(2.21341324399999984) };
        _vecB                     = { T(1.23412341000000003), T(2.21341324399999984) };
        _expectedTensorProductFP  = { flcn::Vec2{ T(1.52306059111002812), T(2.73162510042444184) },
                                      flcn::Vec2{ T(2.73162510042444184), T(4.89919818871460322) } };
        _expectedTensorProductInt = { flcn::Vec2{ T(1), T(2) }, flcn::Vec2{ T(2), T(4) } };
    }
};
TYPED_TEST_SUITE(Vec2TensorProductTests, SupportedSignedArithmeticTypes);



/**
 * @brief Test fixture for @ref flcn::Vec3 dot product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec3DotProductTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vecA;
    flcn::Vec3<T> _vecB;

    flcn::Vec3<T> _vecAOrthogonal;
    flcn::Vec3<T> _vecBOrthogonal;

    T _expectedDotProduct;

    T _expectedADotA;

    void SetUp() override
    {
        _vecA               = { T(2), T(3), T(4) };
        _vecB               = { T(6), T(7), T(8) };
        _vecAOrthogonal     = { T(3), T(0), T(4) };
        _vecBOrthogonal     = { T(0), T(5), T(0) };
        _expectedDotProduct = static_cast<T>(65);

        _expectedADotA = static_cast<T>(29);
    }
};
TYPED_TEST_SUITE(Vec3DotProductTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec3 cross product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec3CrossProductTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vecA;
    flcn::Vec3<T> _vecB;
    flcn::Vec3<T> _expectedCrossProduct;

    void SetUp() override
    {
        _vecA                 = { T(2), T(3), T(4) };
        _vecB                 = { T(5), T(6), T(7) };
        _expectedCrossProduct = { T(-3), T(6), T(-3) };
    }
};
TYPED_TEST_SUITE(Vec3CrossProductTests, SupportedSignedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec3 tensor product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec3TensorProductTests: public testing::Test
{
protected:
    flcn::Vec3<T> _vecA;
    flcn::Vec3<T> _vecB;
    flcn::Mat3<T> _expectedTensorProductInt, _expectedTensorProductFP;

    void SetUp() override
    {
        _vecA                    = flcn::Vec3{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988) };
        _vecB                    = flcn::Vec3{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988) };
        _expectedTensorProductFP = {
            flcn::Vec3{ T(1.74753101886389506), T(2.80653765551779566), T(3.99403829352285911) },
            flcn::Vec3{ T(2.80653765551779566), T(4.50730403455733519), T(6.41443198853168894) },
            flcn::Vec3{ T(3.99403829352285911), T(6.41443198853168894), T(9.12850285226864244) }
        };
        _expectedTensorProductInt = { flcn::Vec3{ T(1), T(2), T(3) }, flcn::Vec3{ T(2), T(4), T(6) },
                                      flcn::Vec3{ T(3), T(6), T(9) } };
    }
};
TYPED_TEST_SUITE(Vec3TensorProductTests, SupportedSignedArithmeticTypes);



/**
 * @brief Test fixture for @ref flcn::Vec4 dot product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec4DotProductTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vecA;
    flcn::Vec4<T> _vecB;

    flcn::Vec4<T> _vecAOrthogonal;
    flcn::Vec4<T> _vecBOrthogonal;

    T _expectedDotProduct;

    T _expectedADotA;

    void SetUp() override
    {
        _vecA               = { T(2), T(3), T(4), T(5) };
        _vecB               = { T(6), T(7), T(8), T(9) };
        _vecAOrthogonal     = { T(3), T(0), T(4), T(0) };
        _vecBOrthogonal     = { T(0), T(5), T(0), T(6) };
        _expectedDotProduct = static_cast<T>(110);

        _expectedADotA = static_cast<T>(54);
    }
};
TYPED_TEST_SUITE(Vec4DotProductTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec4 tensor product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec4TensorProductTests: public testing::Test
{
protected:
    flcn::Vec4<T> _vecA;
    flcn::Vec4<T> _vecB;
    flcn::Mat4<T> _expectedTensorProductInt, _expectedTensorProductFP;

    void SetUp() override
    {
        _vecA                     = flcn::Vec4{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988),
                                                T(4.01283041000000029) };
        _vecB                     = flcn::Vec4{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988),
                                                T(4.01283041000000029) };
        _expectedTensorProductInt = { flcn::Vec4{ T(1), T(2), T(3), T(4) }, flcn::Vec4{ T(2), T(4), T(6), T(8) },
                                      flcn::Vec4{ T(3), T(6), T(9), T(12) }, flcn::Vec4{ T(4), T(8), T(12), T(16) } };
        _expectedTensorProductFP = { flcn::Vec4{ T(1.74753101886389506), T(2.80653765551779566), T(3.99403829352285911),
                                                 T(5.30472961563964684) },
                                     flcn::Vec4{ T(2.80653765551779566), T(4.50730403455733519), T(6.41443198853168894),
                                                 T(8.51940438133799205) },
                                     flcn::Vec4{ T(3.99403829352285911), T(6.41443198853168894), T(9.12850285226864244),
                                                 T(12.12412998278212584) },
                                     flcn::Vec4{ T(5.30472961563964684), T(8.51940438133799205),
                                                 T(12.12412998278212584), T(16.10280789942077107) } };
    }
};
TYPED_TEST_SUITE(Vec4TensorProductTests, SupportedSignedArithmeticTypes);



/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+

/**
 * @brief Test fixture for @ref flcn::simd::Vec2 dot product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class SimdVec2DotProductTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vecA;
    flcn::simd::Vec2<T> _vecB;

    flcn::simd::Vec2<T> _vecAOrthogonal;
    flcn::simd::Vec2<T> _vecBOrthogonal;

    T _expectedDotProduct;

    T _expectedADotA;

    void SetUp() override
    {
        _vecA               = { T(13), T(2) };
        _vecB               = { T(5), T(5) };
        _vecAOrthogonal     = { T(13), T(0) };
        _vecBOrthogonal     = { T(0), T(13) };
        _expectedDotProduct = static_cast<T>(75);

        _expectedADotA = static_cast<T>(173);
    }
};
TYPED_TEST_SUITE(SimdVec2DotProductTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::simd::Vec2 cross product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class SimdVec2CrossProductTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vecA;
    flcn::simd::Vec2<T> _vecB;
    T _expectedCrossProduct;

    void SetUp() override
    {
        _vecA                 = { T(3), T(0) };
        _vecB                 = { T(0), T(4) };
        _expectedCrossProduct = T(12);
    }
};
TYPED_TEST_SUITE(SimdVec2CrossProductTests, SupportedSignedArithmeticTypes);


// /**
//  * @brief Test fixture for @ref flcn::simd::Vec2 tensor product.
//  * @tparam T The scalar type (e.g., float, double) used for the vectors.
//  */
// template <typename T>
// class SimdVec2TensorProductTests: public testing::Test
// {
// protected:
//     flcn::simd::Vec2<T> _vecA;
//     flcn::simd::Vec2<T> _vecB;
//     flcn::Mat2<T> _expectedTensorProductInt, _expectedTensorProductFP;
//
//     void SetUp() override
//     {
//         _vecA                     = flcn::simd::Vec2{ T(1.23412341000000003), T(2.21341324399999984) };
//         _vecB                     = { T(1.23412341000000003), T(2.21341324399999984) };
//         _expectedTensorProductFP  = { flcn::simd::Vec2{ T(1.52306059111002812), T(2.73162510042444184) },
//                                       flcn::simd::Vec2{ T(2.73162510042444184), T(4.89919818871460322) } };
//         _expectedTensorProductInt = { flcn::simd::Vec2{ T(1), T(2) }, flcn::simd::Vec2{ T(2), T(4) } };
//     }
// };
// TYPED_TEST_SUITE(SimdVec2TensorProductTests, SupportedSignedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 dot product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class SimdVec3DotProductTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vecA;
    flcn::simd::Vec3<T> _vecB;

    flcn::simd::Vec3<T> _vecAOrthogonal;
    flcn::simd::Vec3<T> _vecBOrthogonal;

    T _expectedDotProduct;

    T _expectedADotA;

    void SetUp() override
    {
        _vecA               = { T(2), T(3), T(4) };
        _vecB               = { T(6), T(7), T(8) };
        _vecAOrthogonal     = { T(3), T(0), T(4) };
        _vecBOrthogonal     = { T(0), T(5), T(0) };
        _expectedDotProduct = static_cast<T>(65);

        _expectedADotA = static_cast<T>(29);
    }
};
TYPED_TEST_SUITE(SimdVec3DotProductTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 cross product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class SimdVec3CrossProductTests: public testing::Test
{
protected:
    flcn::simd::Vec3<T> _vecA;
    flcn::simd::Vec3<T> _vecB;
    flcn::simd::Vec3<T> _expectedCrossProduct;

    void SetUp() override
    {
        _vecA                 = { T(2), T(3), T(4) };
        _vecB                 = { T(5), T(6), T(7) };
        _expectedCrossProduct = { T(-3), T(6), T(-3) };
    }
};
TYPED_TEST_SUITE(SimdVec3CrossProductTests, SupportedSignedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 tensor product.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
// template <typename T>
// class SimdVec3TensorProductTests: public testing::Test
// {
// protected:
//     flcn::simd::Vec3<T> _vecA;
//     flcn::simd::Vec3<T> _vecB;
//     flcn::Mat3<T> _expectedTensorProductInt, _expectedTensorProductFP;
//
//     void SetUp() override
//     {
//         _vecA = flcn::simd::Vec3{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988) };
//         _vecB = flcn::simd::Vec3{ T(1.32194213899999991), T(2.12304122299999998), T(3.02134123399999988) };
//         _expectedTensorProductFP = {
//             flcn::simd::Vec3{ T(1.74753101886389506), T(2.80653765551779566), T(3.99403829352285911) },
//             flcn::simd::Vec3{ T(2.80653765551779566), T(4.50730403455733519), T(6.41443198853168894) },
//             flcn::simd::Vec3{ T(3.99403829352285911), T(6.41443198853168894), T(9.12850285226864244) }
//         };
//         _expectedTensorProductInt = { flcn::simd::Vec3{ T(1), T(2), T(3) }, flcn::simd::Vec3{ T(2), T(4), T(6) },
//                                       flcn::simd::Vec3{ T(3), T(6), T(9) } };
//     }
// };
// TYPED_TEST_SUITE(SimdVec3TensorProductTests, SupportedSignedArithmeticTypes);
