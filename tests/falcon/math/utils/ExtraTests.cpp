/**
 * @file ExtraTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Verify @ref flcn extra tests(hasInf, hasNaN).
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


/**
 *  @addtogroup T_Falcon_Extra
 *  @{
 */

#include "ExtraTestFixture.h"

namespace
{
    using namespace testutils;
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec2 NORM_VEC_A2(1.0f, 2.0f);
        constexpr flcn::Vec2 INF_VEC2(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
        constexpr flcn::Vec2 NAN_VEC2(flcn::constants::NaN, flcn::constants::NaN);
        constexpr flcn::Vec3 NORM_VEC_A3(1.0f, 2.0f, 3.0f);
        constexpr flcn::Vec3 INF_VEC3(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                      flcn::constants::INFINITY_F);
        constexpr flcn::Vec3 NAN_VEC3(flcn::constants::NaN, flcn::constants::NaN, flcn::constants::NaN);
        constexpr flcn::Vec4 NORM_VEC_A4(1.0f, 2.0f, 3.0f, 4.0f);
        constexpr flcn::Vec4 INF_VEC4(flcn::constants::INFINITY_F, flcn::constants::INFINITY_F,
                                      flcn::constants::INFINITY_F, flcn::constants::INFINITY_F);
        constexpr flcn::Vec4 NAN_VEC4(flcn::constants::NaN, flcn::constants::NaN, flcn::constants::NaN,
                                      flcn::constants::NaN);



        /// @test Verify that Vec2::hasInf(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasInf(NORM_VEC_A2) == false);
        static_assert(flcn::hasInf(INF_VEC2) == true);
        static_assert(flcn::hasInf(NAN_VEC2) == false);

        /// @test Verify that Vec2::hasNaN(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasNaN(NORM_VEC_A2) == false);
        static_assert(flcn::hasNaN(INF_VEC2) == false);
        static_assert(flcn::hasNaN(NAN_VEC2) == true);


        /// @test Verify that Vec3::hasInf(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasInf(NORM_VEC_A3) == false);
        static_assert(flcn::hasInf(INF_VEC3) == true);
        static_assert(flcn::hasInf(NAN_VEC3) == false);

        /// @test Verify that Vec3::hasNaN(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasNaN(NORM_VEC_A3) == false);
        static_assert(flcn::hasNaN(INF_VEC3) == false);
        static_assert(flcn::hasNaN(NAN_VEC3) == true);


        /// @test Verify that Vec4::hasInf(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasInf(NORM_VEC_A4) == false);
        static_assert(flcn::hasInf(INF_VEC4) == true);
        static_assert(flcn::hasInf(NAN_VEC4) == false);

        /// @test Verify that Vec4::hasNaN(static wrapper) returns a valid boolean at compile time.
        static_assert(flcn::hasNaN(NORM_VEC_A4) == false);
        static_assert(flcn::hasNaN(INF_VEC4) == false);
        static_assert(flcn::hasNaN(NAN_VEC4) == true);
    } // namespace static_tests
} // namespace



/// +---------------------------------------------------------------------------------------+
/// |                             SCALAR VEC<n> TESTS                                       |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SCALAR) ------------------------

/**
 * @test Verify that the static variant of @ref std::Vec2::hasInf returns True if any of components are IEE754
 *       infinity and False otherwise.
 */
TEST_P(Vec2InfCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasInf(vec));
}


/** @test Verify that the static variant of @ref std::Vec2::hasInf returns False for integral types. */
TYPED_TEST(Vec2UtilsIntTests, StaticWrapper_HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasInf(flcn::Vec2(value, value)));
}


/**
 * @test Verify that the static variant of @ref std::Vec2::hasNaN returns True if any of components are IEE754
 *       NaN(Not-a-Number) and False otherwise.
 */
TEST_P(Vec2NaNCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasNaN(vec));
}


/** @test Verify that the static variant of @ref std::Vec2::hasNaN returns False for integral types. */
TYPED_TEST(Vec2UtilsIntTests, StaticWrapper_HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasNaN(flcn::Vec2(value, value)));
}


// ------------------------ VEC3(SCALAR) ------------------------

/**
 * @test Verify that the static variant of @ref std::Vec3::hasInf returns True if any of components are IEE754
 *       infinity and False otherwise.
 */
