#pragma once
/**
 * @file Magnitude.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Static wrapper for vector magnitude.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */



#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"

#include <falcon/core/traits/MathTraits.h>

namespace flcn
{

    /// @addtogroup Falcon_Math_Functions
    /// @{

    /**
     * @name Magnitude(Length)
     * @brief Functions for computing vector magnitude and squared magnitude(length).
     *
     * \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * \f$ \|\mathbf{v}\|^2 = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @{
     */

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p Vec.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> mag(const Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> mag(const Vec3<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> mag(const Vec4<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T mag(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> mag(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the squared magnitude(length) of @p Vec.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T magSq(const Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T magSq(const Vec3<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T magSq(const Vec4<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T magSq(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T magSq(const simd::Vec3<T>& vec) noexcept;

    /** @} Magnitude(Length) */


    /**
     * @name Manhattan Length
     * @brief Functions for computing Manhattan length (L1 Norm).
     *
     * \f$ \|\mathbf{v}\|_1 = \sum_{i=1}^{n} |v_i| \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @{
     */

    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanNorm(const Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanNorm(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanNorm(const Vec3<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanNorm(const Vec4<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanNorm(const simd::Vec3<T>& vec) noexcept;

    /** @} Manhattan Length */



    /**
     * @name Chebyshev Length
     * @brief Functions for computing Chebyshev length (L∞ Norm).
     *
     * \f$ \|\mathbf{v}\|_\infty = \max_{i=1}^{n} |v_i| \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @{
     */

    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevNorm(const Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevNorm(const Vec3<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevNorm(const Vec4<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevNorm(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevNorm(const simd::Vec3<T>& vec) noexcept;

    /** @} Chebyshev Length */

    /// @} Falcon_Math_Functions

} // namespace flcn



#include "Magnitude.tpp"
