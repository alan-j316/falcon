/**
 * @file GeometricProductTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Verify @ref flcn geometric products(dot, cross).
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


/**
 * @addtogroup T_Falcon_GeomProduct
 * @{
 */

#include "VecUtilsSetup.h"
#include "utils/MatrixUtils.h"
#include <falcon/math/matrices/Mat2.h>
#include <falcon/math/matrices/Mat3.h>
#include <falcon/math/matrices/Mat4.h>

#include "GeometricProductTestFixture.h"

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec2 VEC_A2(1, 2);
        constexpr flcn::Vec2 VEC_B2(3, 4);
        constexpr flcn::Vec3 VEC_A3(1, 2, 3);
        constexpr flcn::Vec3 VEC_B3(4, 5, 6);
        constexpr flcn::Vec4 VEC_A4(1, 2, 3, 4);
        constexpr flcn::Vec4 VEC_B4(5, 6, 7, 8);


        /// @test Verify that dot product of two 2D vectors using static variant of cross()
        ///       return a valid scale at compile time.
        constexpr auto DOT_PROD2 = flcn::dot(VEC_A2, VEC_B2);
        static_assert(DOT_PROD2 == 11);

        /// @test Verify that pseudo-cross product of two 2D vectors using static variant of cross()
        ///       return a valid scalar at compile time.
        constexpr auto CROSS_PROD2 = flcn::cross(VEC_A2, VEC_B2);
        static_assert(CROSS_PROD2 == -2);

        /// @test Verify that tensor product of two 2D vectors using static variant of cross()
        ///       return a valid 2D matrix at compile time.
        constexpr auto TENSOR_PROD2 = flcn::tensorProduct(VEC_A2, VEC_B2);
        static_assert(TENSOR_PROD2[0] == flcn::Vec2{ 3, 6 });
        static_assert(TENSOR_PROD2[1] == flcn::Vec2{ 4, 8 });



        /// @test Verify that dot product of two 3D vectors using static variant of cross()
        ///       return a valid scale at compile time.
        constexpr auto DOT_PROD3 = flcn::dot(VEC_A3, VEC_B3);
        static_assert(DOT_PROD3 == 32);

        /// @test Verify that cross product of two 3D vectors using static variant of cross()
        ///       return a valid 3D vector at compile time.
        constexpr auto CROSS_PROD3 = flcn::cross(VEC_A3, VEC_B3);
        static_assert(CROSS_PROD3.x() == -3);
        static_assert(CROSS_PROD3.y() == 6);
        static_assert(CROSS_PROD3.z() == -3);

        /// @test Verify that tensor product of two 3D vectors using static variant of cross()
        ///       return a valid 3D matrix at compile time.
        constexpr auto TENSOR_PROD3 = flcn::tensorProduct(VEC_A3, VEC_B3);
        static_assert(TENSOR_PROD3[0] == flcn::Vec3{ 4, 8, 12 });
        static_assert(TENSOR_PROD3[1] == flcn::Vec3{ 5, 10, 15 });
        static_assert(TENSOR_PROD3[2] == flcn::Vec3{ 6, 12, 18 });



        /// @test Verify that dot product of two 4D vectors using static variant of dot()
        ///       return a valid scalar at compile time.
        constexpr auto DOT_PROD4 = flcn::dot(VEC_A4, VEC_B4);
        static_assert(DOT_PROD4 == 70);

        /// @test Verify that tensor product of two 4D vectors using static variant of cross()
        ///       return a valid 4D matrix at compile time.
        constexpr auto TENSOR_PROD4 = flcn::tensorProduct(VEC_A4, VEC_B4);
        static_assert(TENSOR_PROD4[0] == flcn::Vec4{ 5, 10, 15, 20 });
        static_assert(TENSOR_PROD4[1] == flcn::Vec4{ 6, 12, 18, 24 });
        static_assert(TENSOR_PROD4[2] == flcn::Vec4{ 7, 14, 21, 28 });
        static_assert(TENSOR_PROD4[3] == flcn::Vec4{ 8, 16, 24, 32 });


    } // namespace static_tests
} // namespace



/// +---------------------------------------------------------------------------------------+
/// |                             SCALAR VEC<n> TESTS                                       |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SCALAR) ------------------------

TYPED_TEST(Vec2DotProductTests, StaticWrapper_Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = flcn::dot(this->_vecA, this->_vecB);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedDotProduct, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedDotProduct, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedDotProduct, dotProduct);
    }
}


