/**
 * @file MemoryTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 03, 2026
 *
 * @brief Verifies flcn Vector, Matrix, and Quaternion storage accessors.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"
#include "MemoryTestFixture.h"
#include "utils/VectorUtils.h"


/// +---------------------------------------------------------------------------------------+
/// |                                  SCALAR VECTORS                                       |
/// +---------------------------------------------------------------------------------------+

TYPED_TEST(Vec2StoragePtrTests, StaticWrapper_Ptr_ReturnsAPointerToTheInternalData)
{
    TypeParam* data = flcn::ptr(this->vec);
    EXPECT_EQ(this->vec[0], data[0]);
    EXPECT_EQ(this->vec[1], data[1]);
}

TYPED_TEST(Vec2StoragePtrTests, StaticWrapper_Ptr_OnConstVec_ReturnsAConstPointerToTheInternalData)
{
    const flcn::Vec2 vec(this->vec.x(), this->vec.y());
    const TypeParam* data = flcn::ptr(vec);
    EXPECT_EQ(vec[0], data[0]);
    EXPECT_EQ(vec[1], data[1]);
}


TYPED_TEST(Vec3StoragePtrTests, StaticWrapper_Ptr_ReturnsAPointerToTheInternalData)
{
    TypeParam* data = flcn::ptr(this->vec);
    EXPECT_EQ(this->vec[0], data[0]);
    EXPECT_EQ(this->vec[1], data[1]);
    EXPECT_EQ(this->vec[2], data[2]);
}


TYPED_TEST(Vec3StoragePtrTests, StaticWrapper_Ptr_OnConstVec_ReturnsAConstPointerToTheInternalData)
{
    const flcn::Vec3 vec(this->vec.x(), this->vec.y(), this->vec.z());
    const TypeParam* data = flcn::ptr(vec);
    EXPECT_EQ(vec[0], data[0]);
    EXPECT_EQ(vec[1], data[1]);
    EXPECT_EQ(vec[2], data[2]);
}



/// +---------------------------------------------------------------------------------------+
/// |                                    SIMD VECTORS                                       |
/// +---------------------------------------------------------------------------------------+

TYPED_TEST(SimdVec2StorageTests, StaticWrapper_Store_WritesDataToAlignedBuffer)
{
    alignas(16) std::array<TypeParam, 2> data;
    flcn::storeUnaligned(this->_vec, data.data());

    EXPECT_EQ(this->_vec[0], data[0]);
    EXPECT_EQ(this->_vec[1], data[1]);
}


TYPED_TEST(SimdVec2StorageTests, StaticWrapper_StoreUnaligned_WritesDataToNonAlignedBuffer)
{
    alignas(8) std::array<TypeParam, 2> data;
    flcn::storeUnaligned(this->_vec, data.data());

    EXPECT_EQ(this->_vec[0], data[0]);
    EXPECT_EQ(this->_vec[1], data[1]);
}
