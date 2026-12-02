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
    class DegreeToRadianTypedTests: public testing::Test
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
    TYPED_TEST_SUITE(DegreeToRadianTypedTests, SupportedArithmeticTypes);


    /**
     * @brief Test fixture for angle conversion from radians to degrees.
     */
    template <typename T>
    class RadianToDegreeTypedTests: public testing::Test
    {
    public:
        T radians;
        flcn::Magnitude<T> degrees;

    protected:
        void SetUp() override
        {
            radians = T(1);
            degrees = flcn::Magnitude<T>(57.2957795131);
        }
    };
    TYPED_TEST_SUITE(RadianToDegreeTypedTests, SupportedArithmeticTypes);


    // /// @brief Test fixture for degree to radian conversion across different angles
    // class RadianToDegreesParamTests: public testing::TestWithParam<AngleParams>
    // {};
    // INSTANTIATE_TEST_SUITE_P(RadianToDegreesParamTests, RadianToDegreesParamTests,
    //                          testing::Values(AngleParams{ .radians = 1.0f, .degrees = 57.29577f },
    //                                          AngleParams{ .radians = 0.0f, .degrees = 0.0f },
    //                                          AngleParams{ .radians = 2.5f, .degrees = 143.23947f },
    //                                          AngleParams{ .radians = 100.0f, .degrees = 5729.57795f },
    //                                          AngleParams{ .radians = 0.09999f, .degrees = 5.72957f }));


    /// @brief Test fixture for radian to degree conversion across different angles
    class DegreesToRadianParamTests: public testing::TestWithParam<AngleParams>
    {};
    INSTANTIATE_TEST_SUITE_P(DegreesToRadianParamTests, DegreesToRadianParamTests,
                             testing::Values(AngleParams{ .radians = 1.0471975f, .degrees = 60.0f },
                                             AngleParams{ .radians = 0.0f, .degrees = 0.0f },
                                             AngleParams{ .radians = 2.0943951f, .degrees = 120.0f },
                                             AngleParams{ .radians = 62.831853f, .degrees = 3600.0f },
                                             AngleParams{ .radians = 0.001745329f, .degrees = 0.1f }));


    /// +---------------------------------------------------------------------------------------+
    /// |                                   STATIC TESTS                                        |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        /// @test Verify that flcn::toRadian returns a valid angle in degrees at compile time.
        static_assert(flcn::toRadian(120.0) - 2.09439f <= 1e-5);

    } // namespace static_tests

} // namespace



TYPED_TEST(DegreeToRadianTypedTests, ConversionReturnsCorrectAngleInRadians)
{ EXPECT_MAG_EQ(this->radians, flcn::toRadian(this->degrees)); }


TEST_P(DegreesToRadianParamTests, ConversionReturnsCorrectAngleInRadians)
{
    const auto [radians, degrees] = GetParam();
    EXPECT_MAG_EQ(radians, flcn::toRadian(degrees));
}

/** @} */
