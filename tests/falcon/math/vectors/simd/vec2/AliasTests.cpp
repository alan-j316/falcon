/**
 * @file AliasTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 04, 2026
 *
 * @brief Verify alias for @ref flcn::simd::Vec2 returning correct data type.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec2TestSetup.h"

#include <cstdint>



/**
 * @addtogroup T_Falcon_Vec2_Alias
 * @{
 */

/** @test Verify that flcn::simd::Vec2[] are alias wrappers for integral and floating-point 2D vector. */
namespace
{
    /** @test Verify @ref flcn::simd::Vec2b has `int8_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2b::ValueType, int8_t> && "Vec2b must contain int8_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2b, flcn::simd::Vec2<int8_t>> && "Vec2b must be an alias of Vec2<int8_t>");


    /** @test Verify @ref flcn::simd::Vec2ub has `uint8_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2ub::ValueType, uint8_t> && "Vec2ub must contain uint8_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2ub, flcn::simd::Vec2<uint8_t>> && "Vec2ub must be an alias of Vec2<uint8_t>");


    /** @test Verify @ref flcn::simd::Vec2I has `int32_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2i::ValueType, int32_t> && "Vec2I must contain int32_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2i, flcn::simd::Vec2<int32_t>> && "Vec2I must be an alias of Vec2<int32_t>");


    /** @test Verify @ref flcn::simd::Vec2u has `uint32_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2u::ValueType, uint32_t> && "Vec2u must contain uint32_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2u, flcn::simd::Vec2<uint32_t>> && "Vec2u must be an alias of Vec2<uint32_t>");


    /** @test Verify @ref flcn::simd::Vec2f has `float` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2f::ValueType, float> &&
                  "Vec2f must contain single precision floating point elements");
    static_assert(std::is_same_v<flcn::simd::Vec2f, flcn::simd::Vec2<float>> && "Vec2f must be an alias of Vec2<float>");


    /** @test Verify @ref flcn::simd::Vec2ll has `int64t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2ll::ValueType, int64_t> && "Vec2ll must contain int64_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2ll, flcn::simd::Vec2<int64_t>> && "Vec2ll must be an alias of Vec2<int64_t>");


    /** @test Verify @ref flcn::simd::Vec2d has `double` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2d::ValueType, double> &&
                  "Vec2d must contain double precision floating point elements");
    static_assert(std::is_same_v<flcn::simd::Vec2d, flcn::simd::Vec2<double>> && "Vec2d must be an alias of Vec2<double>");


    /** @test Verify @ref flcn::simd::Vec2ull has `uint64_t` ValueType. */
    static_assert(std::is_same_v<flcn::simd::Vec2ull::ValueType, uint64_t> && "Vec2ull must contain uint64_t elements");
    static_assert(std::is_same_v<flcn::simd::Vec2ull, flcn::simd::Vec2<uint64_t>> && "Vec2ull must be an alias of Vec2<uint64_t>");
} // namespace

/** @} */
