/**
 * @file DistanceTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Verify @ref flcn distance(dist, manhattanDist).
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
        constexpr flcn::Vec3 VEC_A3(1, 2, 3);
        constexpr flcn::Vec3 VEC_B3(3, 8, 6);
        constexpr flcn::Vec4 VEC_A4(1, 1, 2, 1);
        constexpr flcn::Vec4 VEC_B4(3, 3, 4, 3);

        /// @test Verify that @ref Vec2::dist returns the Euclidean distance.
        // TODO: Add back after creating flcn::sqrt
        // static_assert(flcn::dist(VEC_A2, VEC_B2) == 5);

        /// @test Verify that @ref Vec2::distSq (static wrapper) returns the squared distance.
        static_assert(flcn::distSq(VEC_A2, VEC_B2) == 25);

        /// @test Verify that @ref Vec2::manhattanDist (static wrapper) returns the manhattan distance.
        static_assert(flcn::manhattanDist(VEC_A2, VEC_B2) == 7);

        /// @test Verify that @ref Vec2::chebyshevDist (static wrapper) returns the chebyshev distance.
        static_assert(flcn::chebyshevDist(VEC_A2, VEC_B2) == 4);


        // TODO: Add back after creating flcn::sqrt
        //// @test Verify that @ref Vec3::dist returns the Euclidean distance.
        // static_assert(flcn::dist(VEC_A3, VEC_B3) == 7);

        /// @test Verify that @ref Vec3::distSq (static wrapper) returns the squared distance.
        static_assert(flcn::distSq(VEC_A3, VEC_B3) == 49);

        /// @test Verify that @ref Vec3::manhattanDist (static wrapper) returns the manhattan distance.
        static_assert(flcn::manhattanDist(VEC_A3, VEC_B3) == 11);

        /// @test Verify that @ref Vec3::chebyshevDist (static wrapper) returns the chebyshev distance.
        static_assert(flcn::chebyshevDist(VEC_A3, VEC_B3) == 6);


        // TODO: Add back after creating flcn::sqrt
        //// @test Verify that @ref Vec4::dist returns the Euclidean distance.
        // static_assert(flcn::dist(VEC_A4, VEC_B4) == 7);

        /// @test Verify that @ref Vec4::distSq (static wrapper) returns the squared distance.
        static_assert(flcn::distSq(VEC_A4, VEC_B4) == 16);

        /// @test Verify that @ref Vec4::manhattanDist (static wrapper) returns the manhattan distance.
        static_assert(flcn::manhattanDist(VEC_A4, VEC_B4) == 8);

        /// @test Verify that @ref Vec4::chebyshevDist (static wrapper) returns the chebyshev distance.
        static_assert(flcn::chebyshevDist(VEC_A4, VEC_B4) == 2);
    } // namespace static_tests
} // namespace



/// +---------------------------------------------------------------------------------------+
/// |                             SCALAR VEC<n> TESTS                                       |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SCALAR) ------------------------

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



// ------------------------ VEC3(SCALAR) ------------------------

/** @test Verify that the static variant of  @ref flcn::Vec3::dist function returns the Euclidean distance. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, flcn::dist(this->_vecA, this->_vecB)); }


/**
 * @test Verify that the static variant of @ref flcn::Vec3::dist function maintains precision
 *        for irrational numbers.
 */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::Vec3 v1{ T(0), T(0), T(0) };
    const flcn::Vec3 v2{ T(1), T(1), T(0) };

    using P                         = flcn::Magnitude<T>;
    constexpr auto expectedDistance = P(std::numbers::sqrt2);

    const auto distance = flcn::dist(v1, v2);

    EXPECT_MAG_EQ(expectedDistance, distance);
}


/** @test Verify that the @ref flcn::Vec3::dist function returns zero for the same vector. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = flcn::Magnitude<TypeParam>(0);
    const auto distance = flcn::dist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec3::dist function handles negative coordinates. */
