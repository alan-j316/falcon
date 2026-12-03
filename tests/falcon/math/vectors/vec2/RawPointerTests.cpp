/**
 * @file RawPointerTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: September 25, 2026
 *
 * @brief Verify that `ptr` and unary `operator*` return the memory address for internal storage.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "MemoryTestFixture.h"
#include "Vec2TestSetup.h"


TYPED_TEST(Vec2StoragePtrTests, Ptr_ReturnsAPointerToTheInternalData)
{
    TypeParam* data = this->vec.ptr();
    EXPECT_EQ(this->vec[0], data[0]);
    EXPECT_EQ(this->vec[1], data[1]);
}


TYPED_TEST(Vec2StoragePtrTests, Ptr_OnConstVec_ReturnsAConstPointerToTheInternalData)
{
    const flcn::Vec2 vec(this->vec.x(), this->vec.y());
    const TypeParam* data = vec.ptr();
    EXPECT_EQ(vec[0], data[0]);
    EXPECT_EQ(vec[1], data[1]);
}


TYPED_TEST(Vec2StoragePtrTests, UnaryOperatorTimes_ReturnsAPointerToTheInternalData)
{
    TypeParam* data = *this->vec;
    EXPECT_EQ(this->vec[0], data[0]);
    EXPECT_EQ(this->vec[1], data[1]);
}


TYPED_TEST(Vec2StoragePtrTests, UnaryOperatorTimes_OnConstVec_ReturnsAConstPointerToTheInternalData)
{
    const flcn::Vec2 vec(this->vec.x(), this->vec.y());
    const TypeParam* data = *vec;
    EXPECT_EQ(vec[0], data[0]);
    EXPECT_EQ(vec[1], data[1]);
}
