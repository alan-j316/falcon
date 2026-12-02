#pragma once
/**
 * @file Conversions.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Basic math conversions.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "traits/MathTraits.h"

/**
 *  @addtogroup Falcon_Core_Conv
 *  @{
 */


namespace flcn
{
    template <StrictArithmetic T>
    [[nodiscard]] constexpr Magnitude<T> toRadian(T degrees) noexcept;


} // namespace flcn

#include "Conversions.tpp"

/** @} */
