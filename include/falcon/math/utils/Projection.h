#pragma once
/**
 * @file Projection.h
 * @author Alan Abraham P Kochumon
 * @date Created on: November 28, 2026
 *
 * @brief Vector projection and rejection.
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
     * @name Projection
     * @brief Functions for vector projection.
     *
     * For two vectors \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     *
     * Project:
     * \f[
     *     \text{proj}_{\mathbf{b}} \mathbf{a} =
     *     \frac{\mathbf{a} \cdot \mathbf{b}}{\|\mathbf{b}\|^2} \mathbf{b}
     * \f]
     *
     * Project Norm:
     * \f[
     *     \text{proj}_{\mathbf{b}} \mathbf{a} = (\mathbf{a} \cdot \mathbf{b}) \mathbf{\hat{b}}
     * \f]
     *
     * @note - projectNorm variants are faster when we are projection onto a **unit** vector.
     * @note - Promotes the result to the wider type using @ref PromotedMat[N]<T, U>.
     * @note - All variations of project performs assertion for division by zero, resulting
     *         from zero-length vector, in **Debug mode**.
     * @note - @ref tryProject returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs.
     * @note - @ref tryProject returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs, and provides a status of operations.
     * @note - All operations require vectors that satisfy @re StrictArithmetic.
     * @note - simd::Vec<n> projection is constrained to floating point types.
     *
     * @{
     */

    /**
     * @brief Project the @p Vec vector onto the @p onto vector.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to project.
     * @param[in] onto The vector to project onto.
     *
     * @return The projected vector.
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> project(const Vec2<T>& vec, const Vec2<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> project(const Vec3<T>& vec, const Vec3<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> project(const Vec4<T>& vec, const Vec4<U>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> project(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> project(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto) noexcept;


    /**
     * @brief Project the @p Vec vector onto the **unit** @p onto vector.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to project.
     * @param[in] onto The vector to project onto.
     *
     * @return The projected vector.
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> projectNorm(const Vec2<T>& vec, const Vec2<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> projectNorm(const Vec3<T>& vec, const Vec3<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> projectNorm(const Vec4<T>& vec, const Vec4<U>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> projectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> projectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto) noexcept;


    /**
     * @brief Project the @p Vec vector onto the @p onto vector.
     * @note This is a safe operation. If the @p onto vector's magnitude falls below the internal
     *       epsilon, or if either vector contains NaN components, projection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to project.
     * @param[in] onto The vector to project onto.
     *
     * @return The projected vector or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> safeProject(const Vec2<T>& vec, const Vec2<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> safeProject(const Vec3<T>& vec, const Vec3<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> safeProject(const Vec4<T>& vec, const Vec4<U>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> safeProject(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> safeProject(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto) noexcept;


    /**
     * @brief Project the @p Vec vector onto the **unit** @p onto vector.
     * @note This is a safe operation. If either vector contains NaN components, projection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to project.
     * @param[in] onto The vector to project onto.
     *
     * @return The projected vector or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> safeProjectNorm(const Vec2<T>& vec, const Vec2<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> safeProjectNorm(const Vec3<T>& vec, const Vec3<U>& onto) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> safeProjectNorm(const Vec4<T>& vec, const Vec4<U>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> safeProjectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> safeProjectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto) noexcept;

    /**
     * @brief Project the @p Vec vector onto the @p onto vector and set @p status to the
     * @note This is a safe operation. If the @p onto vector's magnitude falls below the internal
     *       epsilon, or if either vector contains NaN components, projection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec     The vector to project.
     * @param[in] onto    The vector to project onto.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return The projected vector or a zero-vector if projected onto a zero-length vector or if either
     *         vector has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> tryProject(const Vec2<T>& vec, const Vec2<U>& onto,
                                                               OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> tryProject(const Vec3<T>& vec, const Vec3<U>& onto,
                                                               OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> tryProject(const Vec4<T>& vec, const Vec4<U>& onto,
                                                               OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> tryProject(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto,
                                                     OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> tryProject(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto,
                                                     OperationStatus& status) noexcept;

    /**
     * @brief Project the @p Vec vector onto the **unit** @p onto vector and set @p status to the
     *        projection operation result.
     * @note This is a safe operation. If either vector contains NaN components, projection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec     The vector to project.
     * @param[in] onto    The vector to project onto.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return The projected vector or a zero-vector if projected onto a zero-length vector or if either
     *         vector has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> tryProjectNorm(const Vec2<T>& vec, const Vec2<U>& onto,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> tryProjectNorm(const Vec3<T>& vec, const Vec3<U>& onto,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> tryProjectNorm(const Vec4<T>& vec, const Vec4<U>& onto,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> tryProjectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& onto,
                                                         OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> tryProjectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& onto,
                                                         OperationStatus& status) noexcept;

    /** @} Projection */



    /**
     * @name Rejection
     * @brief Functions for vector rejection.
     *
     * For two vectors \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     *
     * Reject:
     * \f$ \text{rej}_{\mathbf{b}} \mathbf{a} = \mathbf{a} - \text{proj}_{\mathbf{b}} \mathbf{a} \f$
     *
     * Reject Norm:
     * \f$ \text{rej}_{\mathbf{b}} \mathbf{a} = \mathbf{a} - \text{proj}_{\mathbf{\hat{b}}} \mathbf{a} \f$
     *
     * @note - projectNorm variants are faster when we are rejection onto a **unit** vector.
     * @note - Promotes the result to the wider type using @ref PromotedFloatVec2<T, U>.
     * @note - All variations of reject performs assertion for division by zero, resulting
     *         from zero-length vector, in **Debug mode**.
     * @note - @ref tryReject returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs.
     * @note - @ref tryReject returns zero vector, when an invalid state(NaN) is provided,
     *         or when division by zero occurs, and provides a status of operations.
     * @note - All operations require vectors that satisfy @re StrictArithmetic.
     * @note - simd::Vec<n> rejection is constrained to floating point types.
     *
     * @{
     */


    /**
     * @brief Reject the @p Vec vector from the @p from vector.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to be rejected.
     * @param[in] from The vector to reject from.
     *
     * @return The perpendicular vector component.
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> reject(const Vec2<T>& vec, const Vec2<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> reject(const Vec3<T>& vec, const Vec3<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> reject(const Vec4<T>& vec, const Vec4<U>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> reject(const simd::Vec2<T>& vec, const simd::Vec2<T>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> reject(const simd::Vec3<T>& vec, const simd::Vec3<T>& from) noexcept;


    /**
     * @brief Reject the @p Vec vector from the **unit** @p from vector.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to be rejected.
     * @param[in] from The vector to reject from.
     *
     * @return The perpendicular vector component.
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> rejectNorm(const Vec2<T>& vec, const Vec2<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> rejectNorm(const Vec3<T>& vec, const Vec3<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> rejectNorm(const Vec4<T>& vec, const Vec4<U>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> rejectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> rejectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& from) noexcept;


    /**
     * @brief Reject the @p Vec vector from the @p from vector.
     * @note This is a safe operation. If the @p from vector's magnitude falls below the internal
     *       epsilon, or if either vector contains NaN components, rejection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to reject.
     * @param[in] from The vector to reject from.
     *
     * @return The perpendicular vector component or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> safeReject(const Vec2<T>& vec, const Vec2<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> safeReject(const Vec3<T>& vec, const Vec3<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> safeReject(const Vec4<T>& vec, const Vec4<U>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> safeReject(const simd::Vec2<T>& vec, const simd::Vec2<T>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> safeReject(const simd::Vec3<T>& vec, const simd::Vec3<T>& from) noexcept;


    /**
     * @brief Reject the @p Vec vector from the **unit** @p from vector.
     * @note This is a safe operation. If either vector contains NaN components, rejection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec  The vector to reject.
     * @param[in] from The vector to reject from.
     *
     * @return The perpendicular vector component or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> safeRejectNorm(const Vec2<T>& vec, const Vec2<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> safeRejectNorm(const Vec3<T>& vec, const Vec3<U>& from) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> safeRejectNorm(const Vec4<T>& vec, const Vec4<U>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> safeRejectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& from) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> safeRejectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& from) noexcept;


    /**
     * @brief Reject the @p Vec vector from the @p from vector and set @p status to the result of
     *        rejection operation.
     * @note This is a safe operation. If the @p from vector's magnitude falls below the internal
     *       epsilon, or if either vector contains NaN components, rejection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec     The vector to reject.
     * @param[in] from    The vector to reject from.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return The perpendicular vector component or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec2<T, U> tryReject(const Vec2<T>& vec, const Vec2<U>& from,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec3<T, U> tryReject(const Vec3<T>& vec, const Vec3<U>& from,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedFloatVec4<T, U> tryReject(const Vec4<T>& vec, const Vec4<U>& from,
                                                              OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> tryReject(const simd::Vec2<T>& vec, const simd::Vec2<T>& from,
                                                    OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> tryReject(const simd::Vec3<T>& vec, const simd::Vec3<T>& from,
                                                    OperationStatus& status) noexcept;


    /**
     * @brief Reject the @p Vec vector from the **unit** @p from vector.
     * @note This is a safe operation. If either vector contains NaN components, rejection is bypassed.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] vec     The vector to reject.
     * @param[in] from    The vector to reject from.
     * @param[out] status The status flag to store the status of the current operation result.
     *                    For details on status codes see @ref OperationStatus.
     *
     * @return The perpendicular vector component or a zero-vector if projected onto a zero-length vector
     *         or if either of the vectors has NaN(Not-a-Number) component(s).
     */
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec2<T, U> tryRejectNorm(const Vec2<T>& vec, const Vec2<U>& from,
                                                             OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> tryRejectNorm(const Vec3<T>& vec, const Vec3<U>& from,
                                                             OperationStatus& status) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec4<T, U> tryRejectNorm(const Vec4<T>& vec, const Vec4<U>& from,
                                                             OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec2<T> tryRejectNorm(const simd::Vec2<T>& vec, const simd::Vec2<T>& from,
                                                        OperationStatus& status) noexcept;

    /// @overload
    template <FPArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> tryRejectNorm(const simd::Vec3<T>& vec, const simd::Vec3<T>& from,
                                                        OperationStatus& status) noexcept;

    /** @} Rejection */

    /// @} Falcon_Math_Functions

} // namespace flcn


#include "Projection.tpp"
