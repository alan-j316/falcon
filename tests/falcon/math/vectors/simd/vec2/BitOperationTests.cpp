/**
 * @file BitOperationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 19, 2026
 *
 * @brief Verify @ref flcn::simd::Vec2 bitwise operator(&, |, !) logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec2TestSetup.h"


namespace
{
    /**
     * @brief Test fixture for @ref flcn::simd::Vec2 boolean bitwise operations.
     */
    template <typename T>
    class SimdVec2BitOperationsTests: public testing::Test
    {
    public:
        flcn::simd::Vec2<T> vecA;
        flcn::simd::Vec2<T> vecB;
        flcn::simd::Vec2<T> andVec, orVec, notVec, shiftLeftVec, shiftRightVec, xorVec, shrVec, shlVec;
        T shiftAmt = 2;

        // NOTE: shr => Shift Right. shl => Shift Left
    protected:
        void SetUp() override
        {
            vecA   = { T(15), T(55) };
            vecB   = { T(3), T(1) };
            andVec = { T(15 & 3), T(55 & 1) };
            orVec  = { T(15 | 3), T(55 | 1) };
            notVec = { T(~15), T(~55) };
            xorVec = { T(15 ^ 3), T(55 ^ 1) };
            shrVec = { T(T(15) >> shiftAmt), T(T(55) >> shiftAmt) };
            shlVec = { T(T(15) << shiftAmt), T(T(55) << shiftAmt) };
        }
    };
    TYPED_TEST_SUITE(SimdVec2BitOperationsTests, SupportedIntegralTypes);

} // namespace



TYPED_TEST(SimdVec2BitOperationsTests, BitwiseAND_PerformComponentwiseConjunction)
{
    const auto mask = this->vecA & this->vecB;
    EXPECT_VEC_EQ(this->andVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, CompoundBitwiseAND_PerformInPlaceConjunction)
{
    this->vecA &= this->vecB;
    EXPECT_VEC_EQ(this->andVec, this->vecA);
}


TYPED_TEST(SimdVec2BitOperationsTests, BitwiseOR_PerformComponentwiseDisjunction)
{
    const auto mask = this->vecA | this->vecB;
    EXPECT_VEC_EQ(this->orVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, CompoundBitwiseOR_PerformInPlaceDisjunction)
{
    this->vecA |= this->vecB;
    EXPECT_VEC_EQ(this->orVec, this->vecA);
}


TYPED_TEST(SimdVec2BitOperationsTests, BitwiseNOT_PerformComponentwiseInversion)
{
    const auto mask = ~this->vecA;
    EXPECT_VEC_EQ(this->notVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, BitwiseXOR_PerformComponentwiseXOR)
{
    const auto mask = this->vecA ^ this->vecB;
    EXPECT_VEC_EQ(this->xorVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, CompoundBitwiseXOR_PerformInPlaceXOR)
{
    this->vecA ^= this->vecB;
    EXPECT_VEC_EQ(this->xorVec, this->vecA);
}


TYPED_TEST(SimdVec2BitOperationsTests, RightShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA >> this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, CompoundRightShift_PerformInPlaceRightShifts)
{
    this->vecA >>= this->shiftAmt;
    EXPECT_VEC_EQ(this->shrVec, this->vecA);
}


TYPED_TEST(SimdVec2BitOperationsTests, LeftShift_PerformComponentwiseRightShifts)
{
    const auto mask = this->vecA << this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, mask);
}


TYPED_TEST(SimdVec2BitOperationsTests, CompoundLeftShift_PerformInPlaceRightShifts)
{
    this->vecA <<= this->shiftAmt;
    EXPECT_VEC_EQ(this->shlVec, this->vecA);
}
