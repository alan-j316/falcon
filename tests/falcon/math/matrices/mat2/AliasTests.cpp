/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 14, 2026
 *
 * @brief @test Verify alias for @ref flcn::Mat2 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Mat2TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Mat2x2_Alias
 * @{
 */

namespace
{
    /** @test Verify @ref flcn::Mat2b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2b::ValueType, int8_t> && "Mat2b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Mat2b, flcn::Mat2<int8_t>> && "Mat2b must be an alias of Mat2<int8_t>");


    /** @test Verify @ref flcn::Mat2ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2ub::ValueType, uint8_t> && "Mat2ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Mat2ub, flcn::Mat2<uint8_t>> && "Mat2ub must be an alias of Mat2<uint8_t>");


    /** @test Verify @ref flcn::Mat2i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2i::ValueType, int32_t> && "Mat2i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Mat2i, flcn::Mat2<int32_t>> && "Mat2i must be an alias of Mat2<int32_t>");


    /** @test Verify @ref flcn::Mat2u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2u::ValueType, uint32_t> && "Mat2u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Mat2u, flcn::Mat2<uint32_t>> && "Mat2u must be an alias of Mat2<uint32_t>");


    /** @test Verify @ref flcn::Mat2f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2f::ValueType, float> &&
                  "Mat2f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat2f, flcn::Mat2<float>> && "Mat2f must be an alias of Mat2<float>");


    /** @test Verify @ref flcn::Mat2ll has `int64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2ll::ValueType, int64_t> && "Mat2ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Mat2ll, flcn::Mat2<int64_t>> && "Mat2ll must be an alias of Mat2<int64_t>");


    /** @test Verify @ref flcn::Mat2d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2d::ValueType, double> &&
                  "Mat2d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat2d, flcn::Mat2<double>> && "Mat2d must be an alias of Mat2<double>");


    /** @test Verify @ref flcn::Mat2ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat2ull::ValueType, uint64_t> && "Mat2ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Mat2ull, flcn::Mat2<uint64_t>> && "Mat2ull must be an alias of Mat2<uint64_t>");

} // namespace

/** @} */
