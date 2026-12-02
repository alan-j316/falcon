/**
 * @file SwizzleTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: December 02, 2026
 *
 * @brief Verifies flcn swizzle static wrappers across all supported vector types.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

/**
 *  @addtogroup T_Falcon_Swizzle
 *  @{
 */

#include "CommonSetup.h"
#include "SwizzleTestFixture.h"
#include "utils/VectorUtils.h"

namespace
{
    using namespace testutils;

    /// +---------------------------------------------------------------------------------------+
    /// |                                 STATIC TESTS                                          |
    /// +---------------------------------------------------------------------------------------+

    namespace static_tests
    {
        constexpr flcn::Vec2 VEC2(1.0f, 2.0f);
        constexpr flcn::Vec3 VEC3(1.0f, 2.0f, 3.0f);
        constexpr flcn::Vec4 VEC4(1.0f, 2.0f, 3.0f, 4.0f);


        // ------------------------ VEC2 ------------------------
        
        /// @test Verify that vector swizzle<x,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y>(VEC2).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y>(VEC2).y() == 2.0f);

        /// @test Verify that vector swizzle<x,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X>(VEC2).x() == 1.0f);
        static_assert(flcn::swizzle<X, X>(VEC2).y() == 1.0f);

        /// @test Verify that vector swizzle<y,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y>(VEC2).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y>(VEC2).y() == 2.0f);

        /// @test Verify that vector swizzle<y,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, X>(VEC2).x() == 2.0f);
        static_assert(flcn::swizzle<Y, X>(VEC2).y() == 1.0f);

        /// @test Verify that vector swizzle<x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X>(VEC2) == 1.0f);

        /// @test Verify that vector swizzle<y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y>(VEC2) == 2.0f);


        /// @test Verify that vector swizzle<r, g>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G>(VEC2).r() == 1.0f);
        static_assert(flcn::swizzle<R, G>(VEC2).g() == 2.0f);

        /// @test Verify that vector swizzle<g, r>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<G, R>(VEC2).r() == 2.0f);
        static_assert(flcn::swizzle<G, R>(VEC2).g() == 1.0f);


        /// @test Verify that vector swizzle<s, t>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T>(VEC2).s() == 1.0f);
        static_assert(flcn::swizzle<S, T>(VEC2).t() == 2.0f);

        /// @test Verify that vector swizzle<t, s>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T, S>(VEC2).s() == 2.0f);
        static_assert(flcn::swizzle<T, S>(VEC2).t() == 1.0f);


        /// @test Verify that vector swizzle<s>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S>(VEC2) == 1.0f);

        /// @test Verify that vector swizzle<t>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T>(VEC2) == 2.0f);
        
        // ------------------------ VEC3 ------------------------
        
        /// @test Verify that vector swizzle<x,y,z>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y, Z>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y, Z>(VEC3).y() == 2.0f);
        static_assert(flcn::swizzle<X, Y, Z>(VEC3).z() == 3.0f);

        /// @test Verify that vector swizzle<x,y,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y, Y>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y, Y>(VEC3).y() == 2.0f);
        static_assert(flcn::swizzle<X, Y, Y>(VEC3).z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, Y>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y>(VEC3).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y>(VEC3).z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, X>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, X>(VEC3).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, X>(VEC3).z() == 1.0f);

        /// @test Verify that vector swizzle<y,y,z>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y, Z>(VEC3).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z>(VEC3).y() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z>(VEC3).z() == 3.0f);

        /// @test Verify that vector swizzle<z,y,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Z, Y, X>(VEC3).x() == 3.0f);
        static_assert(flcn::swizzle<Z, Y, X>(VEC3).y() == 2.0f);
        static_assert(flcn::swizzle<Z, Y, X>(VEC3).z() == 1.0f);

        /// @test Verify that vector swizzle<x,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y>(VEC3).y() == 2.0f);

        /// @test Verify that vector swizzle<x,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X>(VEC3).x() == 1.0f);
        static_assert(flcn::swizzle<X, X>(VEC3).y() == 1.0f);

        /// @test Verify that vector swizzle<y,y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y>(VEC3).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y>(VEC3).y() == 2.0f);

        /// @test Verify that vector swizzle<y,x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, X>(VEC3).x() == 2.0f);
        static_assert(flcn::swizzle<Y, X>(VEC3).y() == 1.0f);

        /// @test Verify that vector swizzle<x>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X>(VEC3) == 1.0f);

