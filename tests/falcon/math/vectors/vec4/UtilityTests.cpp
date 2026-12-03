/**
 * @file UtilityTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: March 30, 2026
 *
 * @brief Verify @ref flcn::Vec4 utility functions.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "InterpolationTestFixture.h"
#include "Vec4TestSetup.h"

/**
 * @addtogroup T_Falcon_Vec4_Utils
 * @{
 */

#include "ExtraTestFixture.h"

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        constexpr flcn::Vec4 NORM_VEC_A(1.0f, 2.0f, 3.0f, 4.0f);
        constexpr flcn::Vec4 NORM_VEC_B(4.0f, 0.25f, 5.0f, -5.0f);
        constexpr flcn::Vec4 INF_VEC(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                     flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
        constexpr flcn::Vec4 NAN_VEC(flcn::constants::NaN, flcn::constants::NaN, flcn::constants::NaN,
                                     flcn::constants::NaN);

        /// @test Verify that Vec4::hasInf returns a valid boolean at compile time.
        static_assert(NORM_VEC_A.hasInf() == false);
        static_assert(INF_VEC.hasInf() == true);
        static_assert(NAN_VEC.hasInf() == false);

        /// @test Verify that Vec4::hasNaN returns a valid boolean at compile time.
        static_assert(NORM_VEC_A.hasNaN() == false);
        static_assert(INF_VEC.hasNaN() == false);
        static_assert(NAN_VEC.hasNaN() == true);

        /// @test Verify that Vec4::min returns a valid vector at compile time.
        constexpr auto MIN_VEC = NORM_VEC_A.min(NORM_VEC_B);
        static_assert(MIN_VEC.x() == 1.0f);
        static_assert(MIN_VEC.y() == 0.25f);
        static_assert(MIN_VEC.z() == 3.0f);
        static_assert(MIN_VEC.w() == -5.0f);

        /// @test Verify that Vec4::max returns a valid vector at compile time.
        constexpr auto MAX_VEC = NORM_VEC_A.max(NORM_VEC_B);
        static_assert(MAX_VEC.x() == 4.0f);
        static_assert(MAX_VEC.y() == 2.0f);
        static_assert(MAX_VEC.z() == 5.0f);
        static_assert(MAX_VEC.w() == 4.0f);

        /// @test Verify that Vec4::mix returns a valid vector at compile time.
        constexpr auto MIX_VEC = NORM_VEC_A.mix(NORM_VEC_B, 0.25f);
        static_assert(MIX_VEC.x() == 1.75f);
        static_assert(MIX_VEC.y() == 1.5625f);
        static_assert(MIX_VEC.z() == 3.5f);
        static_assert(MIX_VEC.w() == 1.75f);

    } // namespace static_tests
} // namespace



/**************************************
 *      INFINITY CHECKER TESTS        *
 **************************************/

/**
 * @test Verify that @ref std::Vec4::hasInf returns True if any of components are IEE754 infinity
 *       and False otherwise.
 */
TEST_P(Vec4InfCheckerTests, ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, vec.hasInf());
}


/** @test Verify that @ref std::Vec4::hasInf returns False for integral types. */
TYPED_TEST(Vec4UtilsIntTests, HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::Vec4(value, value, value, value).hasInf());
}



/**************************************
 *         NAN CHECKER TESTS          *
 **************************************/

/**
 * @test Verify that @ref std::Vec4::hasNaN returns True if any of components are IEE754 NaN(Not-a-Number)
 *       and False otherwise.
 */
TEST_P(Vec4NaNCheckerTests, ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, vec.hasNaN());
}


/** @test Verify that @ref std::Vec4::hasNaN returns False for integral types. */
TYPED_TEST(Vec4UtilsIntTests, HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::Vec4(value, value, value, value).hasNaN());
}



/**************************************
 *             MIN TESTS              *
 **************************************/

TYPED_TEST(Vec4MinTests, ReturnsMinimumComponentVector) { EXPECT_VEC_EQ(this->expectedMin, this->a.min(this->b)); }


TEST(Vec4MinTests, InfVector_ReturnsMinimumComponent)
{
    const flcn::Vec4f vecA(1.0f, flcn::constants::INFINITY_F, flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
    const flcn::Vec4f vecB(flcn::constants::INFINITY_F, -flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                           -4.0f);

    EXPECT_VEC_CONTAINS(vecA.min(vecB), 1.0f, -flcn::constants::INFINITY_F, flcn::constants::INFINITY_F, -4.0f);
}


/**************************************
 *             MAX TESTS              *
 **************************************/

TYPED_TEST(Vec4MaxTests, ReturnsMinimumComponentVector) { EXPECT_VEC_EQ(this->expectedMax, this->a.max(this->b)); }


TEST(Vec4MaxTests, InfVector_ReturnsMinimumComponent)
{
    const flcn::Vec4f vecA(1.0f, flcn::constants::INFINITY_F, flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
    const flcn::Vec4f vecB(flcn::constants::INFINITY_F, -flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                           -4.0f);

    EXPECT_VEC_CONTAINS(vecA.max(vecB), flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                        flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
}

/**************************************
 *             MIX TESTS              *
 **************************************/

TYPED_TEST(Vec4MixTests, ReturnsInterpolatedVector)
{
    if constexpr (std::is_floating_point_v<TypeParam>)
    {
        EXPECT_VEC_EQ(this->expectedFP, this->a.mix(this->b, this->factor));
    }
    else
    {
        EXPECT_VEC_EQ(this->expectedInt, this->a.mix(this->b, this->factor));
    }
}


TEST_P(Vec4MixParameterizedTests, ReturnsInterpolatedVector)
{
    const auto& [a, b, factor, expected] = GetParam();
    EXPECT_VEC_EQ(expected, a.mix(b, factor));
}

/** @} */
