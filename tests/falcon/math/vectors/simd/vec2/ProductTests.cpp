/**
 * @file ProductTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: September 23, 2026
 *
 * @brief Verify @ref flcn::simd::Vec2 dot and cross product logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec2TestSetup.h"
#include "utils/MatrixUtils.h"
#include "GeometricProductTestFixture.h"

#include <falcon/math/matrices/Mat2.h>


/**
 * @addtogroup T_Falcon_Vec2_Product
 * @{
 */

/**************************************
 *         DOT PRODUCT TESTS          *
 **************************************/

TYPED_TEST(SimdVec2DotProductTests, Dot_WithItselfReturnSquaredMagnitude)
{

    const TypeParam dotProduct = this->_vecA.dot(this->_vecA);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(this->_expectedADotA, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(this->_expectedADotA, dotProduct);
    }
    else
    {
        EXPECT_EQ(this->_expectedADotA, dotProduct);
    }
}


TYPED_TEST(SimdVec2DotProductTests, Dot_OrthogonalVectorsReturnZero)
{
    const TypeParam dotProduct = this->_vecAOrthogonal.dot(this->_vecBOrthogonal);

    if constexpr (std::is_same_v<TypeParam, double>)
    {
        EXPECT_DOUBLE_EQ(0.0, dotProduct);
    }
    else if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_FLOAT_EQ(0.0f, dotProduct);
    }
    else
    {
        EXPECT_EQ(0, dotProduct);
    }
}


TYPED_TEST(SimdVec2DotProductTests, Dot_NonOrthogonalVectorsReturnNonZeroScalar)
{
    const TypeParam dotProduct = this->_vecA.dot(this->_vecB);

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



TEST(SimdVec2DotProduct, Dot_AntiParallelVectorsReturnsNegativeScalar)
{
    // Given two opposite vectors
    const flcn::simd::Vec2 vecA(-1.0, 0.0);
    const flcn::simd::Vec2 vecB(1.0, 0.0);

    // When dot with each other
    const double dotProduct = vecA.dot(vecB);

    // Then, the dot product is -1
    EXPECT_DOUBLE_EQ(-1.0, dotProduct);
}


/**************************************
 *        CROSS PRODUCT TESTS         *
 **************************************/

TEST(SimdVec2CrossProduct, Cross_WithItself_ReturnsZeroVector)
{
    const flcn::simd::Vec2 vec(2.0f, 1.0f);

    const float crossProduct = vec.cross(vec);

    EXPECT_FLOAT_EQ(0.0f, crossProduct);
}


TYPED_TEST(SimdVec2CrossProductTests, Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const TypeParam crossProduct = this->_vecA.cross(this->_vecB);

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



// /**************************************
//  *        TENSOR PRODUCT TESTS        *
//  **************************************/
//
// TYPED_TEST(SimdVec2TensorProductTests, TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
// {
//     const auto tensorProduct = this->_vecA.tensorProduct(this->_vecB);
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
// TEST(SimdVec2TensorProduct, TensorProduct_MixedTypes_PromotesType)
// {
//     const flcn::simd::Vec2 vecA(2.0f, 3.0f);
//     const flcn::simd::Vec2 vecB(5.0, 6.0);
//
//     [[maybe_unused]] const auto crossProduct = vecA.tensorProduct(vecB);
//     static_assert(std::is_same_v<decltype(crossProduct), const flcn::Mat2<double>>);
// }


/** @} */