        /// @test Verify that vector swizzle<y>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y>(VEC3) == 2.0f);

        /// @test Verify that vector swizzle<z>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Z>(VEC3) == 3.0f);

        /// @test Verify that vector swizzle<r,g,b>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G, B>(VEC3).r() == 1.0f);
        static_assert(flcn::swizzle<R, G, B>(VEC3).g() == 2.0f);
        static_assert(flcn::swizzle<R, G, B>(VEC3).b() == 3.0f);

        /// @test Verify that vector swizzle<b,g,r>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<B, G, R>(VEC3).r() == 3.0f);
        static_assert(flcn::swizzle<B, G, R>(VEC3).g() == 2.0f);
        static_assert(flcn::swizzle<B, G, R>(VEC3).b() == 1.0f);

        /// @test Verify that vector swizzle<r,g>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G>(VEC3).r() == 1.0f);
        static_assert(flcn::swizzle<R, G>(VEC3).g() == 2.0f);

        /// @test Verify that vector swizzle<g,r>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<G, R>(VEC3).r() == 2.0f);
        static_assert(flcn::swizzle<G, R>(VEC3).g() == 1.0f);

        /// @test Verify that vector swizzle<r>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R>(VEC3) == 1.0f);

        /// @test Verify that vector swizzle<g>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<G>(VEC3) == 2.0f);

        /// @test Verify that vector swizzle<b>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<B>(VEC3) == 3.0f);

        /// @test Verify that vector swizzle<s,t,p>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T, P>(VEC3).s() == 1.0f);
        static_assert(flcn::swizzle<S, T, P>(VEC3).t() == 2.0f);
        static_assert(flcn::swizzle<S, T, P>(VEC3).p() == 3.0f);

        /// @test Verify that vector swizzle<p,t,s>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<P, T, S>(VEC3).s() == 3.0f);
        static_assert(flcn::swizzle<P, T, S>(VEC3).t() == 2.0f);
        static_assert(flcn::swizzle<P, T, S>(VEC3).p() == 1.0f);

        /// @test Verify that vector swizzle<s,t>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T>(VEC3).s() == 1.0f);
        static_assert(flcn::swizzle<S, T>(VEC3).t() == 2.0f);

        /// @test Verify that vector swizzle<t,s>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T, S>(VEC3).s() == 2.0f);
        static_assert(flcn::swizzle<T, S>(VEC3).t() == 1.0f);

        /// @test Verify that vector swizzle<s>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S>(VEC3) == 1.0f);

        /// @test Verify that vector swizzle<t>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T>(VEC3) == 2.0f);

        /// @test Verify that vector swizzle<p>(static wrapper) is available at compile time.
        static_assert(flcn::swizzle<P>(VEC3) == 3.0f);
        

        // ------------------------ VEC4 ------------------------
        
        /// @test Verify that vector swizzle<x,y,z,w> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y, Z, W>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y, Z, W>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<X, Y, Z, W>(VEC4).z() == 3.0f);
        static_assert(flcn::swizzle<X, Y, Z, W>(VEC4).w() == 4.0f);

        /// @test Verify that vector swizzle<x,x,y,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, Y, Y>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y, Y>(VEC4).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y, Y>(VEC4).z() == 2.0f);
        static_assert(flcn::swizzle<X, X, Y, Y>(VEC4).w() == 2.0f);

        /// @test Verify that vector swizzle<x,x,x,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, X, Y>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, Y>(VEC4).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, Y>(VEC4).z() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, Y>(VEC4).w() == 2.0f);

        /// @test Verify that vector swizzle<x,x,x,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, X, X>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, X>(VEC4).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, X>(VEC4).z() == 1.0f);
        static_assert(flcn::swizzle<X, X, X, X>(VEC4).w() == 1.0f);

        /// @test Verify that vector swizzle<y,y,z,z> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y, Z, Z>(VEC4).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z, Z>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z, Z>(VEC4).z() == 3.0f);
        static_assert(flcn::swizzle<Y, Y, Z, Z>(VEC4).w() == 3.0f);

        /// @test Verify that vector swizzle<w,z,y,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<W, Z, Y, X>(VEC4).x() == 4.0f);
        static_assert(flcn::swizzle<W, Z, Y, X>(VEC4).y() == 3.0f);
        static_assert(flcn::swizzle<W, Z, Y, X>(VEC4).z() == 2.0f);
        static_assert(flcn::swizzle<W, Z, Y, X>(VEC4).w() == 1.0f);

