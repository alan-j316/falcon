/**
 * @file SimdVec3.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Verify @ref flcn distance(dist, manhattanDist) for simd::Vec3.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

/**
 * @addtogroup T_Falcon_GeomProduct
 * @{
 */

#include "DistanceTestFixture.h"


using namespace testutils;


/** @test Verify that the static variant of  @ref flcn::simd::Vec3::dist function returns the Euclidean distance. */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, flcn::dist(this->_vecA, this->_vecB)); }


/**
 * @test Verify that the static variant of @ref flcn::simd::Vec3::dist function maintains precision
 *        for irrational numbers.
 */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::simd::Vec3 v1{ T(0), T(0), T(0) };
    const flcn::simd::Vec3 v2{ T(1), T(1), T(0) };

    constexpr auto expectedDistance = T(std::numbers::sqrt2);

    const auto distance = flcn::dist(v1, v2);

    EXPECT_MAG_EQ(expectedDistance, distance);
}


/** @test Verify that the @ref flcn::simd::Vec3::dist function returns zero for the same vector. */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::dist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::simd::Vec3::dist function handles negative coordinates. */
TYPED_TEST(SimdVec3DistanceSignedTests, StaticWrapper_Dist_HandlesNegativeNumbers)
{
    const auto distance = flcn::dist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::simd::Vec3::distSq function
 *        returns the Euclidean distance (squared).
 */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, flcn::distSq(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::simd::Vec3::distSq function returns zero for the same vector. */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::distSq(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::simd::Vec3::distSq function handles negative coordinates. */
TYPED_TEST(SimdVec3DistanceSignedTests, StaticWrapper_DistSq_HandlesNegativeNumbers)
{
    const auto distance = flcn::distSq(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::simd::Vec3::manhattanDist function
 *        returns the Manhattan distance.
 */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, flcn::manhattanDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::simd::Vec3::manhattanDist function returns zero for the same vector. */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::simd::Vec3::manhattanDist function handles negative coordinates.
 */
TYPED_TEST(SimdVec3DistanceSignedTests, StaticWrapper_ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::simd::Vec3::chebyshevDist function
 *        returns the Chebyshev distance.
 */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, flcn::chebyshevDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::simd::Vec3::chebyshevDist function returns zero for the same vector. */
TYPED_TEST(SimdVec3DistanceTests, StaticWrapper_ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::simd::Vec3::chebyshevDist function handles negative coordinates.
 */
TYPED_TEST(SimdVec3DistanceSignedTests, StaticWrapper_ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}
