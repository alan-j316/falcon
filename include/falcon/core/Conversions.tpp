#pragma once
/**
 * @file Conversions.tpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Implementation of member functions declared in Conversions.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "Constants.h"
#include "Preprocessors.h"

namespace flcn
{
    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> toRadians(T degrees) noexcept
    {
        // Rad = Deg * PI / 180
        using R = Magnitude<T>;
        return static_cast<R>(degrees) * constants::PI<R> / R(180);
    }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> toDegrees(T radians) noexcept
    {
        // Deg = Rad * 180 / PI
        using R = Magnitude<T>;
        return static_cast<R>(radians) * R(180) * constants::INV_PI<R>;
    }

    namespace constants
    {
        FALCON_INLINE constexpr float operator""_deg(const long double degrees) noexcept
        { return static_cast<float>(toRadians(degrees)); }

    } // namespace constants
} // namespace flcn
