/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 21, 2026
 *
 * @brief Verify alias for @ref flcn::Mat4x2 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Mat4x2TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Mat4x2_Alias
 * @{
 */

/** @test Verify that flcn::Mat4x2[] are alias wrappers for integral and floating-point 4D matrix. */
namespace
{
    /** @test Verify @ref flcn::Mat4x2b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2b::ValueType, int8_t> && "Mat4x2b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2b, flcn::Mat4x2<int8_t>> && "Mat4x2b must be an alias of Mat4x2<int8_t>");


    /** @test Verify @ref flcn::Mat4x2ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2ub::ValueType, uint8_t> && "Mat4x2ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2ub, flcn::Mat4x2<uint8_t>> && "Mat4x2ub must be an alias of Mat4x2<uint8_t>");


    /** @test Verify @ref flcn::Mat4x2i has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2i::ValueType, int32_t> && "Mat4x2i must contain int32_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2i, flcn::Mat4x2<int32_t>> && "Mat4x2i must be an alias of Mat4x2<int32_t>");


    /** @test Verify @ref flcn::Mat4x2u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2u::ValueType, uint32_t> && "Mat4x2u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2u, flcn::Mat4x2<uint32_t>> && "Mat4x2u must be an alias of Mat4x2<uint32_t>");


    /** @test Verify @ref flcn::Mat4x2f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2f::ValueType, float> &&
                  "Mat4x2f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat4x2f, flcn::Mat4x2<float>> && "Mat4x2f must be an alias of Mat4x2<float>");


    /** @test Verify @ref flcn::Mat4x2ll has `int64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2ll::ValueType, int64_t> && "Mat4x2ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2ll, flcn::Mat4x2<int64_t>> && "Mat4x2ll must be an alias of Mat4x2<int64_t>");


    /** @test Verify @ref flcn::Mat4x2d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2d::ValueType, double> &&
                  "Mat4x2d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::Mat4x2d, flcn::Mat4x2<double>> && "Mat4x2d must be an alias of Mat4x2<double>");


    /** @test Verify @ref flcn::Mat4x2ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::Mat4x2ull::ValueType, uint64_t> && "Mat4x2ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::Mat4x2ull, flcn::Mat4x2<uint64_t>> && "Mat4x2ull must be an alias of Mat4x2<uint64_t>");

} // namespace

/** @} */
