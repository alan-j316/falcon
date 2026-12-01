/**
 * @file MagnitudeTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: November 28, 2026
 *
 * @brief Verifies vector magnitude(static variants).
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


/**
 *  @addtogroup T_Falcon_Magnitude
 *  @{
 */

#include "CommonSetup.h"
#include "MagnitudeTestFixture.h"
#include "utils/VectorUtils.h"

namespace
{
    using namespace testutils;

    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        // TODO: Add mag tests after making sqrt constexpr
        constexpr flcn::Vec2 VEC_A2(1, 2);
        constexpr flcn::Vec3 VEC_A3(1, 2, 3);
        constexpr flcn::Vec4 VEC_A4(1, 2, 3, 4);

        /// @test Verify that mag (static wrapper) returns a valid value at compile time.
        // constexpr auto MAG2 = flcn::mag(VEC_A2);

        /// @test Verify that magSq (static wrapper) returns a valid value at compile time.
        constexpr auto MAG_SQ2 = flcn::magSq(VEC_A2);
        static_assert(MAG_SQ2 - 5.0 < 1e5);

        /// @test Verify that Vec2 Manhattan Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::manhattanNorm(VEC_A2) == 3);

        /// @test Verify that Vec2 Chebyshev Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::chebyshevNorm(VEC_A2) == 2);


        /// @test Verify that mag (static wrapper) returns a valid value at compile time.
        // constexpr auto MAG3 = flcn::Vec3<int>::mag(VEC_A3);

        /// @test Verify that magSq (static wrapper) returns a valid value at compile time.
        constexpr auto MAG_SQ3 = flcn::magSq(VEC_A3);
        static_assert(MAG_SQ3 - 14.0 < 1e5);

        /// @test Verify that Vec3 Manhattan Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::manhattanNorm(VEC_A3) == 6);

        /// @test Verify that Vec3 Chebyshev Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::chebyshevNorm(VEC_A3) == 3);


        /// @test Verify that mag (static wrapper) returns a valid value at compile time.
        // constexpr auto MAG4 = flcn::Vec4<int>::mag(Vec);
        // static_assert(MAG4 - 5.477225575051661 <= 1e-5);

        /// @test Verify that magSq (static wrapper) returns a valid value at compile time.
        constexpr auto MAG_SQ4 = flcn::magSq(VEC_A4);
        static_assert(MAG_SQ4 - 30.0 < 1e5);

        /// @test Verify that Vec4 Manhattan Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::manhattanNorm(VEC_A4) == 10);

        /// @test Verify that Vec4 Chebyshev Norm (static wrapper) returns a valid scalar.
        static_assert(flcn::chebyshevNorm(VEC_A4) == 4);
    }

} // namespace



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC2(SCALAR)                                          |
/// +---------------------------------------------------------------------------------------+