        /// @test Verify that vector swizzle<z,w,y,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Z, W, Y, X>(VEC4).x() == 3.0f);
        static_assert(flcn::swizzle<Z, W, Y, X>(VEC4).y() == 4.0f);
        static_assert(flcn::swizzle<Z, W, Y, X>(VEC4).z() == 2.0f);
        static_assert(flcn::swizzle<Z, W, Y, X>(VEC4).w() == 1.0f);

        /// @test Verify that vector swizzle<x,y,z> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y, Z>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y, Z>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<X, Y, Z>(VEC4).z() == 3.0f);

        /// @test Verify that vector swizzle<x,y,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y, Y>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y, Y>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<X, Y, Y>(VEC4).z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, Y>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y>(VEC4).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, Y>(VEC4).z() == 2.0f);

        /// @test Verify that vector swizzle<x,x,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X, X>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X, X>(VEC4).y() == 1.0f);
        static_assert(flcn::swizzle<X, X, X>(VEC4).z() == 1.0f);

        /// @test Verify that vector swizzle<y,y,z> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y, Z>(VEC4).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<Y, Y, Z>(VEC4).z() == 3.0f);

        /// @test Verify that vector swizzle<w,z,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<W, Z, Y>(VEC4).x() == 4.0f);
        static_assert(flcn::swizzle<W, Z, Y>(VEC4).y() == 3.0f);
        static_assert(flcn::swizzle<W, Z, Y>(VEC4).z() == 2.0f);

        /// @test Verify that vector swizzle<z,y,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Z, Y, X>(VEC4).x() == 3.0f);
        static_assert(flcn::swizzle<Z, Y, X>(VEC4).y() == 2.0f);
        static_assert(flcn::swizzle<Z, Y, X>(VEC4).z() == 1.0f);

        /// @test Verify that vector swizzle<x,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, Y>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, Y>(VEC4).y() == 2.0f);

        /// @test Verify that vector swizzle<x,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X, X>(VEC4).x() == 1.0f);
        static_assert(flcn::swizzle<X, X>(VEC4).y() == 1.0f);

        /// @test Verify that vector swizzle<y,y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, Y>(VEC4).x() == 2.0f);
        static_assert(flcn::swizzle<Y, Y>(VEC4).y() == 2.0f);

        /// @test Verify that vector swizzle<w,z> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<W, Z>(VEC4).x() == 4.0f);
        static_assert(flcn::swizzle<W, Z>(VEC4).y() == 3.0f);

        /// @test Verify that vector swizzle<y,x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y, X>(VEC4).x() == 2.0f);
        static_assert(flcn::swizzle<Y, X>(VEC4).y() == 1.0f);

        /// @test Verify that vector swizzle<x> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<X>(VEC4) == 1.0f);

        /// @test Verify that vector swizzle<y> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Y>(VEC4) == 2.0f);

        /// @test Verify that vector swizzle<z> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Z>(VEC4) == 3.0f);

        /// @test Verify that vector swizzle<w> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<W>(VEC4) == 4.0f);

        /// @test Verify that vector swizzle<r,g,b,a> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G, B, A>(VEC4).r() == 1.0f);
        static_assert(flcn::swizzle<R, G, B, A>(VEC4).g() == 2.0f);
        static_assert(flcn::swizzle<R, G, B, A>(VEC4).b() == 3.0f);
        static_assert(flcn::swizzle<R, G, B, A>(VEC4).a() == 4.0f);

        /// @test Verify that vector swizzle<a,b,g,r> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<A, B, G, R>(VEC4).r() == 4.0f);
        static_assert(flcn::swizzle<A, B, G, R>(VEC4).g() == 3.0f);
        static_assert(flcn::swizzle<A, B, G, R>(VEC4).b() == 2.0f);
        static_assert(flcn::swizzle<A, B, G, R>(VEC4).a() == 1.0f);

        /// @test Verify that vector swizzle<r,g,b> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G, B>(VEC4).r() == 1.0f);
        static_assert(flcn::swizzle<R, G, B>(VEC4).g() == 2.0f);
        static_assert(flcn::swizzle<R, G, B>(VEC4).b() == 3.0f);

        /// @test Verify that vector swizzle<a,b,g> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<A, B, G>(VEC4).r() == 4.0f);
        static_assert(flcn::swizzle<A, B, G>(VEC4).g() == 3.0f);
        static_assert(flcn::swizzle<A, B, G>(VEC4).b() == 2.0f);

