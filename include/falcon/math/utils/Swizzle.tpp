#pragma once
/**
 * @file Swizzle.tpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Implementation of member functions declared in Swizzle.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include <falcon/core/Preprocessors.h>

namespace flcn
{

    template <size_t... Indices, Arithmetic T>
    FALCON_INLINE constexpr auto swizzle(const Vec2<T>& vec) noexcept
    { return vec.template swizzle<Indices...>(); }


    template <size_t... Indices, Arithmetic T>
    FALCON_INLINE constexpr auto swizzle(const Vec3<T>& vec) noexcept
    { return vec.template swizzle<Indices...>(); }


    template <size_t... Indices, Arithmetic T>
    FALCON_INLINE constexpr auto swizzle(const Vec4<T>& vec) noexcept
    { return vec.template swizzle<Indices...>(); }


    template <size_t... Indices, Arithmetic T>
    FALCON_INLINE constexpr auto swizzle(const simd::Vec2<T>& vec) noexcept
    { return vec.template swizzle<Indices...>(); }


    template <size_t... Indices, Arithmetic T>
    FALCON_INLINE constexpr auto swizzle(const simd::Vec3<T>& vec) noexcept
    { return vec.template swizzle<Indices...>(); }

} // namespace flcn
