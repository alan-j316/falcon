/**
 * @file BitOperationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 18, 2026
 *
 * @brief Verify @ref flcn::Vec3 bitwise operator(&, |, !) logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"




namespace
{
    /**
     * @brief Test fixture for @ref flcn::Vec3 boolean bitwise operations.
     */
    template <typename T>
    class Vec3BitOperationsTests: public testing::Test
    {
    public:
        flcn::Vec3<T> vecA;
        flcn::Vec3<T> vecB;
        flcn::Vec3<T> andVec, orVec, notVec, shiftLeftVec, shiftRightVec, xorVec, shrVec, shlVec;
        T shiftAmt = 2;

        // NOTE: shr => Shift Right. shl => Shift Left
    protected:
        void SetUp() override
        {
            vecA   = { T(15), T(55), T(3) };
            vecB   = { T(3), T(1), T(6) };
            andVec = { T(15 & 3), T(55 & 1), T(3 & 6) };
            orVec  = { T(15 | 3), T(55 | 1), T(3 | 6) };
            notVec = { T(~15), T(~55), T(~3) };
            xorVec = { T(15 ^ 3), T(55 ^ 1), T(3 ^ 6) };
            shrVec = { T(T(15) >> shiftAmt), T(T(55) >> shiftAmt), T(T(3) >> shiftAmt) };
            shlVec = { T(T(15) << shiftAmt), T(T(55) << shiftAmt), T(T(3) << shiftAmt) };
        }
    };
    TYPED_TEST_SUITE(Vec3BitOperationsTests, SupportedIntegralTypes);

    /// +---------------------------------------------------------------------------------------+
    /// |                               STATIC TESTS                                            |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec3 VEC_A(1, 2, 1285);
        constexpr flcn::Vec3 VEC_B(3, 5, 583);

        /// @test Verify that vector AND returns a valid vector at compile time.
        constexpr auto VEC_AND = VEC_A & VEC_B;
        static_assert(VEC_AND.x() == 1);
        static_assert(VEC_AND.y() == 0);
        static_assert(VEC_AND.z() == 5);

        /// @test Verify that vector OR returns a valid vector at compile time.
        constexpr auto VEC_OR = VEC_A | VEC_B;
        static_assert(VEC_OR.x() == 3);
        static_assert(VEC_OR.y() == 7);
        static_assert(VEC_OR.z() == 1863);

        /// @test Verify that vector NOT returns a valid vector at compile time.
        constexpr auto VEC_NOT = ~VEC_A;
        static_assert(VEC_NOT.x() == -2);
        static_assert(VEC_NOT.y() == -3);
        static_assert(VEC_NOT.z() == -1286);

        /// @test Verify that vector XOR returns a valid vector at compile time.
        constexpr auto VEC_XOR = VEC_A ^ VEC_B;
        static_assert(VEC_XOR.x() == 2);
        static_assert(VEC_XOR.y() == 7);
        static_assert(VEC_XOR.z() == 1858);

        /// @test Verify that vector shift right returns a valid vector at compile time.
        constexpr auto VEC_SHR = VEC_B >> 1;
        static_assert(VEC_SHR.x() == 1);
        static_assert(VEC_SHR.y() == 2);
        static_assert(VEC_SHR.z() == 291);

        /// @test Verify that vector shift right returns a valid vector at compile time.
        constexpr auto VEC_SHL = VEC_B << 1;
        static_assert(VEC_SHL.x() == 6);
        static_assert(VEC_SHL.y() == 10);
        static_assert(VEC_SHL.z() == 1166);
    } // namespace static_tests

} // namespace



TYPED_TEST(Vec3BitOperationsTests, BitwiseAND_PerformComponentwiseConjunction)
{
    const auto mask = this->vecA & this->vecB;
    EXPECT_VEC_EQ(this->andVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, CompoundBitwiseAND_PerformInPlaceConjunction)
{
    this->vecA &= this->vecB;
    EXPECT_VEC_EQ(this->andVec, this->vecA);
}


TYPED_TEST(Vec3BitOperationsTests, BitwiseOR_PerformComponentwiseDisjunction)
{
    const auto mask = this->vecA | this->vecB;
    EXPECT_VEC_EQ(this->orVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, CompoundBitwiseOR_PerformInPlaceDisjunction)
{
    this->vecA |= this->vecB;
    EXPECT_VEC_EQ(this->orVec, this->vecA);
}


TYPED_TEST(Vec3BitOperationsTests, BitwiseNOT_PerformComponentwiseInversion)
{
    const auto mask = ~this->vecA;
    EXPECT_VEC_EQ(this->notVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, BitwiseXOR_PerformComponentwiseXOR)
{
    const auto mask = this->vecA ^ this->vecB;
    EXPECT_VEC_EQ(this->xorVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, CompoundBitwiseXOR_PerformInPlaceXOR)
{
    this->vecA ^= this->vecB;
    EXPECT_VEC_EQ(this->xorVec, this->vecA);
}


TYPED_TEST(Vec3BitOperationsTests, RightShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA >> this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, CompoundRightShift_PerformInPlaceRightShifts)
{
    this->vecA >>= this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, this->vecA);
}


TYPED_TEST(Vec3BitOperationsTests, LeftShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA << this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, mask);
}


TYPED_TEST(Vec3BitOperationsTests, CompoundLeftShift_PerformInPlaceRightShifts)
{
    this->vecA <<= this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, this->vecA);
}
