/**
 * @file PNormTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: May 22, 2026
 *
 * @brief Verify the @ref flcn::Vec4 p-Norm length logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "Vec4TestSetup.h"
#include "MagnitudeTestFixture.h"


/**
 * @addtogroup T_Falcon_Vec4_Norm
 * @{
 */

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        constexpr flcn::Vec4 VEC(1, -2, 3, -4);

        /// @test Verify that Vec4 Manhattan Norm returns a valid scalar.
        static_assert(VEC.manhattanNorm() == 10);


        /// @test Verify that Vec4 Chebyshev Norm returns a valid scalar.
        static_assert(VEC.chebyshevNorm() == 4);

    } // namespace static_tests

} // namespace



/**************************************
 *           MANHATTAN NORM           *
 **************************************/

/** @test Verify that taking the manhattan norm of a non-unit vector returns non-unit scalar. */
TYPED_TEST(Vec4ManhattanNormTests, ReturnsSumOfAbsoluteValueOfComponents)
{
    const auto magnitude = this->_vec.manhattanNorm();
    EXPECT_MAG_EQ(this->_norm, magnitude);
}


/**************************************
 *           CHEBYSHEV NORM           *
 **************************************/

/** @test Verify that taking the chebyshev norm of a non-unit vector returns non-unit scalar. */
TYPED_TEST(Vec4ChebyshevNormTests, ReturnsLongestAbsoluteComponent)
{
    const auto magnitude = this->_vec.chebyshevNorm();
    EXPECT_MAG_EQ(this->_norm, magnitude);
}

/** @} */
