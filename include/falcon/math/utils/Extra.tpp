#pragma once
/**
 * @file Extra.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Implementation of member functions declared in Extra.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include <falcon/core/Preprocessors.h>

namespace flcn
{
    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasInf(const Vec2<T>& vec) noexcept
    { return vec.hasInf(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasNaN(const Vec2<T>& vec) noexcept
    { return vec.hasNaN(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasInf(const Vec3<T>& vec) noexcept
    { return vec.hasInf(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasNaN(const Vec3<T>& vec) noexcept
    { return vec.hasNaN(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasInf(const Vec4<T>& vec) noexcept
    { return vec.hasInf(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasNaN(const Vec4<T>& vec) noexcept
    { return vec.hasNaN(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasInf(const simd::Vec2<T>& vec) noexcept
    { return vec.hasInf(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasNaN(const simd::Vec2<T>& vec) noexcept
    { return vec.hasNaN(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasInf(const simd::Vec3<T>& vec) noexcept
    { return vec.hasInf(); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr bool hasNaN(const simd::Vec3<T>& vec) noexcept
    { return vec.hasNaN(); }

} // namespace flcn
