/**
 * @file DistanceTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: September 23, 2026
 *
 * @brief Verify @ref flcn::simd::Vec2 distance (L1, L2, L3) calculation logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */



#include "CommonSetup.h"
#include "Vec2TestSetup.h"
#include "DistanceTestFixture.h"

#include <numbers>


using namespace testutils;

/**
 * @addtogroup T_Falcon_Vec2_Dist
 * @{
 */

/**************************************
 *        EUCLIDEAN DISTANCE          *
 **************************************/

TYPED_TEST(SimdVec2DistanceTests, Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, this->_vecA.dist(this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::simd::Vec2 v1{ T(0), T(0) };
    const flcn::simd::Vec2 v2{ T(1), T(1) };

    constexpr auto expectedDistance = T(std::numbers::sqrt2);

    const auto distance = v1.dist(v2);
    EXPECT_MAG_EQ(expectedDistance, distance);
}


TYPED_TEST(SimdVec2DistanceTests, Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.dist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, Dist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.dist(this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}



/**************************************
 *    EUCLIDEAN DISTANCE (SQUARED)    *
 **************************************/

TYPED_TEST(SimdVec2DistanceTests, DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, this->_vecA.distSq(this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.distSq(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, DistSq_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.distSq(this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}



/**************************************
 *        MANHATTAN DISTANCE          *
 **************************************/

TYPED_TEST(SimdVec2DistanceTests, ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, this->_vecA.manhattanDist(this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.manhattanDist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.manhattanDist(this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}



/**************************************
 *        CHEBYSHEV DISTANCE          *
 **************************************/

TYPED_TEST(SimdVec2DistanceTests, ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, this->_vecA.chebyshevDist(this->_vecB)); }



TYPED_TEST(SimdVec2DistanceTests, ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.chebyshevDist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.chebyshevDist(this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}

/** @} */