TYPED_TEST(Vec3DistanceSignedTests, StaticWrapper_Dist_HandlesNegativeNumbers)
{
    const auto distance = flcn::dist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec3::dist function always return a floating-point value. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_Dist_AlwaysReturnFloatingPointValue)
{
    [[maybe_unused]] const auto distance = this->_vecA.dist(this->_vecB);
    static_assert(std::is_floating_point_v<decltype(distance)>);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec3::distSq function
 *        returns the Euclidean distance (squared).
 */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, flcn::distSq(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec3::distSq function returns zero for the same vector. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::distSq(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec3::distSq function handles negative coordinates. */
TYPED_TEST(Vec3DistanceSignedTests, StaticWrapper_DistSq_HandlesNegativeNumbers)
{
    const auto distance = flcn::distSq(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec3::manhattanDist function
 *        returns the Manhattan distance.
 */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, flcn::manhattanDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec3::manhattanDist function returns zero for the same vector. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec3::manhattanDist function handles negative coordinates. */
TYPED_TEST(Vec3DistanceSignedTests, StaticWrapper_ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec3::chebyshevDist function
 *        returns the Chebyshev distance.
 */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, flcn::chebyshevDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec3::chebyshevDist function returns zero for the same vector. */
TYPED_TEST(Vec3DistanceTests, StaticWrapper_ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec3::chebyshevDist function handles negative coordinates. */
TYPED_TEST(Vec3DistanceSignedTests, StaticWrapper_ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}


// ------------------------ VEC4(SCALAR) ------------------------

/** @test Verify that the static variant of  @ref flcn::Vec4::dist function returns the Euclidean distance. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, flcn::dist(this->_vecA, this->_vecB)); }


/**
 * @test Verify that the static variant of @ref flcn::Vec4::dist function maintains precision
 *        for irrational numbers.
 */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::Vec4 v1{ T(0), T(0), T(0), T(0) };
    const flcn::Vec4 v2{ T(1), T(1), T(0), T(0) };

    using P                         = flcn::Magnitude<T>;
    constexpr auto expectedDistance = P(std::numbers::sqrt2);

    const auto distance = flcn::dist(v1, v2);

    EXPECT_MAG_EQ(expectedDistance, distance);
}


/** @test Verify that the @ref flcn::Vec4::dist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = flcn::Magnitude<TypeParam>(0);
    const auto distance = flcn::dist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec4::dist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, StaticWrapper_Dist_HandlesNegativeNumbers)
{
    const auto distance = flcn::dist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec4::dist function always return a floating-point value. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_Dist_AlwaysReturnFloatingPointValue)
{
    [[maybe_unused]] const auto distance = this->_vecA.dist(this->_vecB);
    static_assert(std::is_floating_point_v<decltype(distance)>);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec4::distSq function
 *        returns the Euclidean distance (squared).
 */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, flcn::distSq(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::distSq function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::distSq(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec4::distSq function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, StaticWrapper_DistSq_HandlesNegativeNumbers)
{
    const auto distance = flcn::distSq(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec4::manhattanDist function
 *        returns the Manhattan distance.
 */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, flcn::manhattanDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::manhattanDist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec4::manhattanDist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, StaticWrapper_ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}


/**
 * @test Verify that the static variant of  @ref flcn::Vec4::chebyshevDist function
 *        returns the Chebyshev distance.
 */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, flcn::chebyshevDist(this->_vecA, this->_vecB)); }


/** @test Verify that the @ref flcn::Vec4::chebyshevDist function returns zero for the same vector. */
TYPED_TEST(Vec4DistanceTests, StaticWrapper_ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


/** @test Verify that the static variant of @ref flcn::Vec4::chebyshevDist function handles negative coordinates. */
TYPED_TEST(Vec4DistanceSignedTests, StaticWrapper_ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}



/// +---------------------------------------------------------------------------------------+
/// |                              SIMD VEC<n> TESTS                                        |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------

TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_Dist_ReturnsEuclideanDistance)
{ EXPECT_MAG_EQ(this->_dist, flcn::dist(this->_vecA, this->_vecB)); }



TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_Dist_IrrationalDistanceMaintainsPrecision)
{
    using T = TypeParam;
    const flcn::simd::Vec2 v1{ T(0), T(0) };
    const flcn::simd::Vec2 v2{ T(1), T(1) };
    constexpr auto expectedDistance = T(std::numbers::sqrt2);

    const auto distance = flcn::dist(v1, v2);

    EXPECT_MAG_EQ(expectedDistance, distance);
}


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_Dist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::dist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, StaticWrapper_Dist_HandlesNegativeNumbers)
{
    const auto distance = flcn::dist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_dist, distance);
}


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_DistSq_ReturnsSquaredEuclideanDistance)
{ EXPECT_MAG_EQ(this->_distSq, flcn::distSq(this->_vecA, this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_DistSq_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::distSq(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, StaticWrapper_DistSq_HandlesNegativeNumbers)
{
    const auto distance = flcn::distSq(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distSq, distance);
}


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_ManhattanDist_ReturnsManhattanDistance)
{ EXPECT_MAG_EQ(this->_distManhattan, flcn::manhattanDist(this->_vecA, this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_ManhattanDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, StaticWrapper_ManhattanDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::manhattanDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distManhattan, distance);
}


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_ChebyshevDist_ReturnsChebyshevDistance)
{ EXPECT_MAG_EQ(this->_distChebyshev, flcn::chebyshevDist(this->_vecA, this->_vecB)); }


TYPED_TEST(SimdVec2DistanceTests, StaticWrapper_ChebyshevDist_BetweenSameVectorReturnsZero)
{
    constexpr auto zero = TypeParam(0);
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecA);
    EXPECT_MAG_EQ(zero, distance);
}


TYPED_TEST(SimdVec2DistanceSignedTests, StaticWrapper_ChebyshevDist_HandlesNegativeNumbers)
{
    const auto distance = flcn::chebyshevDist(this->_vecA, this->_vecB);
    EXPECT_MAG_EQ(this->_distChebyshev, distance);
}


// ------------------------ VEC3(SIMD) ------------------------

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

// ------------------------ VEC4(SIMD) ------------------------

/** @} */