TYPED_TEST(Vec2MagnitudeTests, StaticWrapper_Mag_NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


TYPED_TEST(Vec2UncleanMagnitudeTests, StaticWrapper_Mag_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


TYPED_TEST(Vec2MagnitudeTests, StaticWrapper_MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = flcn::magSq(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}

/**
 * @test Verify that taking the manhattan norm of a non-unit vector using static variant of
 *        @ref flcn::manhattanNorm returns non-unit scalar.
 */
TYPED_TEST(Vec2ManhattanNormTests, StaticWrapper_ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = flcn::manhattanNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**
 * @test Verify that taking the chebyshev norm of a non-unit vector using static variant of
 *        @ref flcn::chebyshevNorm returns non-unit scalar.
 */
TYPED_TEST(Vec2ChebyshevNormTests, StaticWrapper_ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = flcn::chebyshevNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC3(SCALAR)                                          |
/// +---------------------------------------------------------------------------------------+

/**
 * @test Verify that taking the magnitude of a non-unit vector using static variant of @ref flcn::mag
 *       returns non-unit scalar.
 */
TYPED_TEST(Vec3MagnitudeTests, StaticWrapper_NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that the magnitude calculations for non-unit vectors using static variant of @ref flcn::mag
 *       ensure minimal precision loss.
 */
TYPED_TEST(Vec3UncleanMagnitudeTests, StaticWrapper_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that taking the magnitude square of a non-unit vector using static variant of
 *        @ref flcn::mag returns non-unit scalar.
 */
TYPED_TEST(Vec3MagnitudeTests, StaticWrapper_MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = flcn::magSq(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}


/**
 * @test Verify that taking the manhattan norm of a non-unit vector using static variant of
 *        @ref flcn::manhattanNorm returns non-unit scalar.
 */
TYPED_TEST(Vec3ManhattanNormTests, StaticWrapper_ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = flcn::manhattanNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**
 * @test Verify that taking the chebyshev norm of a non-unit vector using static variant of
 *        @ref flcn::chebyshevNorm returns non-unit scalar.
 */
TYPED_TEST(Vec3ChebyshevNormTests, StaticWrapper_ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = flcn::chebyshevNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC4(SCALAR)                                          |
/// +---------------------------------------------------------------------------------------+

/**
 * @test Verify that taking the magnitude of a non-unit vector using static variant of @ref flcn::mag
 *       returns non-unit scalar.
 */
TYPED_TEST(Vec4MagnitudeTests, StaticWrapper_NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that the magnitude calculations for non-unit vectors using static variant of @ref flcn::mag
 *       ensure minimal precision loss.
 */
TYPED_TEST(Vec4UncleanMagnitude, StaticWrapper_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that taking the magnitude square of a non-unit vector using static variant of
 *        @ref flcn::mag returns non-unit scalar.
 */
TYPED_TEST(Vec4MagnitudeTests, StaticWrapper_MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = flcn::magSq(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}


/**
 * @test Verify that taking the manhattan norm of a non-unit vector using static variant of
 *        @ref flcn::manhattanNorm returns non-unit scalar.
 */
TYPED_TEST(Vec4ManhattanNormTests, StaticWrapper_ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = flcn::manhattanNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**
 * @test Verify that taking the chebyshev norm of a non-unit vector using static variant of
 *        @ref flcn::chebyshevNorm returns non-unit scalar.
 */
TYPED_TEST(Vec4ChebyshevNormTests, StaticWrapper_ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = flcn::chebyshevNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC2(SIMD)                                            |
/// +---------------------------------------------------------------------------------------+

TYPED_TEST(SimdVec2MagnitudeTests, StaticWrapper_Mag_NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


TYPED_TEST(SimdVec2UncleanMagnitudeTests, StaticWrapper_Mag_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


TYPED_TEST(SimdVec2MagnitudeTests, StaticWrapper_MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = flcn::magSq(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}


/**
 * @test Verify that taking the manhattan norm of a non-unit vector using static variant of
 *        @ref flcn::manhattanNorm returns non-unit scalar.
 */
TYPED_TEST(SimdVec2ManhattanNormTests, StaticWrapper_ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = flcn::manhattanNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**
 * @test Verify that taking the chebyshev norm of a non-unit vector using static variant of
 *        @ref flcn::chebyshevNorm returns non-unit scalar.
 */
TYPED_TEST(SimdVec2ChebyshevNormTests, StaticWrapper_ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = flcn::chebyshevNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC3(SIMD)                                            |
/// +---------------------------------------------------------------------------------------+

/**
 * @test Verify that taking the magnitude of a non-unit vector using static variant of @ref flcn::mag
 *       returns non-unit scalar.
 */
TYPED_TEST(SimdVec3MagnitudeTests, StaticWrapper_NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that the magnitude calculations for non-unit vectors using static variant of @ref flcn::mag
 *       ensure minimal precision loss.
 */
TYPED_TEST(SimdVec3UncleanMagnitudeTests, StaticWrapper_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = flcn::mag(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/**
 * @test Verify that taking the magnitude square of a non-unit vector using static variant of
 *        @ref flcn::mag returns non-unit scalar.
 */
TYPED_TEST(SimdVec3MagnitudeTests, StaticWrapper_MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = flcn::magSq(this->_vec);
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}


/**
 * @test Verify that taking the manhattan norm of a non-unit vector using static variant of
 *        @ref flcn::manhattanNorm returns non-unit scalar.
 */
TYPED_TEST(SimdVec3ManhattanNormTests, StaticWrapper_ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = flcn::manhattanNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**
 * @test Verify that taking the chebyshev norm of a non-unit vector using static variant of
 *        @ref flcn::chebyshevNorm returns non-unit scalar.
 */
TYPED_TEST(SimdVec3ChebyshevNormTests, StaticWrapper_ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = flcn::chebyshevNorm(this->_vec);
    EXPECT_MAG_EQ(this->_norm, magnitude);
}



/// +---------------------------------------------------------------------------------------+
/// |                                 VEC4(SIMD)                                            |
/// +---------------------------------------------------------------------------------------+


/** @} */
