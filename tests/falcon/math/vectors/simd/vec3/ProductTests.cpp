/**
 * @file ProductTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: November 12, 2026
 *
 * @brief Verify @ref flcn::simd::Vec3 dot and cross product logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"
#include "utils/MatrixUtils.h"
#include "GeometricProductTestFixture.h"


/**
 * @addtogroup T_Falcon_Vec3_Product
 * @{
 */

/**************************************
 *         DOT PRODUCT TESTS          *
 **************************************/

/** @test Verify that the dot product of a vector with itself returns its squared magnitude. */
TYPED_TEST(SimdVec3DotProductTests, Dot_WithItselfReturnSquaredMagnitude)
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


/** @test Verify that the dot product of a vector with an orthogonal vector returns zero. */
TYPED_TEST(SimdVec3DotProductTests, Dot_OrthogonalVectorsReturnZero)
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


/** @test Verify that the dot product of a vector with a non-orthogonal vector returns a non-zero scalar. */
TYPED_TEST(SimdVec3DotProductTests, Dot_NonOrthogonalVectorsReturnNonZeroScalar)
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


/**
 * @test Verify that the dot product of a vector with another vector in opposite direction
 *        returns a negative scalar.
 */
TEST(SimdVec3DotProduct, Dot_AntiParallelVectorsReturnsNegativeScalar)
{
    // Given two opposite vectors
    const flcn::simd::Vec3 vecA(-1.0, 0.0, 0.0);
    const flcn::simd::Vec3 vecB(1.0, 0.0, 0.0);

    // When dot with each other
    const double dotProduct = vecA.dot(vecB);

    // Then, the dot product is -1
    EXPECT_DOUBLE_EQ(-1.0, dotProduct);
}


/**************************************
 *        CROSS PRODUCT TESTS         *
 **************************************/

/**
 * @test Verify that the cross product of vector aligned with x-axis and a vector aligned with y-axis
 *        returns a vector aligned with the z-axis.
 */
TEST(SimdVec3CrossProductTests, BetweenAxisAlignedXAndYVectorsReturnsZ)
{
    const flcn::simd::Vec3 xAxis(1.0f, 0.0f, 0.0f);
    const flcn::simd::Vec3 yAxis(0.0f, 1.0f, 0.0f);
    const flcn::simd::Vec3 expectedCrossProduct(0.0f, 0.0f, 1.0f);

    const flcn::simd::Vec3 crossProduct = xAxis.cross(yAxis);

    EXPECT_VEC_EQ(expectedCrossProduct, crossProduct);
}


/**
 * @test Verify that the cross product of vector aligned with y-axis and a vector aligned with x-axis
 *        returns a vector aligned with the negative z-axis.
 */
TEST(SimdVec3CrossProductTests, BetweenAxisAlignedYAndZVectorsReturnsNegativeZ)
{
    const flcn::simd::Vec3 yAxis(0.0f, 1.0f, 0.0f);
    const flcn::simd::Vec3 xAxis(1.0f, 0.0f, 0.0f);
    const flcn::simd::Vec3 expectedCrossProduct(0.0f, 0.0f, -1.0f);

    const flcn::simd::Vec3 crossProduct = yAxis.cross(xAxis);

    EXPECT_VEC_EQ(expectedCrossProduct, crossProduct);
}


/**
 * @test Verify that the cross product of vector aligned with z-axis and a vector aligned with y-axis
 *        returns a vector aligned with the negative x-axis.
 */
TEST(SimdVec3CrossProductTests, BetweenAxisAlignedZAndYVectorsReturnsNegativeX)
{
    // Arrange
    const flcn::simd::Vec3 zAxis(0.0f, 0.0f, 1.0f);
    const flcn::simd::Vec3 yAxis(0.0f, 1.0f, 0.0f);
    const flcn::simd::Vec3 expectedCrossProduct(-1.0f, 0.0f, 0.0f);

    // Act
    const flcn::simd::Vec3 crossProduct = zAxis.cross(yAxis);

    // Assert
    EXPECT_VEC_EQ(expectedCrossProduct, crossProduct);
}


/** @test Verify that the cross product of vector with self is a zero-vector. */
TEST(SimdVec3CrossProductTests, Cross_WithItself_ReturnsZeroVector)
{
    const flcn::simd::Vec3 vec(0.0f, 0.0f, 1.0f);

    const flcn::simd::Vec3 crossProduct = vec.cross(vec);

    EXPECT_VEC_ZERO(crossProduct);
}


/** @test Verify that the cross product of vector with a non-parallel vector returns a new vector. */
TYPED_TEST(SimdVec3CrossProductTests, Cross_TwoNonParallelVectorsReturnsNewProduct)
{
    const flcn::simd::Vec3 crossProduct = this->_vecA.cross(this->_vecB);

    EXPECT_VEC_EQ(this->_expectedCrossProduct, crossProduct);
}


/**
 * @test Verify that the cross product of vector with a non-parallel vector
 *        returns a new vector perpendicular to both.
 */
TYPED_TEST(SimdVec3CrossProductTests, BetweenTwoNonParallelVectorsReturnAVectorPerpendicularToBoth)
{
    const flcn::simd::Vec3 crossProduct = this->_vecA.cross(this->_vecB);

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


/**
 * @test Verify that the cross product between non-parallel vectors is anti-commutative.
 *        Anti-Commutativity: \f$ \mathbf{a}\times\mathbf{b} = -(\mathbf{b}\times\mathbf{a}) \f$
 */
TYPED_TEST(SimdVec3CrossProductTests, IsAntiCommutative)
{
    flcn::simd::Vec3 crossProduct1 = this->_vecA.cross( this->_vecB);
    flcn::simd::Vec3 crossProduct2 = this->_vecB.cross(this->_vecA);

    EXPECT_VEC_EQ(crossProduct1, -1.0f * crossProduct2);
}


/**
 * @test Verify that the cross product between parallel vectors is commutative.
 *        Commutativity: \f$ \mathbf{a}\times\mathbf{b} = \mathbf{b}\times\mathbf{a} \f$,
 *        **given a and b are scalar multiples of each other**.
 */
TYPED_TEST(SimdVec3CrossProductTests, BetweenParallelVectorIsCommutatives)
{
    const flcn::simd::Vec3 vecB    = TypeParam(2) * this->_vecA;
    flcn::simd::Vec3 crossProduct1 = this->_vecA.cross(vecB);
    flcn::simd::Vec3 crossProduct2 = vecB.cross(this->_vecA);

    EXPECT_VEC_EQ(crossProduct1, crossProduct2);
}

//
// /**************************************
//  *        TENSOR PRODUCT TESTS        *
//  **************************************/
//
// TYPED_TEST(SimdVec3TensorProductTests, TensorProduct_BetweenTwoVectorsReturnsAValid2DMatrix)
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



/** @} */
