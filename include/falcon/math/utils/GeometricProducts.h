#pragma once
/**
 * @file GeometricProducts.h
 * @author Alan Abraham P Kochumon
 * @date Created on: December 01, 2026
 *
 * @brief Wrapper for vector geometric products like dot, cross.
 *
 * @copyright Copyright (c) 2026 Alan Abraham P Kochumon
 */

#include "falcon/math/Mat"
#include "falcon/math/Vec"

/**
 *  @addtogroup Falcon_Math_Geometric_Product
 *  @{
 */

namespace flcn
{
    /// +---------------------------------------------------------------------------------------+
    /// |                            VEC2, VEC3, VEC4 (SCALAR)                                  |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SCALAR) ------------------------

    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{2} a_i b_i \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedValue_t<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the 2D pseudo-cross product of two vectors.
     *        \f$ \mathbf{a} \times \mathbf{b} = (x_1 \cdot y_2 - x_2 \cdot y_1) \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedValue_t<T, U>.
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref SignedStrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref SignedStrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the cross product with.
     * @param[in] rhs The second vector to compute the cross product with.
     *
     * @return The pseudo-cross product of the two vectors.
     */
    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> cross(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{u} \otimes \mathbf{v} = u v^\top \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedMat2<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the tensor product with.
     * @param[in] rhs The second vector to compute the tensor product with.
     *
     * @return A new 2D matrix containing the tensor product.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat2<T, U> tensorProduct(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;



    // ------------------------ VEC3(SCALAR) ------------------------

    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{3} a_i b_i \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedValue_t<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the cross product of two vectors.
     *        \f$
     *            \mathbf{a}\times\mathbf{b} =
     *            \begin{bmatrix} a_y b_z - a_z b_y \\ a_z b_x - a_x b_z \\ a_x b_y - a_y b_x \end {bmatrix}
     *        \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedVec3<T, U>.
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref SignedStrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref SignedStrictArithmetic.
     *
     * @param[in] lhs The vector to compute the cross product with.
     * @param[in] rhs The vector to compute the cross product with.
     *
     * @return The vector cross product of the two vectors.
     */
    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> cross(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{u} \otimes \mathbf{v} = u v^\top \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedMat3<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the tensor product with.
     * @param[in] rhs The second vector to compute the tensor product with.
     *
     * @return A new 3D matrix containing the tensor product.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat3<T, U> tensorProduct(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;



    // ------------------------ VEC4(SCALAR) ------------------------

    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{4} a_i b_i \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedValue_t<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{u} \otimes \mathbf{v} = u v^\top \f$
     *
     * @note Promotes the result to the wider type using @ref PromotedMat4<T, U>.
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector. Must satisfy @ref StrictArithmetic.
     * @tparam U Numeric type of the RHS vector. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the tensor product with.
     * @param[in] rhs The second vector to compute the tensor product with.
     *
     * @return A new 4D matrix containing the tensor product.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat4<T, U> tensorProduct(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;



    /// +---------------------------------------------------------------------------------------+
    /// |                             VEC2, VEC3, VEC4 (SIMD)                                   |
    /// +---------------------------------------------------------------------------------------+

    // ------------------------ VEC2(SIMD) ------------------------

    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{2} a_i b_i \f$
     *
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dot(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    /**
     * @brief Compute the 2D pseudo-cross product of two vectors.
     *        \f$ \mathbf{a} \times \mathbf{b} = (x_1 \cdot y_2 - x_2 \cdot y_1) \f$
     *
     * @note Operation is restricted to signed numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref SignedStrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the cross product with.
     * @param[in] rhs The second vector to compute the cross product with.
     *
     * @return The pseudo-cross product of the two vectors.
     */
    template <SignedStrictArithmetic T>
    [[nodiscard]] constexpr T cross(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;



    // TODO: Add back after adding SimdMat2
    //
    //         /**
    //          * @brief Compute the dot product of two vectors.
    //          *        \f$ \mathbf{u} \otimes \mathbf{v} = u v^\top \f$
    //          *
    //          * @note Operation is restricted to numeric types via @ref StrictArithmetic.
    //          *
    //          * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
    //          *
    //          * @param[in] lhs The first vector to compute the tensor product with.
    //          * @param[in] rhs The second vector to compute the tensor product with.
    //          *
    //          * @return A new 2D matrix containing the tensor product.
    //          */
    //         template <StrictArithmetic T, StrictArithmetic U>
    //             requires StrictSignedness<T, U>
    //         [[nodiscard]] constexpr PromotedMat2<T, U> tensorProduct(const simd::Vec2& lhs, const simd::Vec2& rhs)
    //         noexcept;



    // ------------------------ VEC3(SIMD) ------------------------

    /**
     * @brief Compute the dot product of two vectors.
     *        \f$ \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{3} a_i b_i \f$
     *
     * @note Operation is restricted to numeric types via @ref StrictArithmetic.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
     *
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dot(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;


    /**
     * @brief Compute the cross product of two vectors.
     *       \f$
     *           \mathbf{a}\times\mathbf{b} =
     *           \begin{bmatrix} a_y b_z - a_z b_y \\ a_z b_x - a_x b_z \\ a_x b_y - a_y b_x \end{bmatrix}
     *       \f$
     *
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the vectors. Must satisfy @ref SignedStrictArithmetic.
     *
     * @param[in] lhs The vector to compute the cross product with.
     * @param[in] rhs The vector to compute the cross product with.
     *
     * @return The vector cross product of the two vectors.
     */
    template <SignedStrictArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> cross(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;


    // TODO: Add back after adding Mat3Simd
    //         /**
    //          * @brief Compute the dot product of two vectors.
    //          *        \f$ \mathbf{u} \otimes \mathbf{v} = u v^\top \f$
    //          *
    //          * @note Promotes the result to the wider type using @ref PromotedMat3<T, U>.
    //          * @note Operation is restricted to numeric types via @ref StrictArithmetic.
    //          *
    //          * @tparam T Numeric type of the vectors. Must satisfy @ref StrictArithmetic.
    //          *
    //          * @param[in] lhs The first vector to compute the tensor product with.
    //          * @param[in] rhs The second vector to compute the tensor product with.
    //          *
    //          * @return A new 3D matrix containing the tensor product.
    //          */
    //         template <StrictArithmetic T, StrictArithmetic U>
    //             requires StrictSignedness<T, U>
    //         [[nodiscard]] constexpr PromotedMat3<T, U> tensorProduct(const simd::Vec3& lhs, const simd::Vec3<U>& rhs)
    //         noexcept
    //             requires StrictArithmetic<T>;


    // ------------------------ VEC4(SIMD) ------------------------

} // namespace flcn

/** @} */

#include "GeometricProducts.tpp"
