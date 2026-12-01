/**
 * @file DistanceTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: May 28, 2026
 *
 * @brief Verify @ref flcn::Vec4 distance (L1, L2, L3) calculation logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */



#include "CommonSetup.h"
#include "Vec4TestSetup.h"
#include "DistanceTestFixture.h"

#include <numbers>


/**
 * @addtogroup T_Falcon_Vec4_Dist
 * @{
 */

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                    STATIC TESTS                                       |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        // TODO: Add back after creating flcn::sqrt
        constexpr flcn::Vec4 VEC_A(1, 1, 2, 1);
        constexpr flcn::Vec4 VEC_B(3, 3, 4, 3);

        // TODO: Add back after creating flcn::sqrt
        //// @test Verify that @ref Vec4::dist returns the Euclidean distance.
        // static_assert(VEC_A.dist(VEC_B) == 7);
        // static_assert(flcn::Vec4<int>::dist(VEC_A, VEC_B) == 7);

        /// @test Verify that @ref Vec4::distSq returns the squared distance.
        static_assert(VEC_A.distSq(VEC_B) == 16);

        /// @test Verify that @ref Vec4::manhattanDist returns the manhattan distance.
        static_assert(VEC_A.manhattanDist(VEC_B) == 8);

        /// @test Verify that @ref Vec4::chebyshevDist returns the chebyshev distance.
        static_assert(VEC_A.chebyshevDist(VEC_B) == 2);

    } // namespace static_tests
} // namespace



/**************************************
 *        EUCLIDEAN DISTANCE          *
 **************************************/

/** @test Verify that the @ref flcn::Vec4::dist function returns the Euclidean distance. */
TYPED_TEST(Vec4DistanceTests, Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, this->_vecA.dist(this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::dist function maintains precision for irrational numbers. */
TYPED_TEST(Vec4DistanceTests, Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::Vec4 v1{ T(0), T(0), T(0), T(0) };
    const flcn::Vec4 v2{ T(1), T(1), T(0), T(0) };

    using P                         = flcn::Magnitude<T>;
    constexpr auto expectedDistance = P(std::numbers::sqrt2);

    const auto distance = v1.dist(v2);
    EXPECT_MAG_EQ(expectedDistance, distance);
}


/** @test Verify that the @ref flcn::Vec4::dist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = flcn::Magnitude<TypeParam>(0);
    const auto distance = this->_vecA.dist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the @ref flcn::Vec4::dist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, Dist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.dist(this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


/** @test Verify that the @ref flcn::Vec4::dist function always return a floating-point value. */
TYPED_TEST(Vec4DistanceTests, Dist_AlwaysReturnFloatingPointValue)
{
    [[maybe_unused]] const auto distance = this->_vecA.dist(this->_vecB);
    static_assert(std::is_floating_point_v<decltype(distance)>);
}



/**************************************
 *    EUCLIDEAN DISTANCE (SQUARED)    *
 **************************************/

/** @test Verify that the @ref flcn::Vec4::distSq function returns the Euclidean distance (squared). */
TYPED_TEST(Vec4DistanceTests, DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, this->_vecA.distSq(this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::distSq function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.distSq(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the @ref flcn::Vec4::distSq function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, DistSq_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.distSq(this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}



/**************************************
 *        MANHATTAN DISTANCE          *
 **************************************/

/** @test Verify that the @ref flcn::Vec4::manhattanDist function returns the Manhattan. */
TYPED_TEST(Vec4DistanceTests, ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, this->_vecA.manhattanDist(this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::manhattanDist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.manhattanDist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the @ref flcn::Vec4::manhattanDist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.manhattanDist(this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}



/**************************************
 *        CHEBYSHEV DISTANCE          *
 **************************************/


/** @test Verify that the @ref flcn::Vec4::chebyshevDist function returns the Chebyshev distance. */
TYPED_TEST(Vec4DistanceTests, ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, this->_vecA.chebyshevDist(this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::chebyshevDist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = this->_vecA.chebyshevDist(this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the @ref flcn::Vec4::chebyshevDist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = this->_vecA.chebyshevDist(this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}

/** @} */