TYPED_TEST(Vec2CrossProductTests, StaticWrapper_Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const TypeParam crossProduct = flcn::cross(this->_vecA, this->_vecB);
    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedCrossProduct, crossProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedCrossProduct, crossProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedCrossProduct, crossProduct);
    }
}


TYPED_TEST(Vec2TensorProductTests, StaticWrapper_TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
{
    const auto tensorProduct = flcn::tensorProduct(this->_vecA, this->_vecB);
    if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductFP, tensorProduct);
    }
    else
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductInt, tensorProduct);
    }
}


TEST(Vec2TensorProduct, StaticWrapper_TensorProduct_MixedTypes_PromotesType)
{
    const flcn::Vec2 vecA(2.0f, 3.0f);
    const flcn::Vec2 vecB(5.0, 6.0);

    [[maybe_unused]] const auto crossProduct = flcn::tensorProduct(vecA, vecB);
    static_assert(std::is_same_v<decltype(crossProduct), const flcn::Mat2<double>>);
}


// ------------------------ VEC3(SCALAR) ------------------------

/** @test Verify that the static variant of @ref flcn::Vec3::dot returns a non-zero scalar. */
TYPED_TEST(Vec3DotProductTests, StaticWrapper_Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = flcn::dot(this->_vecA, this->_vecB);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedDotProduct, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedDotProduct, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedDotProduct, dotProduct);
    }
}



/**
 * @test Verify that the cross product of vector with a non-parallel vector using static variant of
 *        @ref flcn::Vec3::cross returns a new vector.
 */
TYPED_TEST(Vec3CrossProductTests, StaticWrapper_Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const flcn::Vec3 crossProduct = flcn::cross(this->_vecA, this->_vecB);
    EXPECT_VEC_EQ(this->_expectedCrossProduct, crossProduct);
}


/**
 * @test Verify that the cross product of vector with a non-parallel vector using static variant of
 *        @ref flcn::Vec3::cross returns a new vector perpendicular to both.
 */
TYPED_TEST(Vec3CrossProductTests, StaticWrapper_BetweenTwoNonParallelVectorsReturnAVectorPerpendicularToBoth)
{
    const flcn::Vec3 crossProduct = flcn::cross(this->_vecA, this->_vecB);

    // Orientation Check: Dot must be zero
    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(0.0, this->_vecA.dot(crossProduct));
        EXPECT_DOUBLE_EQ(0.0, this->_vecB.dot(crossProduct));
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(0.0f, this->_vecA.dot(crossProduct));
        EXPECT_FLOAT_EQ(0.0f, this->_vecB.dot(crossProduct));
    }
    else
    {
        EXPECT_EQ(0, this->_vecA.dot(crossProduct));
        EXPECT_EQ(0, this->_vecB.dot(crossProduct));
    }
}


TYPED_TEST(Vec3TensorProductTests, StaticWrapper_TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
{
    const auto tensorProduct = flcn::tensorProduct(this->_vecA, this->_vecB);
    if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductFP, tensorProduct);
    }
    else
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductInt, tensorProduct);
    }
}


TEST(Vec3TensorProduct, StaticWrapper_TensorProduct_MixedTypes_PromotesType)
{
    const flcn::Vec3 vecA(2.0f, 3.0f, 4.0f);
    const flcn::Vec3 vecB(5.0, 6.0, 7.0);

    [[maybe_unused]] const auto crossProduct = flcn::tensorProduct(vecA, vecB);
    static_assert(std::is_same_v<decltype(crossProduct), const flcn::Mat3<double>>);
}


// ------------------------ VEC4(SCALAR) ------------------------
/** @test Verify that the static variant of @ref flcn::Vec4::dot returns a non-zero scalar. */
TYPED_TEST(Vec4DotProductTests, StaticWrapper_Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = flcn::dot(this->_vecA, this->_vecB);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedDotProduct, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedDotProduct, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedDotProduct, dotProduct);
    }
}


TYPED_TEST(Vec4TensorProductTests, StaticWrapper_TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
{
    const auto tensorProduct = flcn::tensorProduct(this->_vecA, this->_vecB);
    if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductFP, tensorProduct);
    }
    else
    {
        EXPECT_MAT_EQ(this->_expectedTensorProductInt, tensorProduct);
    }
}


