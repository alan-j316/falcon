#pragma once
/**
 * @file Memory.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 03, 2026
 *
 * @brief Implementation of functions declared in Memory.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include <falcon/core/Preprocessors.h>


namespace flcn
{
    template <Arithmetic T>
    FALCON_INLINE constexpr const T* ptr(const Vec2<T>& vec) noexcept
    { return vec.ptr(); }


    template <Arithmetic T>
    FALCON_INLINE constexpr T* ptr(Vec3<T>& vec) noexcept
    { return vec.ptr(); }


    template <Arithmetic T>
    FALCON_INLINE constexpr T* ptr(Vec2<T>& vec) noexcept
    { return vec.ptr(); }


    template <Arithmetic T>
    FALCON_INLINE constexpr const T* ptr(const Vec3<T>& vec) noexcept
    { return vec.ptr(); }


    template <Arithmetic T>
    FALCON_INLINE constexpr void store(const simd::Vec2<T>& vec, T* pBuffer) noexcept
    { return vec.store(pBuffer); }


    template <Arithmetic T>
    FALCON_INLINE constexpr void storeUnaligned(const simd::Vec2<T>& vec, T* pBuffer) noexcept
    { return vec.storeUnaligned(pBuffer); }

} // namespace flcn
