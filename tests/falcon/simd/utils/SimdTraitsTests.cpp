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

    class IsArmISATests: public testing::TestWithParam<std::pair<flcn::SimdBackend, bool>>
    {};

    class SimdBackendToStringTests: public testing::TestWithParam<std::pair<flcn::SimdBackend, std::string>>
    {};


    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        /// @test Verify that isX86ISA returns true for x86 backends.
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_UNKNOWN) == false);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_SSE2) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_SSE4) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX2) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX512F) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX512EX) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_AVX10) == true);
        static_assert(flcn::isX86ISA(flcn::SimdBackend::ARCH_NEON) == false);

        /// @test Verify that isArmISA returns true for ARM backends.
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_UNKNOWN) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_SSE2) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_SSE4) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_AVX) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_AVX2) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_AVX512F) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_AVX512EX) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_AVX10) == false);
        static_assert(flcn::isArmISA(flcn::SimdBackend::ARCH_NEON) == true);

        /// @test Verify that toString returns a valid string for SimdBackend
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_UNKNOWN) == "Unknown/Scalar");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_SSE2) == "Streaming SIMD Extensions 2 (SSE2)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_SSE4) == "Streaming SIMD Extensions 4 (SSE4)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_AVX) == "Advanced Vector Extensions (AVX)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_AVX2) == "Advanced Vector Extensions 2 (AVX2)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_AVX512F) ==
                      "Advanced Vector Extensions 512 Foundation (AVX512F)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_AVX512EX) ==
                      "Advanced Vector Extensions 512 (AVX512BW/DQ/VL)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_AVX10) == "Advanced Vector Extensions 10 (AVX10)");
        static_assert(flcn::toString(flcn::SimdBackend::ARCH_NEON) == "Arm Neon");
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
                                         std::make_pair(flcn::SimdBackend::ARCH_NEON, false)));



TEST_P(IsArmISATests, ReturnsTrueForX86Architecture)
{
    const auto [arch, expectedVal] = GetParam();
    EXPECT_EQ(expectedVal, flcn::isArmISA(arch));
}

INSTANTIATE_TEST_SUITE_P(IsArmISATests, IsArmISATests,
                         testing::Values(std::make_pair(flcn::SimdBackend::ARCH_UNKNOWN, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_SSE2, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_SSE4, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX2, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX512F, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX512EX, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_AVX10, false),
                                         std::make_pair(flcn::SimdBackend::ARCH_NEON, true)));


TEST_P(SimdBackendToStringTests, ReturnsValidString)
{
    const auto [arch, expectedVal] = GetParam();
    EXPECT_EQ(expectedVal, flcn::toString(arch));
}

INSTANTIATE_TEST_SUITE_P(
    SimdBackendToStringTests, SimdBackendToStringTests,
    testing::Values(std::make_pair(flcn::SimdBackend::ARCH_UNKNOWN, "Unknown/Scalar"),
                    std::make_pair(flcn::SimdBackend::ARCH_SSE2, "Streaming SIMD Extensions 2 (SSE2)"),
                    std::make_pair(flcn::SimdBackend::ARCH_SSE4, "Streaming SIMD Extensions 4 (SSE4)"),
                    std::make_pair(flcn::SimdBackend::ARCH_AVX, "Advanced Vector Extensions (AVX)"),
                    std::make_pair(flcn::SimdBackend::ARCH_AVX2, "Advanced Vector Extensions 2 (AVX2)"),
                    std::make_pair(flcn::SimdBackend::ARCH_AVX512F,
                                   "Advanced Vector Extensions 512 Foundation (AVX512F)"),
                    std::make_pair(flcn::SimdBackend::ARCH_AVX512EX, "Advanced Vector Extensions 512 (AVX512BW/DQ/VL)"),
                    std::make_pair(flcn::SimdBackend::ARCH_AVX10, "Advanced Vector Extensions 10 (AVX10)"),
                    std::make_pair(flcn::SimdBackend::ARCH_NEON, "Arm Neon")));
