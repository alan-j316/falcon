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
            vecA   = { T(7), T(55), T(3) };
            vecB   = { T(3), T(1), T(6) };
            andVec = { T(7 & 3), T(55 & 1), T(3 & 6) };
        }
    };
    TYPED_TEST_SUITE(SimdVec3BitOperationsTests, SupportedIntegralTypes);

} // namespace




/**
 * @test Verify that the bitwise AND operator perform a component-wise logical conjunction and
 *       returns the correct boolean mask.
 */
TYPED_TEST(SimdVec3BitOperationsTests, BitwiseAND_PerformComponentwiseConjunction)
{
    const auto mask = this->vecA & this->vecB;
    EXPECT_VEC_EQ(this->andVec, mask);
}

/**
 * @test Verify that the compound bitwise AND operator performs a component-wise logical conjunction in-place
 *       and updates the calling vector with the resulting mask.
 */
TYPED_TEST(SimdVec3BitOperationsTests, CompoundBitwiseAND_PerformInPlaceConjunction)
{
    this->vecA &= this->vecB;
    EXPECT_VEC_EQ(this->andVec, this->vecA);
}

//
// /**
//  * @test Verify that the bitwise OR operator performs a component-wise logical disjunction and
//  *       returns the correct boolean mask.
//  */
// TYPED_TEST(SimdVec3BitOperationsTests, BitwiseOR_PerformComponentwiseDisjunction)
// {
//     const auto mask = this->vecA | this->vecB;
//     EXPECT_VEC_EQ(this->_expectedDisjunctionVec, mask);
// }
//
//
// /**
//  * @test Verify that the compound bitwise OR operator performs a component-wise logical disjunction in-place
//  *       and updates the calling vector with the resulting mask.
//  */
// TYPED_TEST(SimdVec3BitOperationsTests, CompoundBitwiseOR_PerformInPlaceDisjunction)
// {
//     this->vecA |= this->vecB;
//     EXPECT_VEC_EQ(this->_expectedConjunctionVector, this->vecA);
// }
//
//
// /**
//  * @test Verify that the bitwise NOT operator performs a component-wise logical inversion and
//  *       returns the correct boolean mask.
//  */
// TYPED_TEST(SimdVec3BitOperationsTests, BitwiseNOT_PerformComponentwiseInversion)
// {
//     const auto mask = !this->vecA;
//     EXPECT_VEC_EQ(this->_expectedInvertedVec, mask);
// }