TEST_P(Vec3InfCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasInf(vec));
}


/** @test Verify that the static variant of @ref std::Vec3::hasInf returns False for integral types. */
TYPED_TEST(Vec3UtilsIntTests, StaticWrapper_HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasInf(flcn::Vec3(value, value, value)));
}


/**
 * @test Verify that the static variant of @ref std::Vec3::hasNaN returns True if any of components are IEE754
 *       NaN(Not-a-Number) and False otherwise.
 */
TEST_P(Vec3NaNCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasNaN(vec));
}


/** @test Verify that the static variant of @ref std::Vec3::hasNaN returns False for integral types. */
TYPED_TEST(Vec3UtilsIntTests, StaticWrapper_HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasNaN(flcn::Vec3(value, value, value)));
}


// ------------------------ VEC4(SCALAR) ------------------------

/**
 * @test Verify that the static variant of @ref std::Vec4::hasInf returns True if any of components are IEE754
 *       infinity and False otherwise.
 */
TEST_P(Vec4InfCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasInf(vec));
}


/** @test Verify that the static variant of @ref std::Vec4::hasInf returns False for integral types. */
TYPED_TEST(Vec4UtilsIntTests, StaticWrapper_HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasInf(flcn::Vec4(value, value, value, value)));
}


/**
 * @test Verify that the static variant of @ref std::Vec4::hasNaN returns True if any of components are IEE754
 *       NaN(Not-a-Number) and False otherwise.
 */
TEST_P(Vec4NaNCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasNaN(vec));
}


/** @test Verify that the static variant of @ref std::Vec4::hasNaN returns False for integral types. */
TYPED_TEST(Vec4UtilsIntTests, StaticWrapper_HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasNaN(flcn::Vec4(value, value, value, value)));
}



/// +---------------------------------------------------------------------------------------+
/// |                              SIMD VEC<n> TESTS                                        |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------

/**
 * @test Verify that the static variant of @ref std::Vec2::hasInf returns True if any of components are IEE754
 *       infinity and False otherwise.
 */
TEST_P(SimdVec2InfCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasInf(vec));
}


/** @test Verify that the static variant of @ref std::Vec2::hasInf returns False for integral types. */
TYPED_TEST(SimdVec2UtilsIntTests, StaticWrapper_HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasInf(flcn::simd::Vec2(value, value)));
}


/**
 * @test Verify that the static variant of @ref std::Vec2::hasNaN returns True if any of components are IEE754
 *       NaN(Not-a-Number) and False otherwise.
 */
TEST_P(SimdVec2NaNCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasNaN(vec));
}


/** @test Verify that the static variant of @ref std::Vec2::hasNaN returns False for integral types. */
TYPED_TEST(SimdVec2UtilsIntTests, StaticWrapper_HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasNaN(flcn::simd::Vec2(value, value)));
}


// ------------------------ VEC3(SIMD) ------------------------

/**
 * @test Verify that the static variant of @ref std::Vec3::hasInf returns True if any of components are IEE754
 *       infinity and False otherwise.
 */
TEST_P(SimdVec3InfCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsInfinity)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasInf(vec));
}


/** @test Verify that the static variant of @ref std::Vec3::hasInf returns False for integral types. */
TYPED_TEST(SimdVec3UtilsIntTests, StaticWrapper_HasInf_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasInf(flcn::simd::Vec3(value, value, value)));
}


/**
 * @test Verify that the static variant of @ref std::Vec3::hasNaN returns True if any of components are IEE754
 *       NaN(Not-a-Number) and False otherwise.
 */
TEST_P(SimdVec3NaNCheckerTests, StaticWrapper_ReturnTrueIfAnyComponentIsNaN)
{
    const auto& [vec, expected] = GetParam();
    EXPECT_EQ(expected, flcn::hasNaN(vec));
}


/** @test Verify that the static variant of @ref std::Vec3::hasNaN returns False for integral types. */
TYPED_TEST(SimdVec3UtilsIntTests, StaticWrapper_HasNaN_ReturnsFalseForIntegrals)
{
    const auto value = TypeParam(1);
    EXPECT_FALSE(flcn::hasNaN(flcn::simd::Vec3(value, value, value)));
}


// ------------------------ VEC4(SIMD) ------------------------

/** @} */
