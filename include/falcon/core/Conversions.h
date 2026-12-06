#pragma once
/**
 * @file Conversions.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Basic math conversions.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "traits/MathTraits.h"

namespace flcn
{
    /// @addtogroup Falcon_Core_Conversions
    /// @{

    /**
     * @brief Convert angle in degrees to radians.
     * @tparam T      The numeric type of angle.
     * @param degrees Angle in degrees.
     * @return Angle in radians. For integral types, the value is automatically promoted to a double.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> toRadians(T degrees) noexcept;


    /**
     * @brief Convert angle in radians to degrees.
     * @tparam T      The numeric type of angle.
     * @param radians Angle in radians.
     * @return Angle in degrees. For integral types, the value is automatically promoted to a double.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> toDegrees(T radians) noexcept;


    /// +---------------------------------------------------------------------------------------+
    /// |                            USER DEFINED LITERALS                                      |
    /// +---------------------------------------------------------------------------------------+
    namespace constants
    {
        /**
         * @brief User literal for specifying radian angles in degrees.
         * @param degrees Angle in degrees.
         * @return Angle in radians. For integral types, the value is automatically promoted to a double.
         */
        [[nodiscard]] constexpr float operator""_deg(long double degrees) noexcept;

    } // namespace constants

    /// @}

} // namespace flcn

#include "Conversions.tpp"
