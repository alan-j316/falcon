/**
 * @file RawPointerTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: September 26, 2026
 *
 * @brief Verify that `store` can write internal memory location storage.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "MemoryTestFixture.h"
#include "Vec2TestSetup.h"


TYPED_TEST(SimdVec2StorageTests, Store_WritesDataToAlignedBuffer)
{
    alignas(16) std::array<TypeParam, 2> data;
    this->_vec.store(data.data());

    EXPECT_EQ(this->_vec[0], data[0]);
    EXPECT_EQ(this->_vec[1], data[1]);
}


TYPED_TEST(SimdVec2StorageTests, StoreUnaligned_WritesDataToNonAlignedBuffer)
{

    alignas(8) std::array<TypeParam, 2> data;
    this->_vec.storeUnaligned(data.data());

    EXPECT_EQ(this->_vec[0], data[0]);
    EXPECT_EQ(this->_vec[1], data[1]);
}
