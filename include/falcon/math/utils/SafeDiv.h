#pragma once
/**
 * @file SafeDiv.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Safe and Try Division.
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
     * @name Safe Division
     * @brief Functions for safe division.
     *
     * @note Promotes the result to the wider type using @ref PromotedVec[N]<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     *
     * @{
     */

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @tparam T Numeric type of the vector.
     * @tparam S Numeric type of the scalar.
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A vector resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors contains NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec2<T, S> safeDiv(const Vec2<T>& vec, S scalar) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec3<T, S> safeDiv(const Vec3<T>& vec, S scalar) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec4<T, S> safeDiv(const Vec4<T>& vec, S scalar) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec2<T> safeDiv(const simd::Vec2<T>& vec, S scalar) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec3<T> safeDiv(const simd::Vec3<T>& vec, S scalar) noexcept;

    /** @} Safe Division */

    /**
     * @name Try Division
     * @brief Functions for safe division.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec[N]<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over mathematical
     *       invalidity (Division by Zero) when reporting status.
     *
     * @{
     */

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @tparam T Numeric type of the vector.
     * @tparam S Numeric type of the scalar.
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A vector resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec2<T, S> tryDiv(const Vec2<T>& vec, S scalar, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec3<T, S> tryDiv(const Vec3<T>& vec, S scalar, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec4<T, S> tryDiv(const Vec4<T>& vec, S scalar, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec2<T> tryDiv(const simd::Vec2<T>& vec, S scalar, OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec3<T> tryDiv(const simd::Vec3<T>& vec, S scalar, OperationStatus& status) noexcept;

    /** @} Try Division */

    /// @} Falcon_Math_Functions

} // namespace flcn

#include "SafeDiv.tpp"
