#pragma once
/**
 * @file Distance.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Vector distances.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/Mat"
#include "falcon/math/Vec"


/**
 *  @addtogroup Falcon_Math_Distance
 *  @{
 */

namespace flcn
{
    /// +---------------------------------------------------------------------------------------+
    /// |                            VEC2, VEC3, VEC4 (SCALAR)                                  |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SCALAR) ------------------------

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *        \f$ d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *        \f$ d = (x_2 - x_1)^2 + (y_2 - y_1)^2 \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *        \f$ d = |x_1 - x_2| + |y_1 - y_2| \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *        \f$ d = \max{(|x_2 - x_1|, |y_2 - y_1|)} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    // ------------------------ VEC3(SCALAR) ------------------------

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *        \f$ d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *        \f$ d = (x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2 \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *        \f$ d = |x_1 - x_2| + |y_1 - y_2| + |z_1 - z_2| \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *        \f$ d = \max{(|x_2 - x_1|, |y_2 - y_1|, |z_2 - z_1|)} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;



    // ------------------------ VEC4(SCALAR) ------------------------

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *        \f$ d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2 + (w_2 - w_1)^2} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *        \f$ d = (x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2 + (w_2 - w_1)^2 \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> distSq(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *        \f$ d = |x_1 - x_2| + |y_1 - y_2| + |z_1 - z_2| + |w1 - w_2| \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> manhattanDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *        \f$ d = \max{(|x_2 - x_1|, |y_2 - y_1|, |z_2 - z_1|, |w_2 - w_1|)} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> chebyshevDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;



    /// +---------------------------------------------------------------------------------------+
    /// |                             VEC2, VEC3, VEC4 (SIMD)                                   |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SIMD) ------------------------

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *        \f$ d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T dist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *        \f$ d = (x_2 - x_1)^2 + (y_2 - y_1)^2 \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T distSq(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *        \f$ d = |x_1 - x_2| + |y_1 - y_2| \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *        \f$ d = \max{(|x_2 - x_1|, |y_2 - y_1|)} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    // ------------------------ VEC3(SIMD) ------------------------

    /**
     * @brief Compute the Euclidean (L2) distance between two vectors.
     *        \f$ d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Euclidean distance as the promoted floating-point type.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T dist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;



    /**
     * @brief Compute the squared Euclidean (L2) distance between two vectors.
     *        \f$ d = (x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2 \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The squared Euclidean distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T distSq(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;



    /**
     * @brief Compute the Manhattan (L1) distance between two vectors.
     *        \f$ d = |x_1 - x_2| + |y_1 - y_2| + |z_1 - z_2| \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Manhattan(Taxicab) distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T manhattanDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;


    /**
     * @brief Compute the Chebyshev (L∞) distance between two vectors.
     *        \f$ d = \max{(|x_2 - x_1|, |y_2 - y_1|, |z_2 - z_1|)} \f$
     *
     * @note Mathematically, distance is a metric between points, not directional vectors.
     *       This operation treats both vectors as position vectors (coordinates in affine space).
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first position vector.
     * @param[in] rhs The second position vector.
     *
     * @return The Chebyshev distance.
     */
    template<StrictArithmetic T>
    [[nodiscard]] constexpr T chebyshevDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;



    // ------------------------ VEC4(SIMD) ------------------------

} // namespace flcn

/** @} */

#include "Distance.tpp"
