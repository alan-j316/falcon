#pragma once
/**
 * @file Memory.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 03, 2026
 *
 * @brief Wrapper functions for internal Pointer/Memory accessors.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"

namespace flcn
{
    /// @addtogroup Falcon_Math_Functions
    /// @{

    /// @name Storage Accessors
    /// @{

    /// @brief Get the internal storage of @p vec as a pointer.
    template <Arithmetic T>
    [[nodiscard]] constexpr T* ptr(Vec2<T>& vec) noexcept;


    /// @overload
    template <Arithmetic T>
    [[nodiscard]] constexpr T* ptr(Vec3<T>& vec) noexcept;


    /// @brief Get the internal storage of @p vec as a pointer(const).
    template <Arithmetic T>
    [[nodiscard]] constexpr const T* ptr(const Vec2<T>& vec) noexcept;


    /// @overload
    template <Arithmetic T>
    [[nodiscard]] constexpr const T* ptr(const Vec3<T>& vec) noexcept;



    /**
     * @brief Store the values of @p vec to @p pBuffer.
     * @note  Since we cannot return a pointer to a buffer, due to lifetime limitation
     *        of pointer allocated on the callstack of @ref store,
     *        use either @ref store or storeUnaligned.
     *        Alternatively, convert to a Vec2 using @ref toVec2 and then use *cvec or cvec.ptr().
     *        *But you shouldn't make the Vec2 instance a temporary.*
     * @note The buffer must be of an adequate size to store the contents.
     * @warning @p pBuffer must be aligned to 16-byte boundary.
     *          If you want to store unaligned memory use @ref storeUnaligned.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec      The vector storage to access.
     * @param[out] pBuffer The buffer to store the vector's data elements to.
     *
     * @code
     * // DO
     * auto cvec2 = vec2.toVec2();
     * auto ptr = *cvec2();
     *
     * // OR
     * alignas(16) float data[2];
     * vec2.store(data);
     *
     * // DON'T
     * auto ptr = *(vec2.toVec2());
     * @endcode
     */
    template <Arithmetic T>
    constexpr void store(const simd::Vec2<T>& vec, T* pBuffer) noexcept;


    /**
     * @brief Store the values of @p vec to @p pBuffer.
     * @note  Since we cannot return a pointer to a buffer, due to lifetime limitation
     *        of pointer allocated on the callstack of @ref storeUnaligned,
     *        use either @ref store or storeUnaligned.
     *        Alternatively, convert to a Vec2 using @ref toVec2 and then use *cvec or cvec.ptr().
     *        *But you shouldn't make the Vec2 instance a temporary.*
     * @note The buffer must be of an adequate size to store the contents.
     * @note No memory alignment necessary.
     *
     * @tparam T Numeric type of the vector.
     * @param[in] vec      The vector storage to access.
     * @param[out] pBuffer The buffer to store the vector's data elements to.
     *
     * @code
     * // DO
     * auto cvec2 = vec2.toVec2();
     * auto ptr = *cvec2();
     *
     * // OR
     * float data[2];
     * vec2.storeUnaligned(data);
     *
     * // DON'T
     * auto ptr = *(vec2.toVec2());
     * @endcode
     */
    template <Arithmetic T>
    constexpr void storeUnaligned(const simd::Vec2<T>& vec, T* pBuffer) noexcept;

    /// @}

    /// @}

} // namespace flcn

#include "Memory.tpp"
