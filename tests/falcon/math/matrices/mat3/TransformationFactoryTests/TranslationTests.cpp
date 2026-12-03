/**
 * @file TranslationTests.cpp
 * @author Alan Abraham P Kochumon
 * @date Created on: July 29, 2026
 *
 * @brief Verify flcn 2D affine translation factory logic.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */


#include "../Mat3TestSetup.h"

#include <numbers>


/**
 * @addtogroup T_Falcon_Mat3x3_Transforms
 * @{
 */

namespace
{
    /**************************************
     *             TEST SETUP             *
     **************************************/

    /**
     * @brief Test fixture for @ref Mat3 translation transform factories.
     * @tparam T The scalar type (e.g., float, double) used for the matrices.
     */
    template <typename T>
    class Mat3TranslationTests: public testing::Test
    {
    public:
        flcn::Vec2<T> translationVec;
        flcn::Mat3<T> translationMat;

    protected:
        void SetUp() override
        {
            translationVec = { T(22.58923191238), T(3.16) };
            translationMat = {
                flcn::Vec3{ T(1), T(0), T(0) },
                flcn::Vec3{ T(0), T(1), T(0) },
                flcn::Vec3{ T(22.58923191238), T(3.16), T(1) },
            };
        }
    };
    TYPED_TEST_SUITE(Mat3TranslationTests, SupportedArithmeticTypes);


    /**************************************
     *            STATIC TESTS            *
     **************************************/
    namespace static_tests
    {
        /// @test Verify that @ref Mat3 makeTranslation with 2 scalars returns a valid 3D matrix at compile time.
        constexpr auto TRANSLATION_MATV = flcn::Mat3<int>::makeTranslation(4, 5);
        static_assert(TRANSLATION_MATV[0] == flcn::Vec3{ 1, 0, 0 });
        static_assert(TRANSLATION_MATV[1] == flcn::Vec3{ 0, 1, 0 });
        static_assert(TRANSLATION_MATV[2] == flcn::Vec3{ 4, 5, 1 });

        /// @test Verify that @ref Mat3 makeTranslation by 2D vector returns a valid 3D matrix at compile time.
        constexpr auto TRANSLATION_MAT = flcn::Mat3<int>::makeTranslation(flcn::Vec2i{ 4, 5 });
        static_assert(TRANSLATION_MAT[0] == flcn::Vec3{ 1, 0, 0 });
        static_assert(TRANSLATION_MAT[1] == flcn::Vec3{ 0, 1, 0 });
        static_assert(TRANSLATION_MAT[2] == flcn::Vec3{ 4, 5, 1 });
    } // namespace static_tests

} // namespace



/**************************************
 *           RUNTIME TESTS            *
 **************************************/

TYPED_TEST(Mat3TranslationTests, Vec2_ReturnsAValid3DTranslationMatrix)
{ EXPECT_MAT_EQ(this->translationMat, flcn::Mat3<TypeParam>::makeTranslation(this->translationVec)); }


TYPED_TEST(Mat3TranslationTests, Scalars_ReturnsAValid3DTranslationMatrix)
{
    EXPECT_MAT_EQ(this->translationMat,
                  flcn::Mat3<TypeParam>::makeTranslation(this->translationVec[0], this->translationVec[1]));
}

/** @} */
