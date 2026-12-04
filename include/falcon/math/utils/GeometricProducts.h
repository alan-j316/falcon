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


#include "falcon/math/vectors/Vec2.h"
#include "falcon/math/vectors/Vec3.h"
#include "falcon/math/vectors/Vec4.h"
#include "falcon/math/vectors/simd/Vec2.h"
#include "falcon/math/vectors/simd/Vec3.h"


namespace flcn
{
    /// @addtogroup Falcon_Math_Functions
    /// @{

    /**
     * @name Dot Products
     * @brief Functions for vector Dot Product.
     *
     * For two vectors \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     * \f[
     *   \mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{n} a_i b_i
     * \f]
     *
     * @note For Vec<n>(non-simd) types, the resulting will be promoted to the wider type
     *       via @ref PromotedValue_t<T, U>.
     * @note All operations require vectors that satisfy @re StrictArithmetic.
     * @note For simd::Vec<n> numeric type of both vectors must be the same.
     *
     * @{
     */

    /**
     * @brief Compute the dot product of two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> dot(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    /**
     * @brief Compute the dot product of two vectors.
     *
     * @tparam T Numeric type of the vectors.
     * @param[in] lhs The first vector to compute the dot product with.
     * @param[in] rhs The second vector to compute the dot product with.
     *
     * @return The scalar dot product of @p lhs and @p rhs.
     */
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dot(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T>
    [[nodiscard]] constexpr T dot(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;

    /** @} Dot Products */



    /// @name Cross Product
    /// @{

    /**
     * @brief Compute the 2D pseudo-cross product of two vectors.
     *        \f$ \mathbf{a} \times \mathbf{b} = (x_1 \cdot y_2 - x_2 \cdot y_1) \f$
     * @note Promotes the result to the wider type using @ref PromotedValue_t<T, U>.
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first vector to compute the cross product with.
     * @param[in] rhs The second vector to compute the cross product with.
     *
     * @return The pseudo-cross product of the two vectors.
     */
    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    [[nodiscard]] constexpr PromotedValue_t<T, U> cross(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;


    /**
     * @brief Compute the cross product of two vectors.
     *        \f$
     *            \mathbf{a}\times\mathbf{b} =
     *            \begin{bmatrix} a_y b_z - a_z b_y \\ a_z b_x - a_x b_z \\ a_x b_y - a_y b_x \end {bmatrix}
     *        \f$
     * @note Promotes the result to the wider type using @ref PromotedVec3<T, U>.
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The vector to compute the cross product with.
     * @param[in] rhs The vector to compute the cross product with.
     *
     * @return The vector cross product of the two vectors.
     */
    template <SignedStrictArithmetic T, SignedStrictArithmetic U>
    [[nodiscard]] constexpr PromotedVec3<T, U> cross(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;


    /**
     * @brief Compute the 2D pseudo-cross product of two vectors.
     *        \f$ \mathbf{a} \times \mathbf{b} = (x_1 \cdot y_2 - x_2 \cdot y_1) \f$
     * @note Operation is restricted to signed numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the vectors.
     * @param[in] lhs The first vector to compute the cross product with.
     * @param[in] rhs The second vector to compute the cross product with.
     *
     * @return The pseudo-cross product of the two vectors.
     */
    template <SignedStrictArithmetic T>
    [[nodiscard]] constexpr T cross(const simd::Vec2<T>& lhs, const simd::Vec2<T>& rhs) noexcept;


    /**
     * @brief Compute the cross product of two vectors.
     *       \f$
     *           \mathbf{a}\times\mathbf{b} =
     *           \begin{bmatrix} a_y b_z - a_z b_y \\ a_z b_x - a_x b_z \\ a_x b_y - a_y b_x \end{bmatrix}
     *       \f$
     * @note Operation is restricted to numeric types via @ref SignedStrictArithmetic.
     *
     * @tparam T Numeric type of the vectors.
     * @param[in] lhs The vector to compute the cross product with.
     * @param[in] rhs The vector to compute the cross product with.
     *
     * @return The vector cross product of the two vectors.
     */
    template <SignedStrictArithmetic T>
    [[nodiscard]] constexpr simd::Vec3<T> cross(const simd::Vec3<T>& lhs, const simd::Vec3<T>& rhs) noexcept;

    /// @} Cross Product


    /**
     * @name Tensor Product
     * @brief Functions for computing tensor product(outer product).
     *
     * For two vectors \f$ \mathbf{a}, \mathbf{b} \in \mathbb{R}^n \f$:
     * \f[
     *   \mathbf{u} \otimes \mathbf{v} = u v^\top
     * \f]
     *
     * @note For Vec<n>(non-simd) types, the resulting will be promoted to the wider type
     *       via @ref PromotedMat(n)<T, U>.
     * @note All operations require vectors that satisfy @re StrictArithmetic.
     * @note For simd::Vec<n> numeric type of both vectors must be the same.
     *
     * @{
     */

    /**
     * @brief Compute the tensor product of two vectors.
     *
     * @tparam T Numeric type of the LHS vector.
     * @tparam U Numeric type of the RHS vector.
     * @param[in] lhs The first vector to compute the tensor product with.
     * @param[in] rhs The second vector to compute the tensor product with.
     *
     * @return A n-dimensional matrix containing the tensor product.
     */
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat2<T, U> tensorProduct(const Vec2<T>& lhs, const Vec2<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat3<T, U> tensorProduct(const Vec3<T>& lhs, const Vec3<U>& rhs) noexcept;

    /// @overload
    template <StrictArithmetic T, StrictArithmetic U>
        requires StrictSignedness<T, U>
    [[nodiscard]] constexpr PromotedMat4<T, U> tensorProduct(const Vec4<T>& lhs, const Vec4<U>& rhs) noexcept;


    // TODO: Add back after adding SimdMat2
    //
    //         /// @overload
    //         template <StrictArithmetic T, StrictArithmetic U>
    //             requires StrictSignedness<T, U>
    //         [[nodiscard]] constexpr PromotedMat2<T, U> tensorProduct(const simd::Vec2& lhs, const simd::Vec2& rhs)
    //         noexcept;

    // TODO: Add back after adding Mat3Simd
    //         /// @overload
    //         template <StrictArithmetic T, StrictArithmetic U>
    //             requires StrictSignedness<T, U>
    //         [[nodiscard]] constexpr PromotedMat3<T, U> tensorProduct(const simd::Vec3& lhs, const simd::Vec3<U>& rhs)
    //         noexcept
    //             requires StrictArithmetic<T>;

    /** @} Tensor Product */

    /// @} Falcon_Math_Functions

} // namespace flcn


#include "GeometricProducts.tpp"
