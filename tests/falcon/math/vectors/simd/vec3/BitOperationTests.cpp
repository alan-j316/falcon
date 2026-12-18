/**
 * @file BitOperationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 02, 2026
 *
 * @brief Verify @ref flcn::simd::Vec3 bitwise operator(&, |, !) logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "Vec3TestSetup.h"




namespace
{
    /**
     * @brief Test fixture for @ref flcn::simd::Vec3 boolean bitwise operations.
     */
    template <typename T>
    class SimdVec3BitOperationsTests: public testing::Test
    {
    public:
        flcn::simd::Vec3<T> vecA;
        flcn::simd::Vec3<T> vecB;
        flcn::simd::Vec3<T> andVec, orVec, notVec, shiftLeftVec, shiftRightVec, xorVec;

    protected:
        void SetUp() override
        {
            vecA   = { T(15), T(55), T(3) };
            vecB   = { T(3), T(1), T(6) };
            andVec = { T(15 & 3), T(55 & 1), T(3 & 6) };
            orVec  = { T(15 | 3), T(55 | 1), T(3 | 6) };
            notVec = { T(~15), T(~55), T(~3) };
            xorVec = { T(15 ^ 3), T(55 ^ 1), T(3 ^ 6) };
        }
    };
    TYPED_TEST_SUITE(SimdVec3BitOperationsTests, SupportedIntegralTypes);

} // namespace



TYPED_TEST(SimdVec3BitOperationsTests, BitwiseAND_PerformComponentwiseConjunction)
{
    const auto mask = this->vecA & this->vecB;
    EXPECT_VEC_EQ(this->andVec, mask);
}


TYPED_TEST(SimdVec3BitOperationsTests, CompoundBitwiseAND_PerformInPlaceConjunction)
{
    this->vecA &= this->vecB;
    EXPECT_VEC_EQ(this->andVec, this->vecA);
}


TYPED_TEST(SimdVec3BitOperationsTests, BitwiseOR_PerformComponentwiseDisjunction)
{
    const auto mask = this->vecA | this->vecB;
    EXPECT_VEC_EQ(this->orVec, mask);
}


TYPED_TEST(SimdVec3BitOperationsTests, CompoundBitwiseOR_PerformInPlaceDisjunction)
{
    this->vecA |= this->vecB;
    EXPECT_VEC_EQ(this->orVec, this->vecA);
}


TYPED_TEST(SimdVec3BitOperationsTests, BitwiseNOT_PerformComponentwiseInversion)
{
    const auto mask = ~this->vecA;
    EXPECT_VEC_EQ(this->notVec, mask);
}


TYPED_TEST(SimdVec3BitOperationsTests, BitwiseXOR_PerformComponentwiseDisjunction)
{
    const auto mask = this->vecA | this->vecB;
    EXPECT_VEC_EQ(this->xorVec, mask);
}


TYPED_TEST(SimdVec3BitOperationsTests, CompoundBitwiseXOR_PerformInPlaceDisjunction)
{
    this->vecA |= this->vecB;
    EXPECT_VEC_EQ(this->xorVec, this->vecA);
}
