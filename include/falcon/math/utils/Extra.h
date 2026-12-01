#pragma once
/**
 * @file Extra.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief $BRIEF$
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/Vec"

/**
 *  @addtogroup Falcon_Math_Extra
 *  @{
 */

namespace flcn
{
    /// +---------------------------------------------------------------------------------------+
    /// |                            VEC2, VEC3, VEC4 (SCALAR)                                  |
    /// +---------------------------------------------------------------------------------------+

    /**
     * @brief Check if any component of a vector is an IEEE 754 infinity.
     * @note Always returns false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is positive or negative infinity.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasInf(const Vec2<T>& vec) noexcept;


    /**
     * @brief Check if any component of this vector is an IEEE NaN(Not-a-Number).
     * @note Always returns false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is NaN.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasNaN(const Vec2<T>& vec) noexcept;


    /**
     * @brief Check if any component of a vector is an IEEE 754 infinity.
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is positive or negative infinity.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasInf(const Vec3<T>& vec) noexcept;



    /**
     * @brief Check if any component of this vector is an IEEE NaN(Not-a-Number).
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is NaN.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasNaN(const Vec3<T>& vec) noexcept;



    /**
     * @brief Check if any component of a vector is an IEEE 754 infinity.
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is positive or negative infinity.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasInf(const Vec4<T>& vec) noexcept;



    /**
     * @brief Check if any component of this vector is an IEEE NaN(Not-a-Number).
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for NaN components.
     *
     * @return True if at least one component is NaN.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasNaN(const Vec4<T>& vec) noexcept;

    /// +---------------------------------------------------------------------------------------+
    /// |                             VEC2, VEC3, VEC4 (SIMD)                                   |
    /// +---------------------------------------------------------------------------------------+

    /**
     * @brief Check if any component of a vector is an IEEE 754 infinity.
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is positive or negative infinity.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasInf(const simd::Vec2<T>& vec) noexcept;


    /**
     * @brief Check if any component of this vector is an IEEE NaN(Not-a-Number).
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is NaN.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasNaN(const simd::Vec2<T>& vec) noexcept;



    /**
     * @brief Check if any component of a vector is an IEEE 754 infinity.
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is positive or negative infinity.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasInf(const simd::Vec3<T>& vec) noexcept;


    /**
     * @brief Check if any component of this vector is an IEEE NaN(Not-a-Number).
     * @note Always return false for integral types.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] vec The vector to evaluate for indefinite components.
     *
     * @return True if at least one component is NaN.
     */
    template<StrictArithmetic T>
    [[nodiscard]] static constexpr bool hasNaN(const simd::Vec3<T>& vec) noexcept;

} // namespace flcn


/** @} */

#include "Extra.tpp"
