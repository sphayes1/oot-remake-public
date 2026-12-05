#include "pp/ppParamVisitProfile.h"
#include "phive/RagdollBodyParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::RagdollBodyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollBodyParamShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollBodyParamKeys {
inline constexpr char Mass[] = "Mass";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char Radius[] = "Radius";
inline constexpr char AutoCenter[] = "AutoCenter";
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char AutoLength[] = "AutoLength";
inline constexpr char Length[] = "Length";
inline constexpr char ChainEndBone[] = "ChainEndBone";
inline constexpr char SameBone[] = "SameBone";
inline constexpr char FrictionScale[] = "FrictionScale";
inline constexpr char RestitutionScale[] = "RestitutionScale";
inline constexpr char BuoyancyScale[] = "BuoyancyScale";
inline constexpr char EnableSelfCollision[] = "EnableSelfCollision";
inline constexpr char EnableStabilizeConstraint[] = "EnableStabilizeConstraint";
inline constexpr char StabilizeParentBoneName[] = "StabilizeParentBoneName";
}  // namespace RagdollBodyParamKeys

namespace __attribute__((visibility("hidden"))) RagdollBodyParamDefaults {
extern const float Mass;
extern const RagdollBodyParamShapeTypeValue ShapeType;
extern const float Radius;
extern const bool AutoCenter;
extern const sead::Vector3f CenterA;
extern const sead::Vector3f CenterB;
extern const bool AutoLength;
extern const float Length;
extern const sead::SafeString ChainEndBone;
extern const sead::SafeString SameBone;
extern const float FrictionScale;
extern const float RestitutionScale;
extern const float BuoyancyScale;
extern const bool EnableSelfCollision;
extern const bool EnableStabilizeConstraint;
extern const sead::SafeString StabilizeParentBoneName;
}  // namespace RagdollBodyParamDefaults

pp::VisitResult RagdollBodyParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RagdollBodyParam;
    using pp::visitRegisteredField;
    namespace keys = RagdollBodyParamKeys;
    namespace defaults = RagdollBodyParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::Mass, mMass, &Self::mMassOverride,
            0, defaults::Mass))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::ShapeType, mShapeType, &Self::mShapeTypeOverride,
            1, defaults::ShapeType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::Radius, mRadius, &Self::mRadiusOverride,
            2, defaults::Radius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::AutoCenter, mAutoCenter, &Self::mAutoCenterOverride,
            3, defaults::AutoCenter))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::CenterA, mCenterA, &Self::mCenterAOverride,
            4, defaults::CenterA))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::CenterB, mCenterB, &Self::mCenterBOverride,
            5, defaults::CenterB))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::AutoLength, mAutoLength, &Self::mAutoLengthOverride,
            6, defaults::AutoLength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::Length, mLength, &Self::mLengthOverride,
            7, defaults::Length))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::ChainEndBone, mChainEndBone, &Self::mChainEndBoneOverride,
            9, defaults::ChainEndBone))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::SameBone, mSameBone, &Self::mSameBoneOverride,
            10, defaults::SameBone))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::FrictionScale, mFrictionScale, &Self::mFrictionScaleOverride,
            11, defaults::FrictionScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::RestitutionScale, mRestitutionScale, &Self::mRestitutionScaleOverride,
            12, defaults::RestitutionScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(13, (visitRegisteredField<Self>(
            visitor, this, keys::BuoyancyScale, mBuoyancyScale, &Self::mBuoyancyScaleOverride,
            13, defaults::BuoyancyScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(14, (visitRegisteredField<Self>(
            visitor, this, keys::EnableSelfCollision, mEnableSelfCollision, &Self::mEnableSelfCollisionOverride,
            14, defaults::EnableSelfCollision))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(15, (visitRegisteredField<Self>(
            visitor, this, keys::EnableStabilizeConstraint, mEnableStabilizeConstraint, &Self::mEnableStabilizeConstraintOverride,
            15, defaults::EnableStabilizeConstraint))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(16, (visitRegisteredField<Self>(
            visitor, this, keys::StabilizeParentBoneName, mStabilizeParentBoneName, &Self::mStabilizeParentBoneNameOverride,
            16, defaults::StabilizeParentBoneName))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
