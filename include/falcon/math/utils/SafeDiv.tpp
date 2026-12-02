#pragma once
/**
 * @file SafeDiv.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Implementation of member functions declared in SafeDiv.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


namespace flcn
{
    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec2<T, S> safeDiv(const Vec2<T>& vec, S scalar) noexcept
    { return vec.safeDiv(scalar); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec2<T, S> tryDiv(const Vec2<T>& vec, S scalar, OperationStatus& status) noexcept
    { return vec.tryDiv(scalar, status); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec3<T, S> safeDiv(const Vec3<T>& vec, S scalar) noexcept
    { return vec.safeDiv(scalar); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec3<T, S> tryDiv(const Vec3<T>& vec, S scalar, OperationStatus& status) noexcept
    { return vec.tryDiv(scalar, status); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec4<T, S> safeDiv(const Vec4<T>& vec, S scalar) noexcept
    { return vec.safeDiv(scalar); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr PromotedVec4<T, S> tryDiv(const Vec4<T>& vec, S scalar, OperationStatus& status) noexcept
    { return vec.tryDiv(scalar, status); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr simd::Vec2<T> safeDiv(const simd::Vec2<T>& vec, S scalar) noexcept
    { return vec.safeDiv(scalar); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr simd::Vec2<T> tryDiv(const simd::Vec2<T>& vec, S scalar, OperationStatus& status) noexcept
    { return vec.tryDiv(scalar, status); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr simd::Vec3<T> safeDiv(const simd::Vec3<T>& vec, S scalar) noexcept
    { return vec.safeDiv(scalar); }


    template <StrictArithmetic T, StrictArithmetic S>
    FALCON_INLINE constexpr simd::Vec3<T> tryDiv(const simd::Vec3<T>& vec, S scalar, OperationStatus& status) noexcept
    { return vec.tryDiv(scalar, status); }

} // namespace flcn
