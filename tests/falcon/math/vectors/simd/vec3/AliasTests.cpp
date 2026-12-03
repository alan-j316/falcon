/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: November 10, 2026
 *
 * @brief Verify alias for @ref flcn::simd::Vec3 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Vec3_Alias
 * @{
 */

/** @test Verify that flcn::simd::Vec3[] are alias wrappers for integral and floating-point 3D vector. */
namespace
{
    /** @test Verify @ref flcn::simd::Vec3b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3b::ValueType, int8_t> && "Vec3b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3b, flcn::simd::Vec3<int8_t>> && "Vec3b must be an alias of Vec3<int8_t>");


    /** @test Verify @ref flcn::simd::Vec3ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3ub::ValueType, uint8_t> && "Vec3ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3ub, flcn::simd::Vec3<uint8_t>> && "Vec3ub must be an alias of Vec3<uint8_t>");


    /** @test Verify @ref flcn::simd::Vec3I has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3i::ValueType, int32_t> && "Vec3I must contain int32_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3i, flcn::simd::Vec3<int32_t>> && "Vec3I must be an alias of Vec3<int32_t>");


    /** @test Verify @ref flcn::simd::Vec3u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3u::ValueType, uint32_t> && "Vec3u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3u, flcn::simd::Vec3<uint32_t>> && "Vec3u must be an alias of Vec3<uint32_t>");


    /** @test Verify @ref flcn::simd::Vec3f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3f::ValueType, float> &&
                  "Vec3f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::simd::Vec3f, flcn::simd::Vec3<float>> && "Vec3f must be an alias of Vec3<float>");


    /** @test Verify @ref flcn::simd::Vec3ll has `int64t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3ll::ValueType, int64_t> && "Vec3ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3ll, flcn::simd::Vec3<int64_t>> && "Vec3ll must be an alias of Vec3<int64_t>");


    /** @test Verify @ref flcn::simd::Vec3d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3d::ValueType, double> &&
                  "Vec3d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::simd::Vec3d, flcn::simd::Vec3<double>> && "Vec3d must be an alias of Vec3<double>");


    /** @test Verify @ref flcn::simd::Vec3ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec3ull::ValueType, uint64_t> && "Vec3ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec3ull, flcn::simd::Vec3<uint64_t>> && "Vec3ull must be an alias of Vec3<uint64_t>");
} // namespace

/** @} */
