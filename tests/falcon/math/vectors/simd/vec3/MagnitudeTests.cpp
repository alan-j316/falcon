/**
 * @file MagnitudeTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: November 12, 2026
 *
 * @brief Verify @ref flcn::simd::Vec3 magnitude logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"
#include "MagnitudeTestFixture.h"


/**
 * @addtogroup T_Falcon_Vec3_Magnitude
 * @{
 */

/**************************************
 *          MAGNITUDE TESTS           *
 **************************************/

/** @test Verify that taking the magnitude of a zero vector returns exactly zero. */
TEST(SimdVec3Magnitude, ZeroVectorReturnsZero)
{
    const flcn::simd::Vec3 vec(0.0f, 0.0f, 0.0f);
    EXPECT_FLOAT_EQ(0.0f, vec.mag());
}


/** @test Verify that taking the magnitude of a one vector returns non-unit scalar. */
TEST(SimdVec3Magnitude, OneComponentVectorReturnsNonUnitScalar)
{
    const flcn::simd::Vec3 vec(1.0f, 1.0f, 1.0f);
    EXPECT_NE(1.0f, vec.mag());
}


/** @test Verify that taking the magnitude of a non-unit vector returns non-unit scalar. */
TYPED_TEST(SimdVec3MagnitudeTests, NonUnitVectorReturnsCorrectMagnitude)
{
    const auto magnitude = this->_vec.mag();
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}


/** @test Verify that taking the magnitude always returns a floating-point scalar. */
TYPED_TEST(SimdVec3MagnitudeTests, MagnitudeIsAlwaysTypedPromotedToFloatingPointType)
{
    [[maybe_unused]] const auto magnitude = this->_vec.mag();
    static_assert(std::is_floating_point_v<decltype(magnitude)>);
}


/** @test Verify that the magnitude calculations for non-unit vectors ensure minimal precision loss. */
TYPED_TEST(SimdVec3UncleanMagnitudeTests, NonUnitVectorReturnsCorrectMagnitudeWithMinimalPrecisionLoss)
{
    const auto magnitude = this->_vec.mag();
    EXPECT_MAG_EQ(this->_expectedMagnitude, magnitude);
}



/**************************************
 *       MAGNITUDE SQUARE TESTS       *
 **************************************/

/** @test Verify that taking the magnitude of a non-unit vector returns non-unit scalar. */
TYPED_TEST(SimdVec3MagnitudeTests, MagSq_ReturnsSquaredMagnitude)
{
    const auto magnitude = this->_vec.magSq();
    EXPECT_MAG_EQ(this->_expectedMagnitudeSquare, magnitude);
}

/** @} */
