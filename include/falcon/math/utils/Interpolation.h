#pragma once
/**
 * @file Interpolation.h
 * @author Alan Abraham P Kochumon
 * @date Created on: November 26, 2026
 *
 * @brief Vector and Quaternion interpolation functions(mix, slerp).
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"


/**
 *  @addtogroup Falcon_Math_Interpolation
 *  @{
 */

namespace flcn
{

    /// @addtogroup Falcon_Math_Functions
    /// @{

    /**
     * @name Mix(LERP) Functions
     * @brief Functions for linear interpolation(Mix).
     *
     * For two vectors \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     *     \f[
     *         \mathbf{mixed} = (\text{(1 - factor)} \times \mathbf{a}) - (\text{factor} \times \mathbf{b})
     *     \f]
     *
     * @note All operations require vectors that satisfy @re StrictArithmetic.
     * @note The numeric type of both vectors must be the same.
     * @note The factor must be a floating point type and must be between 0.0f and 1.0f.
     *
     * @{
     */

    /**
     * @brief Linearly interpolate between @p vecA and @p vecB by @p factor.
     *
     * @tparam T The numeric type of vector.
     * @tparam F The numeric type of factor.
     * @param[in] vecA The first vector.
     * @param[in] vecB The second vector.
     * @param[in] factor The mix factor.
     *
     * @return A vector with interpolated values between @p vecA and @p vecB.
     */
    template <Arithmetic T, std::floating_point F>
    [[nodiscard]] constexpr Vec2<T> mix(const Vec2<T>& vecA, const Vec2<T>& vecB, F factor) noexcept;

    /// @overload
    template <Arithmetic T, std::floating_point F>
    [[nodiscard]] constexpr Vec3<T> mix(const Vec3<T>& vecA, const Vec3<T>& vecB, F factor) noexcept;

    /// @overload
    template <Arithmetic T, std::floating_point F>
    [[nodiscard]] constexpr Vec4<T> mix(const Vec4<T>& vecA, const Vec4<T>& vecB, F factor) noexcept;

    /// @overload
    template <std::floating_point T, std::floating_point F>
    [[nodiscard]] constexpr simd::Vec2<T> mix(const simd::Vec2<T>& vecA, const simd::Vec2<T>& vecB, F factor) noexcept;

    /// @overload
    template <std::floating_point T, std::floating_point F>
    [[nodiscard]] constexpr simd::Vec3<T> mix(const simd::Vec3<T>& vecA, const simd::Vec3<T>& vecB, F factor) noexcept;

    /// @} Falcon_Math_Functions

} // namespace flcn

/** @} */

#include "Interpolation.tpp"
