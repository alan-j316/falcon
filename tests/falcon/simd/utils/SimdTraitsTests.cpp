/**
 * @file SimdTraitsTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 07, 2026
 *
 * @brief Verifies Simd Traits Helper functions.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include <falcon/simd/utils/SimdTraits.h>
#include <gtest/gtest.h>


namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                 TEST SETUP                                            |
    /// +---------------------------------------------------------------------------------------+

    class IsX86ISATests: public testing::TestWithParam<std::pair<flcn::SimdBackend, bool>>
    {};



    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        /// @test Verify that isX86ISA returns true for x86b backends.
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_UNKNOWN) == false);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_SSE2) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_SSE4) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX2) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX512F) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX512EX) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX10) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_NEON) == false);
    } // namespace static_tests
} // namespace



TEST_P(IsX86ISATests, ReturnsTrueForX86Architecture)
{
    const auto [arch, expectedVal] = GetParam();
    EXPECT_EQ(expectedVal, flcn::isX86ISA(arch));
}

INSTANTIATE_TEST_SUITE_P(IsX86ISATests, IsX86ISATests,
                         testing::Values(std::make_pair(flcn::SimdBackend::ARCH_UNKNOWN, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_SSE2, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_SSE4, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX2, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX512F, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX512EX, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX10, true),
                                         std::make_pair(flcn::SimdBackend::ARCH_UNKNOWN, false)));
