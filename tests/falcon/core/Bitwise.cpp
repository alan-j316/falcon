/**
 * @file Bitwise.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: November 23, 2026
 *
 * @brief Verifies bitwise operators and functions.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "falcon/core/Bitwise.h"

#include "CommonSetup.h"


/**
 *  @addtogroup TFalcon_Bitwise
 *  @{
 */

namespace
{
    /// @brief Test fixture for flcn::bitEq.
    /// @tparam T The numeric type of primitives to compare.
    template <typename T>
    class BitEqTests: public testing::Test
    {
    public:
        T eqA, eqB, unEqA;

    protected:
        void SetUp() override
        {
            eqA   = static_cast<T>(55.12394);
            eqB   = static_cast<T>(55.12394);
            unEqA = static_cast<T>(123.0213);
        }
    };

    TYPED_TEST_SUITE(BitEqTests, SupportedArithmeticTypes);



    template <typename>
    class GetAllOnesTests: public testing::Test
    {};
    TYPED_TEST_SUITE(GetAllOnesTests, SupportedArithmeticTypes);


    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        /// @test Verify that flcn::bitEq return valid result at compile time.
        static_assert(flcn::bitEq(4, 4) == true);
        static_assert(flcn::bitEq(4, 8) == false);
        static_assert(flcn::bitEq(4, -4) == false);

        static_assert(flcn::bitEq(4.125, 4.125) == true);
        static_assert(flcn::bitEq(4.125, 8.125) == false);
        static_assert(flcn::bitEq(4.125, -4.125) == false);

        static_assert(flcn::bitEq(4.125f, 4.125f) == true);
        static_assert(flcn::bitEq(4.125f, 8.125f) == false);
        static_assert(flcn::bitEq(4.125f, -4.125f) == false);

        /// @test Verify that flcn::getAllOnes return an integral with all ones at compile time.
        static_assert(flcn::getAllOnes<uint8_t>() == static_cast<uint8_t>(~0u));
        static_assert(flcn::getAllOnes<uint16_t>() == static_cast<uint16_t>(~0u));
        static_assert(flcn::getAllOnes<uint32_t>() == ~0u);
        static_assert(flcn::getAllOnes<uint64_t>() == ~0ull);

        static_assert(flcn::getAllOnes<int8_t>() == static_cast<int8_t>(~0u));
        static_assert(flcn::getAllOnes<int16_t>() == static_cast<int16_t>(~0u));
        static_assert(flcn::getAllOnes<int32_t>() == static_cast<int32_t>(~0u));
        static_assert(flcn::getAllOnes<int64_t>() == static_cast<int64_t>(~0ull));

        static_assert(flcn::bitEq(flcn::getAllOnes<float>() , std::bit_cast<float>(~0u)));
        static_assert(flcn::bitEq(flcn::getAllOnes<double>(), std::bit_cast<double>(~0ull)));

    } // namespace static_tests
} // namespace


TYPED_TEST(BitEqTests, EqualValues_ReturnTrue) { EXPECT_TRUE(flcn::bitEq(this->eqA, this->eqB)); }

TYPED_TEST(BitEqTests, UnequalValues_ReturnFalse) { EXPECT_FALSE(flcn::bitEq(this->eqA, this->unEqA)); }


TYPED_TEST(GetAllOnesTests, ReturnsValueWithOneInAllBits)
{
    const auto value = flcn::getAllOnes<TypeParam>();
    if constexpr (std::same_as<double, TypeParam>)
    {
        EXPECT_EQ(0xFFFFFFFFFFFFFFFF, std::bit_cast<uint64_t>(value));
    }
    else if constexpr (std::same_as<float, TypeParam>)
    {
        EXPECT_EQ(0xFFFFFFFF, std::bit_cast<uint32_t>(value));
    }
    else
    {
        EXPECT_EQ(static_cast<TypeParam>(0xFFFFFFFFFFFFFFFF), value);
    }
}

/** @} */
