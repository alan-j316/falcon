/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 21, 2026
 *
 * @brief Verify alias for @ref flcn::Mat4x3 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Mat4x3TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Mat4x3_Alias
 * @{
 */

/** @test Verify that flcn::Mat4x3[] are alias wrappers for integral and floating-point 4D matrix. */
namespace
{
    /** @test Verify @ref flcn::Mat4x3b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3b::ValueType, int8_t> && "Mat4x3b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3b, flcn::Mat4x3<int8_t>> && "Mat4x3b must be an alias of Mat4x3<int8_t>");


    /** @test Verify @ref flcn::Mat4x3ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3ub::ValueType, uint8_t> && "Mat4x3ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3ub, flcn::Mat4x3<uint8_t>> &&
                  "Mat4x3ub must be an alias of Mat4x3<uint8_t>");


    /** @test Verify @ref flcn::Mat4x3i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3i::ValueType, int32_t> && "Mat4x3i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3i, flcn::Mat4x3<int32_t>> && "Mat4x3i must be an alias of Mat4x3<int32_t>");


    /** @test Verify @ref flcn::Mat4x3u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3u::ValueType, uint32_t> && "Mat4x3u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3u, flcn::Mat4x3<uint32_t>> &&
                  "Mat4x3u must be an alias of Mat4x3<uint32_t>");


    /** @test Verify @ref flcn::Mat4x3f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3f::ValueType, float> &&
                  "Mat4x3f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat4x3f, flcn::Mat4x3<float>> && "Mat4x3f must be an alias of Mat4x3<float>");


    /** @test Verify @ref flcn::Mat4x3ll has `int64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3ll::ValueType, int64_t> && "Mat4x3ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3ll, flcn::Mat4x3<int64_t>> &&
                  "Mat4x3ll must be an alias of Mat4x3<int64_t>");


    /** @test Verify @ref flcn::Mat4x3d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3d::ValueType, double> &&
                  "Mat4x3d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat4x3d, flcn::Mat4x3<double>> && "Mat4x3d must be an alias of Mat4x3<double>");


    /** @test Verify @ref flcn::Mat4x3ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x3ull::ValueType, uint64_t> && "Mat4x3ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Mat4x3ull, flcn::Mat4x3<uint64_t>> &&
                  "Mat4x3ull must be an alias of Mat4x3<uint64_t>");

} // namespace

/** @} */
