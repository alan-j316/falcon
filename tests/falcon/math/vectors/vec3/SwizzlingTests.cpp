/**
 * @file SwizzlingTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: April 06, 2026
 *
 * @brief Verify @ref flcn::Vec3 swizzling logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "SwizzleTestFixture.h"
#include "Vec3TestSetup.h"


/**
 * @addtogroup T_Falcon_Vec3_Swizzle
 * @{
 */

namespace
{
    /// +---------------------------------------------------------------------------------------+
    /// |                                STATIC TESTS                                           |
    /// +---------------------------------------------------------------------------------------+
    namespace static_tests
    {
        constexpr flcn::Vec3 VECTOR(1.0f, 2.0f, 3.0f);

        /// @test Verify that vector swizzle<x,y,z> is available at compile time.
        static_assert(VECTOR.swizzle<X, Y, Z>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, Y, Z>().y() == 2.0f);
        static_assert(VECTOR.swizzle<X, Y, Z>().z() == 3.0f);

        /// @test Verify that vector swizzle<x,y,y> is available at compile time.
        static_assert(VECTOR.swizzle<X, Y, Y>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, Y, Y>().y() == 2.0f);
        static_assert(VECTOR.swizzle<X, Y, Y>().z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,y> is available at compile time.
        static_assert(VECTOR.swizzle<X, X, Y>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, X, Y>().y() == 1.0f);
        static_assert(VECTOR.swizzle<X, X, Y>().z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,x> is available at compile time.
        static_assert(VECTOR.swizzle<X, X, X>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, X, X>().y() == 1.0f);
        static_assert(VECTOR.swizzle<X, X, X>().z() == 1.0f);

        /// @test Verify that vector swizzle<y,y,z> is available at compile time.
        static_assert(VECTOR.swizzle<Y, Y, Z>().x() == 2.0f);
        static_assert(VECTOR.swizzle<Y, Y, Z>().y() == 2.0f);
        static_assert(VECTOR.swizzle<Y, Y, Z>().z() == 3.0f);

        /// @test Verify that vector swizzle<z,y,x> is available at compile time.
        static_assert(VECTOR.swizzle<Z, Y, X>().x() == 3.0f);
        static_assert(VECTOR.swizzle<Z, Y, X>().y() == 2.0f);
        static_assert(VECTOR.swizzle<Z, Y, X>().z() == 1.0f);

        /// @test Verify that vector swizzle<x,y> is available at compile time.
        static_assert(VECTOR.swizzle<X, Y>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, Y>().y() == 2.0f);

        /// @test Verify that vector swizzle<x,x> is available at compile time.
        static_assert(VECTOR.swizzle<X, X>().x() == 1.0f);
        static_assert(VECTOR.swizzle<X, X>().y() == 1.0f);

        /// @test Verify that vector swizzle<y,y> is available at compile time.
        static_assert(VECTOR.swizzle<Y, Y>().x() == 2.0f);
        static_assert(VECTOR.swizzle<Y, Y>().y() == 2.0f);

        /// @test Verify that vector swizzle<y,x> is available at compile time.
        static_assert(VECTOR.swizzle<Y, X>().x() == 2.0f);
        static_assert(VECTOR.swizzle<Y, X>().y() == 1.0f);

        /// @test Verify that vector swizzle<x> is available at compile time.
        static_assert(VECTOR.swizzle<X>() == 1.0f);

        /// @test Verify that vector swizzle<y> is available at compile time.
        static_assert(VECTOR.swizzle<Y>() == 2.0f);

        /// @test Verify that vector swizzle<z> is available at compile time.
        static_assert(VECTOR.swizzle<Z>() == 3.0f);


        /// @test Verify that vector swizzle<r,g,b> is available at compile time.
        static_assert(VECTOR.swizzle<R, G, B>().r() == 1.0f);
        static_assert(VECTOR.swizzle<R, G, B>().g() == 2.0f);
        static_assert(VECTOR.swizzle<R, G, B>().b() == 3.0f);

        /// @test Verify that vector swizzle<b,g,r> is available at compile time.
        static_assert(VECTOR.swizzle<B, G, R>().r() == 3.0f);
        static_assert(VECTOR.swizzle<B, G, R>().g() == 2.0f);
        static_assert(VECTOR.swizzle<B, G, R>().b() == 1.0f);

        /// @test Verify that vector swizzle<r,g> is available at compile time.
        static_assert(VECTOR.swizzle<R, G>().r() == 1.0f);
        static_assert(VECTOR.swizzle<R, G>().g() == 2.0f);

        /// @test Verify that vector swizzle<g,r> is available at compile time.
        static_assert(VECTOR.swizzle<G, R>().r() == 2.0f);
        static_assert(VECTOR.swizzle<G, R>().g() == 1.0f);

        /// @test Verify that vector swizzle<r> is available at compile time.
        static_assert(VECTOR.swizzle<R>() == 1.0f);

        /// @test Verify that vector swizzle<g> is available at compile time.
        static_assert(VECTOR.swizzle<G>() == 2.0f);

        /// @test Verify that vector swizzle<g> is available at compile time.
        static_assert(VECTOR.swizzle<B>() == 3.0f);


        /// @test Verify that vector swizzle<s,t,p> is available at compile time.
        static_assert(VECTOR.swizzle<S, T, P>().s() == 1.0f);
        static_assert(VECTOR.swizzle<S, T, P>().t() == 2.0f);
        static_assert(VECTOR.swizzle<S, T, P>().p() == 3.0f);

        /// @test Verify that vector swizzle<p,t,s> is available at compile time.
        static_assert(VECTOR.swizzle<P, T, S>().s() == 3.0f);
        static_assert(VECTOR.swizzle<P, T, S>().t() == 2.0f);
        static_assert(VECTOR.swizzle<P, T, S>().p() == 1.0f);

        /// @test Verify that vector swizzle<s,t> is available at compile time.
        static_assert(VECTOR.swizzle<S, T>().s() == 1.0f);
        static_assert(VECTOR.swizzle<S, T>().t() == 2.0f);

        static_assert(VECTOR.swizzle<T, S>().s() == 2.0f);
        static_assert(VECTOR.swizzle<T, S>().t() == 1.0f);

        /// @test Verify that vector swizzle<t> is available at compile time.
        static_assert(VECTOR.swizzle<S>() == 1.0f);

        /// @test Verify that vector swizzle<t> is available at compile time.
        static_assert(VECTOR.swizzle<T>() == 2.0f);

        /// @test Verify that vector swizzle<p> is available at compile time.
        static_assert(VECTOR.swizzle<P>() == 3.0f);

    } // namespace static_tests
} // namespace



/**************************************
 *            RUNTIME TESTS           *
 **************************************/

/** @test Verify that swizzling returns shuffled vector across different numeric. */
TYPED_TEST(Vec3SwizzlingTests, SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::Vec3 vector(TypeParam(1), TypeParam(2), TypeParam(3));
    const flcn::Vec3 expectedSwizzling(TypeParam(3), TypeParam(2), TypeParam(1));

    const auto swizzledVector = vector.template swizzle<Z, Y, X>();
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/** @test Verify that swizzling returns shuffled vector for boolean vector. */
TEST(Vec3SwizzlingTests, SwizzlingWorksForBooleanVector)
{
    const flcn::Vec3 vector(true, false, false);
    const flcn::Vec3 expectedSwizzling(false, false, true);

    const auto swizzledVector = vector.swizzle<Z, Y, X>();
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}

/** @} */
