/**
 * @file Vec2.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Verify @ref flcn distance(dist, manhattanDist) for Vec2.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

/**
 * @addtogroup T_Falcon_GeomProduct
 * @{
 */

#include "DistanceTestFixture.h"


namespace
{
    using namespace testutils;
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec2 VEC_A2(2, 3);
        constexpr flcn::Vec2 VEC_B2(5, 7);

        /// @test Verify that @ref Vec2::dist returns the Euclidean distance.
        // TODO: Add back after creating flcn::sqrt
        // static_assert(flcn::dist(VEC_A2, VEC_B2) == 5);

        /// @test Verify that @ref Vec2::distSq (static wrapper) returns the squared distance.
        static_assert(flcn::distSq(VEC_A2, VEC_B2) == 25);

        /// @test Verify that @ref Vec2::manhattanDist (static wrapper) returns the manhattan distance.
        static_assert(flcn::manhattanDist(VEC_A2, VEC_B2) == 7);

        /// @test Verify that @ref Vec2::chebyshevDist (static wrapper) returns the chebyshev distance.
        static_assert(flcn::chebyshevDist(VEC_A2, VEC_B2) == 4);
    } // namespace static_tests
} // namespace



TYPED_TEST(Vec2DistanceTests, StaticWrapper_Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, flcn::dist(this->_vecA, this->_vecB)); }


TYPED_TEST(Vec2DistanceTests, StaticWrapper_Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::Vec2 v1{ T(0), T(0) };
    const flcn::Vec2 v2{ T(1), T(1) };

    using P                         = flcn::Magnitude<T>;
    constexpr auto expectedDistance = P(std::numbers::sqrt2);

    const auto distance = flcn::dist(v1, v2);

    EXPECT_MAG_EQ(expectedDistance, distance);
}


TYPED_TEST(Vec2DistanceTests, StaticWrapper_Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = flcn::Magnitude<TypeParam>(0);
    const auto distance = flcn::dist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(Vec2DistanceSignedTests, StaticWrapper_Dist_HandlesNegativeNumbers)
{
    const auto distance = flcn::dist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


TYPED_TEST(Vec2DistanceTests, StaticWrapper_Dist_AlwaysReturnFloatingPointValue)
{
    [[maybe_unused]] const auto distance = this->_vecA.dist(this->_vecB);
    static_assert(std::is_floating_point_v<decltype(distance)>);
}


TYPED_TEST(Vec2DistanceTests, StaticWrapper_DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, flcn::distSq(this->_vecA, this->_vecB)); }


TYPED_TEST(Vec2DistanceTests, StaticWrapper_DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::distSq(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(Vec2DistanceSignedTests, StaticWrapper_DistSq_HandlesNegativeNumbers)
{
    const auto distance = flcn::distSq(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}


TYPED_TEST(Vec2DistanceTests, StaticWrapper_ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, flcn::manhattanDist(this->_vecA, this->_vecB)); }


TYPED_TEST(Vec2DistanceTests, StaticWrapper_ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(Vec2DistanceSignedTests, StaticWrapper_ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}


TYPED_TEST(Vec2DistanceTests, StaticWrapper_ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, flcn::chebyshevDist(this->_vecA, this->_vecB)); }


TYPED_TEST(Vec2DistanceTests, StaticWrapper_ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(Vec2DistanceSignedTests, StaticWrapper_ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}