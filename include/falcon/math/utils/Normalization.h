#pragma once
/**
 * @file Normalization.h
 * @author Alan Abraham P Kochumon
 * @date Created on: November 28, 2026
 *
 * @brief Vector normalization.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"


namespace flcn
{
    /// @addtogroup Falcon_Math_Functions
    /// @{

    /**
     * @name Vector Normalization
     * @brief Functions for vector normalization.
     *
     * \f$ \mathbf{\hat{v}} = \frac{\mathbf{v}}{\|\mathbf{v}\|} \f$
     *
     * @note - To maintain precision, result components are promoted to their
     *         corresponding floating-point representation via @ref Magnitude.
     * @note - All variations of normalize performs assertion for division by zero, resulting
     *         from zero-length vector, in **Debug mode**.
     * @note - @ref safeNormalize returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs.
     * @note - @ref tryNormalize returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs, and provides a status of operations.
     * @note - All operations require vectors that satisfy @re StrictArithmetic.
     * @note - simd::Vec<n> normalization is constrained to floating point types.
     *
     * @{
     */

    /**
     * @brief Compute the normalized (unit) form of @p Vec.
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to normalize.
     * @return A vector with a magnitude of 1.0.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec2<Magnitude<T>> normalize(const Vec2<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec3<Magnitude<T>> normalize(const Vec3<T>& vec) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec4<Magnitude<T>> normalize(const Vec4<T>& vec) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> normalize(const simd::Vec2<T>& vec) noexcept;
    template <FPArithmetic T>
    constexpr simd::Vec2<T> normalize(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> normalize(const simd::Vec3<T>& vec) noexcept;



    /**
     * @brief Compute the normalized (unit) form of @p Vec.
     * @note This is a safe operation. If the vector's magnitude falls below the internal
     *       epsilon, or if it contains NaN components, division by zero is bypassed.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec The vector to be normalized.
     *
     * @return A vector with a magnitude of 1.0, or a zero-vector if the original magnitude is below the
     *         epsilon threshold or if the vector has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec2<Magnitude<T>> safeNormalize(const Vec2<T>& vec) noexcept
        requires StrictArithmetic<T>;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec3<Magnitude<T>> safeNormalize(const Vec3<T>& vec) noexcept
        requires StrictArithmetic<T>;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec4<Magnitude<T>> safeNormalize(const Vec4<T>& vec) noexcept
        requires StrictArithmetic<T>;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> safeNormalize(const simd::Vec2<T>& vec) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> safeNormalize(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the normalized (unit) form of @p Vec and
     *        set @p status to the normalization operation result.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec     The vector to be normalized.
     * @param[out] status The status flag to store the status of the current operation result.*
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A vector with a magnitude of 1.0, or a zero-vector if the original magnitude is below the
     *         epsilon threshold or if the vector has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec2<Magnitude<T>> tryNormalize(const Vec2<T>& vec, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec3<Magnitude<T>> tryNormalize(const Vec3<T>& vec, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Vec4<Magnitude<T>> tryNormalize(const Vec4<T>& vec, OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> tryNormalize(const simd::Vec2<T>& vec, OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> tryNormalize(const simd::Vec3<T>& vec, OperationStatus& status) noexcept;

    /** @} Vector Normalization */

    /// @} Falcon_Math_Functions

} // namespace flcn

#include "Normalization.tpp"
