/**
 * @file MagnitudeTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 04, 2026
 *
 * @brief Verify @ref flcn::Vec2 magnitude logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec2TestSetup.h"
#include "MagnitudeTestFixture.h"



/**
 * @addtogroup T_Falcon_Vec2_Magnitude
 * @{
 */

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        constexpr flcn::Vec2 VEC_A(1, 2);

        // TODO: Add static test after making sqrt constexpr
        /// @test Verify that mag returns a valid value at compile time.
        // constexpr auto MAG = Vec.mag();

        /// @test Verify that magSq returns a valid value at compile time.
        constexpr auto MAG_SQ = VEC_A.magSq();
        static_assert(MAG_SQ - 5.0 < 1e5);

    } // namespace static_tests
} // namespace



/**************************************
 *           MAGNITUDE TESTS          *
 **************************************/

TEST(Vec2MagnitudeTests, ZeroVectorReturnsZero)
{
    const flcn::Vec2 vec(0.0f, 0.0f);
    EXPECT_FLOAT_EQ(0.0f, vec.mag());
}


TEST(Vec2MagnitudeTests, OneComponentVectorReturnsNonUnitScalar)
{
    const flcn::Vec2 vec(1.0f, 1.0f);
    EXPECT_NE(1.0f, vec.mag());
}


TYPED_TEST(Vec2MagnitudeTests, NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = this->_vec.mag();
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


TYPED_TEST(Vec2MagnitudeTests, Mag_AlwaysTypePromoteToFloatingPointType)
{
    [[maybe_unused]] const auto magnitude = this->_vec.mag();
    static_assert(std::is_floating_point_v<decltype(magnitude)>);
}

TYPED_TEST(Vec2UncleanMagnitudeTests, Mag_NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = this->_vec.mag();
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}



/**************************************
 *       MAGNITUDE SQUARE TESTS       *
 **************************************/

TYPED_TEST(Vec2MagnitudeTests, MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = this->_vec.magSq();
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}

/** @} */
