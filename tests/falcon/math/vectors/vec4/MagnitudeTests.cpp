/**
 * @file MagnitudeTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: March 07, 2026
 *
 * @brief Verify @ref flcn::Vec4 magnitude logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec4TestSetup.h"
#include "MagnitudeTestFixture.h"



/**
 * @addtogroup T_Falcon_Vec3_Magnitude
 * @{
 */

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        constexpr flcn::Vec4 VEC_A(1, 2, 3, 4);

        // TODO: Add static test after making sqrt constexpr
        /// @test Verify that mag returns a valid value at compile time.

        // constexpr auto MAG = Vec.mag();
        // static_assert(MAG - 5.477225575051661 <= 1e-5);

        /// @test Verify that magSq returns a valid value at compile time.
        constexpr auto MAG_SQ = VEC_A.magSq();
        static_assert(MAG_SQ - 30.0 < 1e5);

    } // namespace static_tests
} // namespace



/**************************************
 *          MAGNITUDE TESTS           *
 **************************************/

/** @test Verify that taking the magnitude of a zero vector returns exactly zero. */
TEST(Vec4Magnitude, ZeroVectorReturnsZero)
{
    const flcn::Vec4 vec(0.0f, 0.0f, 0.0f, 0.0f);
    EXPECT_FLOAT_EQ(0.0f, vec.mag());
}


/** @test Verify that taking the magnitude of a one vector returns non-unit scalar. */
TEST(Vec4Magnitude, OneComponentVectorReturnsNonUnitScalar)
{
    const flcn::Vec4 vec(1.0f, 1.0f, 1.0f, 1.0f);
    EXPECT_NE(1.0f, vec.mag());
}


/** @test Verify that taking the magnitude of a non-unit vector returns non-unit scalar. */
TYPED_TEST(Vec4MagnitudeTests, NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = this->_vec.mag();

    static_assert(std::is_floating_point_v<decltype(magnitude)>);
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/** @test Verify that taking the magnitude always returns a floating-point scalar. */
TYPED_TEST(Vec4MagnitudeTests, MagnitudeIsAlwaysTypedPromotedToFloatingPointType)
{
    [[maybe_unused]] const auto magnitude = this->_vec.mag();
    static_assert(std::is_floating_point_v<decltype(magnitude)>);
}


/** @test Verify that the magnitude calculations for non-unit vectors ensure minimal precision loss. */
TYPED_TEST(Vec4UncleanMagnitude, NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = this->_vec.mag();
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}



/**************************************
 *       MAGNITUDE SQUARE TESTS       *
 **************************************/

/** @test Verify that taking the magnitude of a non-unit vector returns non-unit scalar. */
TYPED_TEST(Vec4MagnitudeTests, MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = this->_vec.magSq();
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}

/** @} */
