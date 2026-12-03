#pragma once
/**
 * @file Swizzle.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Static wrapper for vector swizzling.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"

/**
 *  @addtogroup Falcon_Math_Swizzle
 *  @{
 */

namespace flcn
{
    /**
     * @brief Construct a new vector by rearranging, duplicating, or isolating components of @p Vec.
     *
     * @note Bounds checking for the provided indices is strictly enforced at compile-time.
     *       Providing an out-of-bounds index will result in a compilation error, guaranteeing zero runtime
     *       overhead.
     *
     * @tparam Indices The component indices used to construct the new vector.
     *                 See @ref flcn::axis, @ref flcn::colors, and @ref flcn::stp for available swizzle aliases.
     *
     * @param[in] vec The vector to shuffle, rearrange or isolate components.
     *
     * @return A new vector containing the requested components or the component if @p Indices is 1.
     *         The dimension of the returned vector perfectly matches the number of indices provided.
     */
    template <size_t... Indices, Arithmetic T>
    [[nodiscard("Swizzling returns a new vector and does not mutate the original.")]]
    static constexpr auto swizzle(const Vec2<T>& vec) noexcept;


    /**
     * @brief Construct a new vector by rearranging, duplicating, or isolating components of @p Vec.
     *
     * @note Bounds checking for the provided indices is strictly enforced at compile-time.
     *       Providing an out-of-bounds index will result in a compilation error, guaranteeing zero runtime
     *       overhead.
     *
     * @tparam Indices The component indices used to construct the new vector.
     *                 See @ref flcn::axis, @ref flcn::colors, and @ref flcn::stp for available swizzle aliases.
     *
     * @param[in] vec The vector to shuffle, rearrange or isolate components.
     *
     * @return A new vector containing the requested components or the component if @p Indices is 1.
     *         The dimension of the returned vector perfectly matches the number of indices provided.
     */
    template <size_t... Indices, Arithmetic T>
    [[nodiscard("Swizzling returns a new vector and does not mutate the original.")]]
    static constexpr auto swizzle(const Vec3<T>& vec) noexcept;


    /**
     * @brief Construct a new vector by rearranging, duplicating, or isolating components of @p Vec.
     *
     * @note Bounds checking for the provided indices is strictly enforced at compile-time.
     *       Providing an out-of-bounds index will result in a compilation error, guaranteeing zero runtime overhead.
     *
     * @tparam Indices The component indices used to construct the new vector.
     *                 See @ref flcn::axis, @ref flcn::colors, and @ref flcn::stp for available swizzle aliases.
     *
     * @param[in] vec The vector to shuffle, rearrange or isolate components.
     *
     * @return A new vector containing the requested components or the component if @p Indices is 1.
     *         The dimension of the returned vector perfectly matches the number of indices provided.
     */
    template <size_t... Indices, Arithmetic T>
    [[nodiscard("Swizzling returns a new vector and does not mutate the original.")]]
    static constexpr auto swizzle(const Vec4<T>& vec) noexcept;


    /**
     * @brief Construct a new vector by rearranging, duplicating, or isolating components of @p Vec.
     *
     * @note Bounds checking for the provided indices is strictly enforced at compile-time.
     *       Providing an out-of-bounds index will result in a compilation error, guaranteeing zero
     *       runtime overhead.
     *
     * @tparam Indices The component indices used to construct the new vector.
     *                 See @ref flcn::axis, @ref flcn::colors, and @ref flcn::stp for available swizzle aliases.
     *
     * @param[in] vec The vector to shuffle, rearrange or isolate components.
     *
     * @return A new vector containing the requested components or the component if @p Indices is 1.
     *         The dimension of the returned vector perfectly matches the number of indices provided.
     */
    template <size_t... Indices, Arithmetic T>
    [[nodiscard("Swizzling returns a new vector and does not mutate the original.")]]
    static constexpr auto swizzle(const simd::Vec2<T>& vec) noexcept;


    /**
     * @brief Construct a new vector by rearranging, duplicating, or isolating components of @p Vec.
     *
     * @note Bounds checking for the provided indices is strictly enforced at compile-time.
     *       Providing an out-of-bounds index will result in a compilation error, guaranteeing zero
     *       runtime overhead.
     *
     * @tparam Indices The component indices used to construct the new vector.
     *                 See @ref flcn::axis, @ref flcn::colors, and @ref flcn::stp for available swizzle aliases.
     *
     * @param[in] vec The vector to shuffle, rearrange or isolate components.
     *
     * @return A new vector containing the requested components or the component if @p Indices is 1.
     *         The dimension of the returned vector perfectly matches the number of indices provided.
     */
    template <size_t... Indices, Arithmetic T>
    [[nodiscard("Swizzling returns a new vector and does not mutate the original.")]]
    static constexpr auto swizzle(const simd::Vec3<T>& vec) noexcept;

} // namespace flcn

/** @} */

#include "Swizzle.tpp"
