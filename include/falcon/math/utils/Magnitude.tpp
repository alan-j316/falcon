#pragma once
/**
 * @file Magnitude.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Implementation of member functions declared in Magnitude.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include <falcon/core/Preprocessors.h>

namespace flcn
{
    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> mag(const Vec2<T>& vec) noexcept
    { return vec.mag(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> mag(const Vec3<T>& vec) noexcept
    { return vec.mag(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> mag(const Vec4<T>& vec) noexcept
    { return vec.mag(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T mag(const simd::Vec2<T>& vec) noexcept
    { return vec.mag(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr Magnitude<T> mag(const simd::Vec3<T>& vec) noexcept
    { return vec.mag(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T magSq(const Vec2<T>& vec) noexcept
    { return vec.magSq(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T magSq(const Vec4<T>& vec) noexcept
    { return vec.magSq(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T magSq(const Vec3<T>& vec) noexcept
    { return vec.magSq(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T magSq(const simd::Vec2<T>& vec) noexcept
    { return vec.magSq(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T magSq(const simd::Vec3<T>& vec) noexcept
    { return vec.magSq(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanNorm(const Vec2<T>& vec) noexcept
    { return vec.manhattanNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanNorm(const Vec3<T>& vec) noexcept
    { return vec.manhattanNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanNorm(const Vec4<T>& vec) noexcept
    { return vec.manhattanNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanNorm(const simd::Vec2<T>& vec) noexcept
    { return vec.manhattanNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanNorm(const simd::Vec3<T>& vec) noexcept
    { return vec.manhattanNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevNorm(const Vec2<T>& vec) noexcept
    { return vec.chebyshevNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevNorm(const Vec3<T>& vec) noexcept
    { return vec.chebyshevNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevNorm(const Vec4<T>& vec) noexcept
    { return vec.chebyshevNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevNorm(const simd::Vec2<T>& vec) noexcept
    { return vec.chebyshevNorm(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevNorm(const simd::Vec3<T>& vec) noexcept
    { return vec.chebyshevNorm(); }

} // namespace flcn
