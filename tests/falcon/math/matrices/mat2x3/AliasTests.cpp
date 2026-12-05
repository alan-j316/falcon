/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 21, 2026
 *
 * @brief Verify alias for @ref flcn::Mat2x3 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Mat2x3TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Mat2x3_Alias
 * @{
 */

namespace
{
    /** @test Verify @ref flcn::Mat2x3b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3b::ValueType, int8_t> && "Mat2x3b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3b, flcn::Mat2x3<int8_t>> && "Mat2x3b must be an alias of Mat2x3<int8_t>");


    /** @test Verify @ref flcn::Mat2x3ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3ub::ValueType, uint8_t> && "Mat2x3ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3ub, flcn::Mat2x3<uint8_t>> && "Mat2x3ub must be an alias of Mat2x3<uint8_t>");


    /** @test Verify @ref flcn::Mat2x3i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3i::ValueType, int32_t> && "Mat2x3i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3i, flcn::Mat2x3<int32_t>> && "Mat2x3i must be an alias of Mat2x3<int32_t>");


    /** @test Verify @ref flcn::Mat2x3u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3u::ValueType, uint32_t> && "Mat2x3u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3u, flcn::Mat2x3<uint32_t>> && "Mat2x3u must be an alias of Mat2x3<uint32_t>");


    /** @test Verify @ref flcn::Mat2x3f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3f::ValueType, float> &&
                  "Mat2x3f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat2x3f, flcn::Mat2x3<float>> && "Mat2x3f must be an alias of Mat2x3<float>");


    /** @test Verify @ref flcn::Mat2x3ll has `int64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3ll::ValueType, int64_t> && "Mat2x3ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3ll, flcn::Mat2x3<int64_t>> && "Mat2x3ll must be an alias of Mat2x3<int64_t>");


    /** @test Verify @ref flcn::Mat2x3d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3d::ValueType, double> &&
                  "Mat2x3d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat2x3d, flcn::Mat2x3<double>> && "Mat2x3d must be an alias of Mat2x3<double>");


    /** @test Verify @ref flcn::Mat2x3ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2x3ull::ValueType, uint64_t> && "Mat2x3ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Mat2x3ull, flcn::Mat2x3<uint64_t>> && "Mat2x3ull must be an alias of Mat2x3<uint64_t>");

} // namespace

/** @} */
