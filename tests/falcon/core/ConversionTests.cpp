/**
 * @file ConversionTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Verifies math conversion operations.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "CommonSetup.h"

#include <falcon/core/Conversions.h>
#include <gtest/gtest.h>


/**
 *  @addtogroup TFalcon_Core_Conv
 *  @{
 */

/// +---------------------------------------------------------------------------------------+
/// |                                 TEST SETUP                                            |
/// +---------------------------------------------------------------------------------------+
namespace
{
    using namespace testutils;


    struct AngleParams
    {
        float radians;
        float degrees;
    };

    /**
     * @brief Test fixture for angle conversion from degrees to radians.
     */
    template <typename T>
    class DegreesToRadiansTypedTests: public testing::Test
    {
    public:
        T degrees;
        flcn::Magnitude<T> radians;

    protected:
        void SetUp() override
        {
            degrees = T(60);
            radians = flcn::Magnitude<T>(1.0471975511965976);
        }
    };
    TYPED_TEST_SUITE(DegreesToRadiansTypedTests, SupportedArithmeticTypes);


    /**
     * @brief Test fixture for angle conversion from radians to degrees.
     */
    template <typename T>
    class RadiansToDegreesTypedTests: public testing::Test
    {
    public:
        T radians;
        flcn::Magnitude<T> degrees;

    protected:
        void SetUp() override
        {
            radians = T(1);
            degrees = flcn::Magnitude<T>(57.29577951308232);
        }
    };
    TYPED_TEST_SUITE(RadiansToDegreesTypedTests, SupportedArithmeticTypes);


    /// @brief Test fixture for degree to radian conversion across different angles
    class RadiansToDegreesParamTests: public testing::TestWithParam<AngleParams>
    {};
    INSTANTIATE_TEST_SUITE_P(RadiansToDegreesParamTests, RadiansToDegreesParamTests,
                             testing::Values(AngleParams{ .radians = 1.0f, .degrees = 57.29577f },
                                             AngleParams{ .radians = 0.0f, .degrees = 0.0f },
                                             AngleParams{ .radians = 2.5f, .degrees = 143.23947f },
                                             AngleParams{ .radians = 100.0f, .degrees = 5729.57795f },
                                             AngleParams{ .radians = 0.1f, .degrees = 5.729577f }));


    /// @brief Test fixture for radian to degree conversion across different angles
    class DegreesToRadiansParamTests: public testing::TestWithParam<AngleParams>
    {};
    INSTANTIATE_TEST_SUITE_P(DegreesToRadiansParamTests, DegreesToRadiansParamTests,
                             testing::Values(AngleParams{ .radians = 1.0471975f, .degrees = 60.0f },
                                             AngleParams{ .radians = 0.0f, .degrees = 0.0f },
                                             AngleParams{ .radians = 2.0943951f, .degrees = 120.0f },
                                             AngleParams{ .radians = 62.831853f, .degrees = 3600.0f },
                                             AngleParams{ .radians = 0.001745329f, .degrees = 0.1f }));


    using namespace flcn::constants;
    /// +---------------------------------------------------------------------------------------+
    /// |                                   STATIC TESTS                                        |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        /// @test Verify that flcn::toRadian returns a valid angle in radians at compile time.
        static_assert(flcn::toRadians(120.0) - 2.09439f <= 1e-5);

        /// @test Verify that flcn::toDegrees returns a valid angle in degrees at compile time.
        static_assert(flcn::toDegrees(0.5f) - 28.647889f <= 1e-5);


        /// @test Verify that _deg user literal returns a valid angle in radians at compile time.
        static_assert(120.0_deg - 2.09439f <= 1e-5);

    } // namespace static_tests

} // namespace



TYPED_TEST(DegreesToRadiansTypedTests, ConversionReturnsCorrectAngleInRadians)
{ EXPECT_MAG_EQ(this->radians, flcn::toRadians(this->degrees)); }

TEST_P(DegreesToRadiansParamTests, ConversionReturnsCorrectAngleInRadians)
{
    const auto [radians, degrees] = GetParam();
    EXPECT_MAG_EQ(radians, flcn::toRadians(degrees));
}



TYPED_TEST(RadiansToDegreesTypedTests, ConversionReturnsCorrectAngleInRadians)
{ EXPECT_MAG_EQ(this->degrees, flcn::toDegrees(this->radians)); }

TEST_P(RadiansToDegreesParamTests, ConversionReturnsCorrectAngleInRadians)
{
    const auto [radians, degrees] = GetParam();
    EXPECT_MAG_EQ(degrees, flcn::toDegrees(radians));
}



TEST(DegreesToRadiansTypedTests, DegUserLiteral_ReturnsCorrectAngleInRadians) { EXPECT_NEAR(2.09439f, 120.0_deg, 1e-5); }


/** @} */