        /// @test Verify that vector swizzle<r,g> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R, G>(VEC4).r() == 1.0f);
        static_assert(flcn::swizzle<R, G>(VEC4).g() == 2.0f);

        /// @test Verify that vector swizzle<b,a> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<B, A>(VEC4).r() == 3.0f);
        static_assert(flcn::swizzle<B, A>(VEC4).g() == 4.0f);

        /// @test Verify that vector swizzle<a,b> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<A, B>(VEC4).r() == 4.0f);
        static_assert(flcn::swizzle<A, B>(VEC4).g() == 3.0f);

        /// @test Verify that vector swizzle<g,r> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<G, R>(VEC4).r() == 2.0f);
        static_assert(flcn::swizzle<G, R>(VEC4).g() == 1.0f);

        /// @test Verify that vector swizzle<r> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<R>(VEC4) == 1.0f);

        /// @test Verify that vector swizzle<g> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<G>(VEC4) == 2.0f);

        /// @test Verify that vector swizzle<b> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<B>(VEC4) == 3.0f);

        /// @test Verify that vector swizzle<a> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<A>(VEC4) == 4.0f);

        /// @test Verify that vector swizzle<s,t,p,q> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T, P, Q>(VEC4).s() == 1.0f);
        static_assert(flcn::swizzle<S, T, P, Q>(VEC4).t() == 2.0f);
        static_assert(flcn::swizzle<S, T, P, Q>(VEC4).p() == 3.0f);
        static_assert(flcn::swizzle<S, T, P, Q>(VEC4).q() == 4.0f);

        /// @test Verify that vector swizzle<q,p,t,s> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Q, P, T, S>(VEC4).s() == 4.0f);
        static_assert(flcn::swizzle<Q, P, T, S>(VEC4).t() == 3.0f);
        static_assert(flcn::swizzle<Q, P, T, S>(VEC4).p() == 2.0f);
        static_assert(flcn::swizzle<Q, P, T, S>(VEC4).q() == 1.0f);

        /// @test Verify that vector swizzle<s,t,p> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T, P>(VEC4).s() == 1.0f);
        static_assert(flcn::swizzle<S, T, P>(VEC4).t() == 2.0f);
        static_assert(flcn::swizzle<S, T, P>(VEC4).p() == 3.0f);

        /// @test Verify that vector swizzle<q,p,t> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Q, P, T>(VEC4).s() == 4.0f);
        static_assert(flcn::swizzle<Q, P, T>(VEC4).t() == 3.0f);
        static_assert(flcn::swizzle<Q, P, T>(VEC4).p() == 2.0f);

        /// @test Verify that vector swizzle<s,t> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S, T>(VEC4).s() == 1.0f);
        static_assert(flcn::swizzle<S, T>(VEC4).t() == 2.0f);

        /// @test Verify that vector swizzle<p,q> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<P, Q>(VEC4).s() == 3.0f);
        static_assert(flcn::swizzle<P, Q>(VEC4).t() == 4.0f);

        /// @test Verify that vector swizzle<q,q> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Q, P>(VEC4).s() == 4.0f);
        static_assert(flcn::swizzle<Q, P>(VEC4).t() == 3.0f);

        /// @test Verify that vector swizzle<t,s> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T, S>(VEC4).s() == 2.0f);
        static_assert(flcn::swizzle<T, S>(VEC4).t() == 1.0f);

        /// @test Verify that vector swizzle<s> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<S>(VEC4) == 1.0f);

        /// @test Verify that vector swizzle<t> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<T>(VEC4) == 2.0f);

        /// @test Verify that vector swizzle<p> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<P>(VEC4) == 3.0f);

        /// @test Verify that vector swizzle<q> (static wrapper) is available at compile time.
        static_assert(flcn::swizzle<Q>(VEC4) == 4.0f);
    }
}


/// +---------------------------------------------------------------------------------------+
/// |                             SCALAR VEC<n> TESTS                                       |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SCALAR) ------------------------

/**
 * @test Verify that swizzling using static variant of @ref flcn::Vec2::swizzle
 *        returns shuffled vector across different numeric.
 */
