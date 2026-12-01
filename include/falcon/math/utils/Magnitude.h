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


#include "falcon/math/Vec"

#include <falcon/core/traits/MathTraits.h>


/**
 *  @addtogroup Falcon_Math_Magnitude
 *  @{
 */

namespace flcn
{
    /// +---------------------------------------------------------------------------------------+
    /// |                            VEC2, VEC3, VEC4 (SCALAR)                                  |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SCALAR) ------------------------

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr Magnitude<T> mag(const Vec2<T>& vec) noexcept;


    /**
     * @brief Compute the magnitude square (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T magSq(const Vec2<T>& vec) noexcept;


    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_1 = |x| + |y| \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T manhattanNorm(const Vec2<T>& vec) noexcept;


    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_{\infty} = max(|x|, |y|) \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T chebyshevNorm(const Vec2<T>& vec) noexcept;



    // ------------------------ VEC3(SCALAR) ------------------------

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr Magnitude<T> mag(const Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the magnitude square (Euclidean Norm) of this vector.
     *        \f$ \|\mathbf{v}\| = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T magSq(const Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_1 = |x| + |y| + |z| \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T manhattanNorm(const Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_{\infty} = max(|x|, |y|, |z|) \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T chebyshevNorm(const Vec3<T>& vec) noexcept;



    // ------------------------ VEC4(SCALAR) ------------------------

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p vec.
     *        \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr Magnitude<T> mag(const Vec4<T>& vec) noexcept;


    /**
     * @brief Compute the magnitude square (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T magSq(const Vec4<T>& vec) noexcept;


    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_1 = |x| + |y| + |z| + |w| \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T manhattanNorm(const Vec4<T>& vec) noexcept;

    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_{\infty} = max(|x|, |y|, |z|, |w|) \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T chebyshevNorm(const Vec4<T>& vec) noexcept;



    /// +---------------------------------------------------------------------------------------+
    /// |                             VEC2, VEC3, VEC4 (SIMD)                                   |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SIMD) ------------------------

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T mag(const simd::Vec2<T>& vec) noexcept;




    /**
     * @brief Compute the magnitude square (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T magSq(const simd::Vec2<T>& vec) noexcept;


    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_1 = |x| + |y| \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T manhattanNorm(const simd::Vec2<T>& vec) noexcept;


    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_{\infty} = max(|x|, |y|) \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T chebyshevNorm(const simd::Vec2<T>& vec) noexcept;



    // ------------------------ VEC3(SIMD) ------------------------

    /**
     * @brief Compute the magnitude (Euclidean Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\| = \sqrt{\mathbf{v} \cdot \mathbf{v}} \f$
     *
     * @note To avoid precision loss, integral types are promoted to their
     *       corresponding floating-point representation via @ref Magnitude.
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr Magnitude<T> mag(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the magnitude square (Euclidean Norm) of this vector.
     *        \f$ \|\mathbf{v}\| = \mathbf{v} \cdot \mathbf{v} \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the magnitude of.
     *
     * @return The scalar magnitude of @p Vec.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T magSq(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the Manhattan length (L1 Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_1 = |x| + |y| + |z| \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Manhattan length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T manhattanNorm(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Compute the Chebyshev length (L∞ Norm) of @p Vec.
     *        \f$ \|\mathbf{v}\|_{\infty} = max(|x|, |y|, |z|) \f$
     *
     * @tparam T Numeric type of the vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to compute the taxicab norm of.
     *
     * @return The Chebyshev length.
     */
    template <StrictArithmetic T>
    [[nodiscard]] static constexpr T chebyshevNorm(const simd::Vec3<T>& vec) noexcept;



    // ------------------------ VEC4(SIMD) ------------------------



} // namespace flcn


/** @} */

#include "Magnitude.tpp"
