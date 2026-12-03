/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 02, 2026
 *
 * @brief Verify alias for @ref flcn::Vec3 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Vec3_Alias
 * @{
 */

/** @test Verify that flcn::Vec3[] are alias wrappers for integral and floating-point 3D vector. */
namespace
{
    /** @test Verify @ref flcn::Vec3b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3b::ValueType, int8_t> && "Vec3b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Vec3b, flcn::Vec3<int8_t>> && "Vec3b must be an alias of Vec3<int8_t>");


    /** @test Verify @ref flcn::Vec3ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3ub::ValueType, uint8_t> && "Vec3ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Vec3ub, flcn::Vec3<uint8_t>> && "Vec3ub must be an alias of Vec3<uint8_t>");


    /** @test Verify @ref flcn::Vec3i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3i::ValueType, int32_t> && "Vec3i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Vec3i, flcn::Vec3<int32_t>> && "Vec3i must be an alias of Vec3<int32_t>");


    /** @test Verify @ref flcn::Vec3u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3u::ValueType, uint32_t> && "Vec3u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Vec3u, flcn::Vec3<uint32_t>> && "Vec3u must be an alias of Vec3<uint32_t>");


    /** @test Verify @ref flcn::Vec3f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3f::ValueType, float> &&
                  "Vec3f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Vec3f, flcn::Vec3<float>> && "Vec3f must be an alias of Vec3<float>");


    /** @test Verify @ref flcn::Vec3LL has `int64t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3ll::ValueType, int64_t> && "Vec3LL must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Vec3ll, flcn::Vec3<int64_t>> && "Vec3LL must be an alias of Vec3<int64_t>");


    /** @test Verify @ref flcn::Vec3d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3d::ValueType, double> &&
                  "Vec3d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Vec3d, flcn::Vec3<double>> && "Vec3d must be an alias of Vec3<double>");


    /** @test Verify @ref flcn::Vec3ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Vec3ull::ValueType, uint64_t> && "Vec3ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Vec3ull, flcn::Vec3<uint64_t>> && "Vec3ull must be an alias of Vec3<uint64_t>");
} // namespace

/** @} */
