#pragma once
/**
 * @file Bitwise.h
 * @author Alan Abraham P Kochumon
 * @date Created on: November 23, 2026
 *
 * @brief Bitwise operations.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include <bit>
#include <type_traits>

namespace flcn
{
    /// @addtogroup Falcon_Core_Bitwise
    /// @{

    /**
     * @brief Perform a bitwise equality between @p a and @p b.
     * @tparam T The numeric type of the values.
     * @param[in] a The first operand.
     * @param[in] b The second operand.
     * @return True if both the operands are bitwise equal.
     * @return False otherwise.
     */
    template <typename T>
    constexpr bool bitEq(T a, T b)
    {
        if constexpr (std::is_same_v<T, double>)
        {
            return std::bit_cast<uint64_t>(a) == std::bit_cast<uint64_t>(b);
        }
        else if constexpr (std::is_same_v<T, float>)
        {
            return std::bit_cast<uint32_t>(a) == std::bit_cast<uint32_t>(b);
        }
        else
        {
            return a == b;
        }
    }

    /// Get a number with all bits set to 1.
    /// @tparam T Numeric type.
    template <typename T>
    constexpr T getAllOnes()
    {
        if constexpr (std::is_integral_v<T>)
        {
            return static_cast<T>(-1);
        }
        else if constexpr (sizeof(T) == 4)
        {
            return std::bit_cast<T>(0xFFFFFFFF);
        }
        else if constexpr (sizeof(T) == 8)
        {
            return std::bit_cast<T>(0xFFFFFFFFFFFFFFFF);
        }
        else
        {
            return 1; // Shouldn't hit this path.
        }
    }


} // namespace flcn

/// @}
