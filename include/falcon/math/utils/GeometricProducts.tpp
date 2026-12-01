#pragma once
/**
 * @file GeometricProducts.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Implementation of member functions declared in GeometricProducts.h
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

namespace flcn
{
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> dot(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.dot(rhs); }


    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> cross(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.cross(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedMat2<T, U> tensorProduct(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.tensorProduct(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> dot(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.dot(rhs); }


    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    FALCON_INLINE constexpr PromotedVec3<T, U> cross(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.cross(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedMat3<T, U> tensorProduct(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.tensorProduct(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> dot(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.dot(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedMat4<T, U> tensorProduct(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.tensorProduct(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T dot(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.dot(rhs); }


    template <SignedStrictArithmetic T>
    FALCON_INLINE constexpr T cross(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.cross(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T dot(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.dot(rhs); }


    template <SignedStrictArithmetic T>
    FALCON_INLINE constexpr simd::Vec3<T> cross(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.cross(rhs); }

} // namespace flcn