TYPED_TEST(Vec2SwizzlingTests, StaticWrapper_SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::Vec2 vector(TypeParam(1), TypeParam(2));
    const flcn::Vec2 expectedSwizzling(TypeParam(2), TypeParam(1));

    const auto swizzledVector = flcn::swizzle<Y, X>(vector);

    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/**
 * @test Verify that swizzling using static variant of @ref flcn::Vec2::swizzle
 *        returns shuffled vector for boolean vector.
 */
TEST(Vec2SwizzlingTest, StaticWrapper_SwizzlingWorksForBooleanVector)
{
    const flcn::Vec2 vector(true, false);
    const flcn::Vec2 expectedSwizzling(false, true);

    const auto swizzledVector = flcn::swizzle<Y, X>(vector);

    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


// ------------------------ VEC3(SCALAR) ------------------------

/** @test Verify that static variant of swizzling returns shuffled vector across different numeric. */
TYPED_TEST(Vec3SwizzlingTests, StaticVariant_SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::Vec3 vector(TypeParam(1), TypeParam(2), TypeParam(3));
    const flcn::Vec3 expectedSwizzling(TypeParam(3), TypeParam(2), TypeParam(1));

    const auto swizzledVector = flcn::swizzle<Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/** @test Verify that static variant of swizzling returns shuffled vector for boolean vector. */
TEST(Vec3SwizzlingTests, StaticVariant_SwizzlingWorksForBooleanVector)
{
    const flcn::Vec3 vector(true, false, false);
    const flcn::Vec3 expectedSwizzling(false, false, true);

    const auto swizzledVector = flcn::swizzle<Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


// ------------------------ VEC4(SCALAR) ------------------------

/** @test Verify that the static variant of swizzling returns shuffled vector across different numeric. */
TYPED_TEST(Vec4SwizzlingTests, StaticVariant_SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::Vec4 vector(TypeParam(1), TypeParam(2), TypeParam(3), TypeParam(4));
    const flcn::Vec4 expectedSwizzling(TypeParam(4), TypeParam(3), TypeParam(2), TypeParam(1));
    const auto swizzledVector = flcn::swizzle<W, Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/** @test Verify that the static variant of swizzling returns shuffled vector for boolean vector. */
TEST(Vec4SwizzlingTest, StaticVariant_SwizzlingWorksForBooleanVector)
{
    const flcn::Vec4 vector(true, true, false, false);
    const flcn::Vec4 expectedSwizzling(false, false, true, true);
    const auto swizzledVector = flcn::swizzle<W, Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}



/// +---------------------------------------------------------------------------------------+
/// |                              SIMD VEC<n> TESTS                                        |
/// +---------------------------------------------------------------------------------------+

// ------------------------ VEC2(SIMD) ------------------------

/**
 * @test Verify that swizzling using static variant of @ref flcn::simd::Vec2::swizzle
 *        returns shuffled vector across different numeric.
 */
TYPED_TEST(SimdVec2SwizzlingTests, StaticWrapper_SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::simd::Vec2 vector(TypeParam(1), TypeParam(2));
    const flcn::simd::Vec2 expectedSwizzling(TypeParam(2), TypeParam(1));

    const auto swizzledVector = flcn::swizzle<Y, X>(vector);

    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/**
 * @test Verify that swizzling using static variant of @ref flcn::simd::Vec2::swizzle
 *        returns shuffled vector for boolean vector.
 */
TEST(SimdVec2SwizzlingTest, StaticWrapper_SwizzlingWorksForBooleanVector)
{
    const flcn::simd::Vec2 vector(true, false);
    const flcn::simd::Vec2 expectedSwizzling(false, true);

    const auto swizzledVector = flcn::swizzle<Y, X>(vector);

    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


// ------------------------ VEC3(SIMD) ------------------------

/** @test Verify that static variant of swizzling returns shuffled vector across different numeric. */
TYPED_TEST(SimdVec3SwizzlingTests, StaticVariant_SwizzlingWorksAcrossDifferentTypes)
{
    const flcn::simd::Vec3 vector(TypeParam(1), TypeParam(2), TypeParam(3));
    const flcn::simd::Vec3 expectedSwizzling(TypeParam(3), TypeParam(2), TypeParam(1));

    const auto swizzledVector = flcn::swizzle<Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


/** @test Verify that static variant of swizzling returns shuffled vector for boolean vector. */
TEST(SimdVec3SwizzlingTests, StaticVariant_SwizzlingWorksForBooleanVector)
{
    const flcn::simd::Vec3 vector(true, false, false);
    const flcn::simd::Vec3 expectedSwizzling(false, false, true);

    const auto swizzledVector = flcn::swizzle<Z, Y, X>(vector);
    EXPECT_VEC_EQ(expectedSwizzling, swizzledVector);
}


// ------------------------ VEC4(SIMD) ------------------------

/** @} */