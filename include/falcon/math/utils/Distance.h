#pragma once
/**
 * @file Distance.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Distance functions.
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
     * @name Euclidean Distance
     * @brief Functions for computing Euclidean (L2) and squared Euclidean distance.
     *
     * For two points \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     * \f[
     *   d(\mathbf{a}, \mathbf{b}) = \sqrt{\sum_{i=1}^{n} (b_i - a_i)^2}, \qquad
     * \f]
     *
     * \f[
     *   d^2(\mathbf{a}, \mathbf{b}) = \sum_{i=1}^{n} (b_i - a_i)^2
     * \f]
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       Vector overloads treat both inputs as position vectors (coordinates in affine space).
     * @note For simd::Vec<n> numeric type of both vectors must be the same.
     *
     * @{
     */

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *
     * @tparam T Numeric type of the vectors.
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *
     * @tparam T Numeric type of the vectors.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T distSq(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T distSq(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;

    /** @} Euclidean Distance */


    /**
     * @name Manhattan Distance
     * @brief Functions for computing Euclidean (L2) and squared Euclidean distance.
     *
     * For two points \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     * \f[
     *   d(\mathbf{a}, \mathbf{b}) = \sum_{i=1}^{n} |b_i - a_i|
     * \f]
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       Vector overloads treat both inputs as position vectors (coordinates in affine space).
     * @note For simd::Vec<n> numeric type of both vectors must be the same.
     *
     * @{
     */

    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *
     * @tparam T Numeric type of the vectors.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;

    /** @} Manhattan Distance */



    /**
     * @name Chebyshev Distance
     * @brief Functions for computing Euclidean (L2) and squared Euclidean distance.
     *
     * For two points \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     * \f[
     *   d(\mathbf{a}, \mathbf{b}) = \max_{i=1}^{n} |b_i - a_i|
     * \f]
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       Vector overloads treat both inputs as position vectors (coordinates in affine space).
     * @note For simd::Vec<n> numeric type of both vectors must be the same.
     *
     * @{
     */

    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *
     * @tparam T Numeric type of the vectors.
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;

    /** @} Chebyshev Distance */

    /// @} Falcon_Math_Functions

} // namespace flcn


#include "Distance.tpp"
