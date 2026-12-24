#pragma once
/**
 * @file MemoryTestFixture.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 03, 2026
 *
 * @brief Test fixture for Vector, Matrix, and Quaternion storage accessors.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "CommonSetup.h"

#include <falcon/math/utils/Memory.h>
#include <falcon/math/vectors/Vec2.h>
#include <falcon/math/vectors/Vec3.h>
#include <falcon/math/vectors/Vec4.h>
#include <falcon/math/vectors/simd/Vec2.h>
#include <falcon/math/vectors/simd/Vec3.h>


/**
 * @brief Test fixture for @ref flcn::Vec2 ptr.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec2StoragePtrTests: public testing::Test
{
public:
    flcn::Vec2<T> vec;

protected:
    void SetUp() override { vec = { T(7), T(12) }; }
};
TYPED_TEST_SUITE(Vec2StoragePtrTests, SupportedArithmeticTypes);



/**
 * @brief Test fixture for @ref flcn::Vec3 ptr.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class Vec3StoragePtrTests: public testing::Test
{
public:
    flcn::Vec3<T> vec;

protected:
    void SetUp() override { vec = { T(7), T(12), T(27) }; }
};
TYPED_TEST_SUITE(Vec3StoragePtrTests, SupportedArithmeticTypes);



/**
 * @brief Test fixture for @ref flcn::simd::Vec2 store and storeUnaligned.
 * @tparam T The scalar type (e.g., float, double) used for the vectors.
 */
template <typename T>
class SimdVec2StorageTests: public testing::Test
{
protected:
    flcn::simd::Vec2<T> _vec;

    void SetUp() override { _vec = { T(7), T(12) }; }
};
TYPED_TEST_SUITE(SimdVec2StorageTests, SupportedArithmeticTypes);