TEST(Vec4TensorProductTests, StaticWrapper_TensorProduct_MixedTypes_PromotesType)
{
    const flcn::Vec4 vecA(2.0f, 3.0f, 4.0f, 5.0f);
    const flcn::Vec4 vecB(5.0, 6.0, 1.0, 2.0);

    [[maybe_unused]] const auto crossProduct = flcn::tensorProduct(vecA, vecB);
    static_assert(std::is_same_v<decltype(crossProduct), const flcn::Mat4<double>>);
}



/// +---------------------------------------------------------------------------------------+
/// |                               SIMD VEC<n> TESTS                                       |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------
TYPED_TEST(SimdVec2DotProductTests, StaticWrapper_Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = flcn::dot(this->_vecA, this->_vecB);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedDotProduct, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedDotProduct, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedDotProduct, dotProduct);
    }
}


TYPED_TEST(SimdVec2CrossProductTests, StaticWrapper_Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const TypeParam crossProduct = flcn::cross(this->_vecA, this->_vecB);
    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedCrossProduct, crossProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedCrossProduct, crossProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedCrossProduct, crossProduct);
    }
}
//
//
// TYPED_TEST(SimdVec2TensorProductTests, StaticWrapper_TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
// {
//     const auto tensorProduct = flcn::tensorProduct(this->_vecA, this->_vecB);
//     if constexpr (std::is_floating_point_v<TypeParam>)
//     {
//         EXPECT_MAT_EQ(this->_expectedTensorProductFP, tensorProduct);
//     }
//     else
//     {
//         EXPECT_MAT_EQ(this->_expectedTensorProductInt, tensorProduct);
//     }
// }
//
//
// TEST(SimdVec2TensorProduct, StaticWrapper_TensorProduct_MixedTypes_PromotesType)
// {
//     const flcn::simd::Vec2 vecA(2.0f, 3.0f);
//     const flcn::simd::Vec2 vecB(5.0, 6.0);
//
//     [[maybe_unused]] const auto crossProduct = flcn::tensorProduct(vecA, vecB);
//     static_assert(std::is_same_v<decltype(crossProduct), const flcn::Mat2<double>>);
// }


// ------------------------ VEC3(SIMD) ------------------------
/** @test Verify that the static variant of @ref flcn::simd::Vec3::dot returns a non-zero scalar. */
TYPED_TEST(SimdVec3DotProductTests, StaticWrapper_Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = flcn::dot(this->_vecA, this->_vecB);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedDotProduct, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedDotProduct, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedDotProduct, dotProduct);
    }
}


/**
 * @test Verify that the cross product of vector with a non-parallel vector using static variant of
 *        @ref flcn::simd::Vec3::cross returns a new vector.
 */
TYPED_TEST(SimdVec3CrossProductTests, StaticWrapper_Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const flcn::simd::Vec3 crossProduct = flcn::cross(this->_vecA, this->_vecB);

    EXPECT_VEC_EQ(this->_expectedCrossProduct, crossProduct);
}


/**
 * @test Verify that the cross product of vector with a non-parallel vector using static variant of
 *        @ref flcn::simd::Vec3::cross returns a new vector perpendicular to both.
 */
TYPED_TEST(SimdVec3CrossProductTests, StaticWrapper_BetweenTwoNonParallelVectorsReturnAVectorPerpendicularToBoth)
{
    const flcn::simd::Vec3 crossProduct = flcn::cross(this->_vecA, this->_vecB);

    // Orientation Check: Dot must be zero
    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(0.0, this->_vecA.dot(crossProduct));
        EXPECT_DOUBLE_EQ(0.0, this->_vecB.dot(crossProduct));
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(0.0f, this->_vecA.dot(crossProduct));
        EXPECT_FLOAT_EQ(0.0f, this->_vecB.dot(crossProduct));
    }
    else
    {
        EXPECT_EQ(0, this->_vecA.dot(crossProduct));
        EXPECT_EQ(0, this->_vecB.dot(crossProduct));
    }
}

//
// TYPED_TEST(SimdVec3TensorProductTests, StaticWrapper_TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
// {
//     const auto tensorProduct = flcn::simd::Vec3<TypeParam>::tensorProduct(this->_vecA, this->_vecB);
//     if constexpr (std::is_floating_point_v<TypeParam>)
//     {
//         EXPECT_MAT_EQ(this->_expectedTensorProductFP, tensorProduct);
//     }
//     else
//     {
//         EXPECT_MAT_EQ(this->_expectedTensorProductInt, tensorProduct);
//     }
// }


// ------------------------ VEC4(SIMD) ------------------------

/** @} */
