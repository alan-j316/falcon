#pragma once
/**
 * @file SwizzleTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Test fixture for testing vector swizzling.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"

#include <falcon/math/utils/Swizzle.h>
#include <falcon/math/vectors/Vec2.h>
#include <falcon/math/vectors/Vec3.h>
#include <falcon/math/vectors/Vec4.h>
#include <falcon/math/vectors/simd/Vec2.h>
#include <falcon/math/vectors/simd/Vec3.h>

using namespace flcn::axis;
using namespace flcn::colors;
using namespace flcn::stp;



/// +---------------------------------------------------------------------------------------+
/// |                           VEC2, VEC3, VEC4 (SCALAR)                                   |
/// +---------------------------------------------------------------------------------------+

/**
 * @brief Test fixture for @ref flcn::Vec2 swizzling.
 */
template <typename>
class Vec2SwizzlingTests: public testing::Test
{};
TYPED_TEST_SUITE(Vec2SwizzlingTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec3 swizzling.
 */
template <typename>
class Vec3SwizzlingTests: public testing::Test
{};
TYPED_TEST_SUITE(Vec3SwizzlingTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::Vec4 swizzling.
 */
template <typename>
class Vec4SwizzlingTests: public ::testing::Test
{};
TYPED_TEST_SUITE(Vec4SwizzlingTests, SupportedArithmeticTypes);


/// +---------------------------------------------------------------------------------------+
/// |                            VEC2, VEC3, VEC4 (SIMD)                                    |
/// +---------------------------------------------------------------------------------------+


/**
 * @brief Test fixture for @ref flcn::simd::Vec2 swizzling.
 */
template <typename>
class SimdVec2SwizzlingTests: public testing::Test
{};
TYPED_TEST_SUITE(SimdVec2SwizzlingTests, SupportedArithmeticTypes);


/**
 * @brief Test fixture for @ref flcn::simd::Vec3 swizzling.
 */
template <typename>
class SimdVec3SwizzlingTests: public testing::Test
{};
TYPED_TEST_SUITE(SimdVec3SwizzlingTests, SupportedArithmeticTypes);