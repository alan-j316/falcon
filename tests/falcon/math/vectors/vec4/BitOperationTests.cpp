/**
 * @file BitOperationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 18, 2026
 *
 * @brief Verify @ref flcn::Vec4 bitwise operator(&, |, !) logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec4TestSetup.h"




namespace
{
    /**
     * @brief Test fixture for @ref flcn::Vec4 boolean bitwise operations.
     */
    template <typename T>
    class Vec4BitOperationsTests: public testing::Test
    {
    public:
        flcn::Vec4<T> vecA;
        flcn::Vec4<T> vecB;
        flcn::Vec4<T> andVec, orVec, notVec, shiftLeftVec, shiftRightVec, xorVec, shrVec, shlVec;
        T shiftAmt = 2;

        // NOTE: shr => Shift Right. shl => Shift Left
    protected:
        void SetUp() override
        {
            vecA   = { T(15), T(55), T(3), T(110) };
            vecB   = { T(3), T(1), T(6), T(65) };
            andVec = { T(15 & 3), T(55 & 1), T(3 & 6), T(110 & 65) };
            orVec  = { T(15 | 3), T(55 | 1), T(3 | 6), T(110 | 65) };
            notVec = { T(~15), T(~55), T(~3), T(~110) };
            xorVec = { T(15 ^ 3), T(55 ^ 1), T(3 ^ 6), T(110 ^ 65) };
            shrVec = { T(T(15) >> shiftAmt), T(T(55) >> shiftAmt), T(T(3) >> shiftAmt), T(T(110) >> shiftAmt) };
            shlVec = { T(T(15) << shiftAmt), T(T(55) << shiftAmt), T(T(3) << shiftAmt), T(T(110) << shiftAmt) };
        }
    };
    TYPED_TEST_SUITE(Vec4BitOperationsTests, SupportedIntegralTypes);

    
    /// +---------------------------------------------------------------------------------------+
    /// |                               STATIC TESTS                                            |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec4 VEC_A(1, 2, 1285, -127);
        constexpr flcn::Vec4 VEC_B(3, 5, 583, 55);

        /// @test Verify that vector AND returns a valid vector at compile time.
        constexpr auto VEC_AND = VEC_A & VEC_B;
        static_assert(VEC_AND.x() == 1);
        static_assert(VEC_AND.y() == 0);
        static_assert(VEC_AND.z() == 5);
        static_assert(VEC_AND.w() == 1);

        /// @test Verify that vector OR returns a valid vector at compile time.
        constexpr auto VEC_OR = VEC_A | VEC_B;
        static_assert(VEC_OR.x() == 3);
        static_assert(VEC_OR.y() == 7);
        static_assert(VEC_OR.z() == 1863);
        static_assert(VEC_OR.w() == -73);

        /// @test Verify that vector NOT returns a valid vector at compile time.
        constexpr auto VEC_NOT = ~VEC_A;
        static_assert(VEC_NOT.x() == -2);
        static_assert(VEC_NOT.y() == -3);
        static_assert(VEC_NOT.z() == -1286);
        static_assert(VEC_NOT.w() == 126);

        /// @test Verify that vector XOR returns a valid vector at compile time.
        constexpr auto VEC_XOR = VEC_A ^ VEC_B;
        static_assert(VEC_XOR.x() == 2);
        static_assert(VEC_XOR.y() == 7);
        static_assert(VEC_XOR.z() == 1858);
        static_assert(VEC_XOR.w() == -74);

        /// @test Verify that vector shift right returns a valid vector at compile time.
        constexpr auto VEC_SHR = VEC_B >> 1;
        static_assert(VEC_SHR.x() == 1);
        static_assert(VEC_SHR.y() == 2);
        static_assert(VEC_SHR.z() == 291);
        static_assert(VEC_SHR.w() == 27);

        /// @test Verify that vector shift right returns a valid vector at compile time.
        constexpr auto VEC_SHL = VEC_B << 1;
        static_assert(VEC_SHL.x() == 6);
        static_assert(VEC_SHL.y() == 10);
        static_assert(VEC_SHL.z() == 1166);
        static_assert(VEC_SHL.w() == 110);
    } // namespace static_tests

} // namespace



TYPED_TEST(Vec4BitOperationsTests, BitwiseAND_PerformComponentwiseConjunction)
{
    const auto mask = this->vecA & this->vecB;
    EXPECT_VEC_EQ(this->andVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, CompoundBitwiseAND_PerformInPlaceConjunction)
{
    this->vecA &= this->vecB;
    EXPECT_VEC_EQ(this->andVec, this->vecA);
}


TYPED_TEST(Vec4BitOperationsTests, BitwiseOR_PerformComponentwiseDisjunction)
{
    const auto mask = this->vecA | this->vecB;
    EXPECT_VEC_EQ(this->orVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, CompoundBitwiseOR_PerformInPlaceDisjunction)
{
    this->vecA |= this->vecB;
    EXPECT_VEC_EQ(this->orVec, this->vecA);
}


TYPED_TEST(Vec4BitOperationsTests, BitwiseNOT_PerformComponentwiseInversion)
{
    const auto mask = ~this->vecA;
    EXPECT_VEC_EQ(this->notVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, BitwiseXOR_PerformComponentwiseXOR)
{
    const auto mask = this->vecA ^ this->vecB;
    EXPECT_VEC_EQ(this->xorVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, CompoundBitwiseXOR_PerformInPlaceXOR)
{
    this->vecA ^= this->vecB;
    EXPECT_VEC_EQ(this->xorVec, this->vecA);
}


TYPED_TEST(Vec4BitOperationsTests, RightShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA >> this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, CompoundRightShift_PerformInPlaceRightShifts)
{
    this->vecA >>= this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, this->vecA);
}


TYPED_TEST(Vec4BitOperationsTests, LeftShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA << this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, mask);
}


TYPED_TEST(Vec4BitOperationsTests, CompoundLeftShift_PerformInPlaceRightShifts)
{
    this->vecA <<= this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, this->vecA);
}
