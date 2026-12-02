/**
 * @file TranslationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 29, 2026
 *
 * @brief Verify 3D affine translation factory logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "../Mat4TestSetup.h"

#include <numbers>


/**
 * @addtogroup T_Falcon_Mat4x4_Transforms
 * @{
 */

namespace
{
    /**************************************
     *             TEST SETUP             *
     **************************************/

    /**
     * @brief Test fixture for @ref Mat4 translation transform factories.
     * @tparam T The scalar type (e.g., float, double) used for the matrices.
     */
    template <typename T>
    class Mat4TranslationTests: public testing::Test
    {
    public:
        flcn::Vec3<T> translationVec;
        flcn::Mat4<T> translationMat;

    protected:
        void SetUp() override
        {
            translationVec = { T(22.58923191238), T(3.16), T(5.329123) };
            translationMat = {
                flcn::Vec4{ T(1), T(0), T(0), T(0) },
                flcn::Vec4{ T(0), T(1), T(0), T(0) },
                flcn::Vec4{ T(0), T(0), T(1), T(0) },
                flcn::Vec4{ T(22.58923191238), T(3.16), T(5.329123), T(1) },
            };
        }
    };
    TYPED_TEST_SUITE(Mat4TranslationTests, SupportedArithmeticTypes);


    /**************************************
     *            STATIC TESTS            *
     **************************************/
    namespace static_tests
    {
        /// @test Verify that @ref Mat4 makeTranslation with 3 scalars returns a valid 4D matrix at compile time.
        constexpr auto TRANSLATION_MATV = flcn::Mat4<int>::makeTranslation(4, 5, 3);
        static_assert(TRANSLATION_MATV[0] == flcn::Vec4{ 1, 0, 0, 0 });
        static_assert(TRANSLATION_MATV[1] == flcn::Vec4{ 0, 1, 0, 0 });
        static_assert(TRANSLATION_MATV[2] == flcn::Vec4{ 0, 0, 1, 0 });
        static_assert(TRANSLATION_MATV[3] == flcn::Vec4{ 4, 5, 3, 1 });

        /// @test Verify that @ref Mat4 makeTranslation by 3D vector returns a valid 4D matrix at compile time.
        constexpr auto TRANSLATION_MAT = flcn::Mat4<int>::makeTranslation(flcn::Vec3I{ 4, 5, 3 });
        static_assert(TRANSLATION_MAT[0] == flcn::Vec4{ 1, 0, 0, 0 });
        static_assert(TRANSLATION_MAT[1] == flcn::Vec4{ 0, 1, 0, 0 });
        static_assert(TRANSLATION_MAT[2] == flcn::Vec4{ 0, 0, 1, 0 });
        static_assert(TRANSLATION_MAT[3] == flcn::Vec4{ 4, 5, 3, 1 });
    } // namespace static_tests

} // namespace



/**************************************
 *           RUNTIME TESTS            *
 **************************************/

TYPED_TEST(Mat4TranslationTests, Vec3_ReturnsAValid3DTranslationMatrix)
{ EXPECT_MAT_EQ(this->translationMat, flcn::Mat4<TypeParam>::makeTranslation(this->translationVec)); }


TYPED_TEST(Mat4TranslationTests, Scalars_ReturnsAValid3DTranslationMatrix)
{
    EXPECT_MAT_EQ(this->translationMat,
                  flcn::Mat4<TypeParam>::makeTranslation(this->translationVec[0], this->translationVec[1],
                                                         this->translationVec[2]));
}

/** @} */
