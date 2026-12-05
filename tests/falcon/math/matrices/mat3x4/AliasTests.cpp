/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 21, 2026
 *
 * @brief Verify alias for @ref flcn::Mat3x4 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Mat3x4TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Mat3x4_Alias
 * @{
 */

/** @test Verify that flcn::Mat3x4[] are alias wrappers for integral and floating-point 4D matrix. */
namespace
{
    /** @test Verify @ref flcn::Mat3x4b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4b::ValueType, int8_t> && "Mat3x4b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4b, flcn::Mat3x4<int8_t>> && "Mat3x4b must be an alias of Mat3x4<int8_t>");


    /** @test Verify @ref flcn::Mat3x4ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4ub::ValueType, uint8_t> && "Mat3x4ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4ub, flcn::Mat3x4<uint8_t>> && "Mat3x4ub must be an alias of Mat3x4<uint8_t>");


    /** @test Verify @ref flcn::Mat3x4i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4i::ValueType, int32_t> && "Mat3x4i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4i, flcn::Mat3x4<int32_t>> && "Mat3x4i must be an alias of Mat3x4<int32_t>");


    /** @test Verify @ref flcn::Mat3x4u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4u::ValueType, uint32_t> && "Mat3x4u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4u, flcn::Mat3x4<uint32_t>> && "Mat3x4u must be an alias of Mat3x4<uint32_t>");


    /** @test Verify @ref flcn::Mat3x4f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4f::ValueType, float> &&
                  "Mat3x4f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat3x4f, flcn::Mat3x4<float>> && "Mat3x4f must be an alias of Mat3x4<float>");


    /** @test Verify @ref flcn::Mat3x4ll has `int64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4ll::ValueType, int64_t> && "Mat3x4ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4ll, flcn::Mat3x4<int64_t>> && "Mat3x4ll must be an alias of Mat3x4<int64_t>");


    /** @test Verify @ref flcn::Mat3x4d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4d::ValueType, double> &&
                  "Mat3x4d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat3x4d, flcn::Mat3x4<double>> && "Mat3x4d must be an alias of Mat3x4<double>");


    /** @test Verify @ref flcn::Mat3x4ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat3x4ull::ValueType, uint64_t> && "Mat3x4ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Mat3x4ull, flcn::Mat3x4<uint64_t>> && "Mat3x4ull must be an alias of Mat3x4<uint64_t>");

} // namespace

/** @} */
