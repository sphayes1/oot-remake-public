#include "phive/FishBoneControllerParam.h"

namespace pp {
template <> struct ParamParent<phive::FishBoneControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::FishBoneControllerParamChildBoneDirAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FishBoneControllerParamKeys {
inline constexpr char ModelOffsetRootBoneName[] = "ModelOffsetRootBoneName";
inline constexpr char ChildBoneDirAxis[] = "ChildBoneDirAxis";
inline constexpr char SimToAnimTransFrame[] = "SimToAnimTransFrame";
inline constexpr char FullAnimAngle[] = "FullAnimAngle";
inline constexpr char FullSimAngle[] = "FullSimAngle";
inline constexpr char BaseSimPointHardness[] = "BaseSimPointHardness";
inline constexpr char BaseSimPointFriction[] = "BaseSimPointFriction";
inline constexpr char PositionBasedPointHardness[] = "PositionBasedPointHardness";
inline constexpr char PositionBasedPointFriction[] = "PositionBasedPointFriction";
}  // namespace FishBoneControllerParamKeys

namespace __attribute__((visibility("hidden"))) FishBoneControllerParamDefaults {
extern const sead::SafeString ModelOffsetRootBoneName;
extern const FishBoneControllerParamChildBoneDirAxisValue ChildBoneDirAxis;
extern const int SimToAnimTransFrame;
extern const float FullAnimAngle;
extern const float FullSimAngle;
extern const float BaseSimPointHardness;
extern const float BaseSimPointFriction;
extern const float PositionBasedPointHardness;
extern const float PositionBasedPointFriction;
}  // namespace FishBoneControllerParamDefaults

pp::VisitResult FishBoneControllerParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = FishBoneControllerParam;
    namespace keys = FishBoneControllerParamKeys;
    namespace defaults = FishBoneControllerParamDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::ModelOffsetRootBoneName, mModelOffsetRootBoneName, &Self::mModelOffsetRootBoneNameOverride,
                            1, defaults::ModelOffsetRootBoneName)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::ChildBoneDirAxis, mChildBoneDirAxis, &Self::mChildBoneDirAxisOverride,
                            2, defaults::ChildBoneDirAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::SimToAnimTransFrame, mSimToAnimTransFrame, &Self::mSimToAnimTransFrameOverride,
                            3, defaults::SimToAnimTransFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FullAnimAngle, mFullAnimAngle, &Self::mFullAnimAngleOverride,
                            4, defaults::FullAnimAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FullSimAngle, mFullSimAngle, &Self::mFullSimAngleOverride,
                            5, defaults::FullSimAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSimPointHardness, mBaseSimPointHardness, &Self::mBaseSimPointHardnessOverride,
                            6, defaults::BaseSimPointHardness)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSimPointFriction, mBaseSimPointFriction, &Self::mBaseSimPointFrictionOverride,
                            7, defaults::BaseSimPointFriction)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::PositionBasedPointHardness, mPositionBasedPointHardness, &Self::mPositionBasedPointHardnessOverride,
                            8, defaults::PositionBasedPointHardness)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::PositionBasedPointFriction, mPositionBasedPointFriction, &Self::mPositionBasedPointFrictionOverride,
                            9, defaults::PositionBasedPointFriction)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
