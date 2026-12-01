#pragma once
/**
 * @file Distance.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Implementation of member function declared in Distance.h.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


namespace flcn
{

    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.dist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> distSq(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.distSq(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> manhattanDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.manhattanDist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> chebyshevDist(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept
    { return lhs.chebyshevDist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.dist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> distSq(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.distSq(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> manhattanDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.manhattanDist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> chebyshevDist(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept
    { return lhs.chebyshevDist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr Magnitude<PromotedValue_t<T, U>> dist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.dist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> distSq(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.distSq(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> manhattanDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.manhattanDist(rhs); }


    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    FALCON_INLINE constexpr PromotedValue_t<T, U> chebyshevDist(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept
    { return lhs.chebyshevDist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T dist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.dist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T distSq(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.distSq(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.manhattanDist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevDist(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept
    { return lhs.chebyshevDist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T dist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.dist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T distSq(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.distSq(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T manhattanDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.manhattanDist(rhs); }


    template <StrictArithmetic T>
    FALCON_INLINE constexpr T chebyshevDist(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept
    { return lhs.chebyshevDist(rhs); }
} // namespace flcn
