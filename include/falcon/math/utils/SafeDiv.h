#pragma once
/**
 * @file SafeDiv.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief $BRIEF$
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/Vec"


/**
 *  @addtogroup Falcon_Math_SafeDiv
 *  @{
 */

namespace flcn
{
    /// +---------------------------------------------------------------------------------------+
    /// |                            VEC2, VEC3, VEC4 (SCALAR)                                  |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SCALAR) ------------------------

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec2<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A new @ref Vec2 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors contains NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec2<T, S> safeDiv(const Vec2<T>& vec, S scalar) noexcept;


    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec2<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over mathematical
     *       invalidity (Division by Zero) when reporting status.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A new @ref Vec2 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec2<T, S> tryDiv(const Vec2<T>& vec, S scalar, OperationStatus& status) noexcept;


    // ------------------------ VEC3(SCALAR) ------------------------

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec3<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A new @ref Vec3 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec3<T, S> safeDiv(const Vec3<T>& vec, S scalar) noexcept;


    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec3<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over mathematical
     *       invalidity (Division by Zero) when reporting status.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A new @ref Vec3 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec3<T, S> tryDiv(const Vec3<T>& vec, S scalar, OperationStatus& status) noexcept;


    // ------------------------ VEC4(SCALAR) ------------------------

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec4<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note Returns a zero-vector if attempting to divide by zero (or below the epsilon threshold), or if any
     *       operand contains NaN.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A new @ref Vec4 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec4<T, S> safeDiv(const Vec4<T>& vec, S scalar) noexcept;


    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN components,
     *       returns a zero vector.
     * @note Promotes the result to the wider type using @ref PromotedVec4<T, S>.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over mathematical
     *       invalidity (Division by Zero) when reporting status.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A new @ref Vec4 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr PromotedVec4<T, S> tryDiv(const Vec4<T>& vec, S scalar, OperationStatus& status) noexcept;


    /// +---------------------------------------------------------------------------------------+
    /// |                             VEC2, VEC3, VEC4 (SIMD)                                   |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SIMD) ------------------------

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN
     *       components, returns a zero vector.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     *
     * @warning The scalar value will be cast to the numeric type of the vector.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A new @ref Vec2 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors contains NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec2<T> safeDiv(const simd::Vec2<T>& vec, S scalar) noexcept;


    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN
     *       components, returns a zero vector.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over
     *       mathematical invalidity (Division by Zero) when reporting status.
     *
     * @warning The scalar value will be cast to the numeric type of the vector.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A new @ref Vec2 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec2<T> tryDiv(const simd::Vec2<T>& vec, S scalar, OperationStatus& status) noexcept;



    // ------------------------ VEC3(SIMD) ------------------------

    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar and return a new vector.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN
     *       components, returns a zero vector.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     *
     * @warning The scalar value will be cast to the numeric type of the vector.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec The vector to divide.
     * @param[in] scalar The value to divide the vector components by.
     *
     * @return A new @ref Vec3 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors contains NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec3<T> safeDiv(const simd::Vec3<T>& vec, S scalar) noexcept;


    /**
     * @brief Compute the component-wise division of @p Vec by @p scalar, return a new vector,
     *        and updates @p status to reflect the result of the operation.
     *
     * @note If @p scalar is zero (or below the epsilon threshold) or this vector contains NaN
     *       components, returns a zero vector.
     * @note Operation is restricted to numeric types via @ref flcn::StrictArithmetic.
     * @note In the event of multiple failure conditions, data corruption (NaN) takes precedence over
     *       mathematical invalidity (Division by Zero) when reporting status.
     *
     * @warning The scalar value will be cast to the numeric type of the vector.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref flcn::StrictArithmetic.
     * @tparam S Numeric type of the scalar. Must satisfy @ref flcn::StrictArithmetic.
     *
     * @param[in] vec     The vector to divide.
     * @param[in] scalar  The value to divide the vector components by.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return A new @ref Vec3 resulting from the division or a zero-vector if the @p scalar is below the
     *         epsilon threshold or if either of the vectors+ has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic S>
    [[nodiscard]] constexpr simd::Vec3<T> tryDiv(const simd::Vec3<T>& vec, S scalar, OperationStatus& status) noexcept;


    // ------------------------ VEC4(SIMD) ------------------------

} // namespace flcn

/** @} */

#include "SafeDiv.tpp"
