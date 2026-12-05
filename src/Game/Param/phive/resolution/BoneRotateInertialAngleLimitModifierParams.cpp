#include "game/param/phive/BoneRotateInertialAngleLimitModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsRollAxisValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialAngleLimitModifierParamsKeys {
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char AngleLimitX[] = "AngleLimitX";
inline constexpr char AngleLimitMaxX[] = "AngleLimitMaxX";
inline constexpr char AngleLimitMinX[] = "AngleLimitMinX";
inline constexpr char AngleLimitY[] = "AngleLimitY";
inline constexpr char AngleLimitMaxY[] = "AngleLimitMaxY";
inline constexpr char AngleLimitMinY[] = "AngleLimitMinY";
inline constexpr char AngleLimitZ[] = "AngleLimitZ";
inline constexpr char AngleLimitMaxZ[] = "AngleLimitMaxZ";
inline constexpr char AngleLimitMinZ[] = "AngleLimitMinZ";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstitueUpAxis[] = "SubstitueUpAxis";
inline constexpr char FlipSubUpAxisIfRightBone[] = "FlipSubUpAxisIfRightBone";
inline constexpr char SubBoneLengthCalcMode[] = "SubBoneLengthCalcMode";
inline constexpr char SubFixedBoneLength[] = "SubFixedBoneLength";
inline constexpr char SubBoneTransOffset[] = "SubBoneTransOffset";
inline constexpr char SubUseLocalAxisAsBase[] = "SubUseLocalAxisAsBase";
inline constexpr char SubLimitAxisBaseSpace[] = "SubLimitAxisBaseSpace";
inline constexpr char SubUseInputRotAsBase[] = "SubUseInputRotAsBase";
inline constexpr char SubAngleLimitX[] = "SubAngleLimitX";
inline constexpr char SubAngleLimitMaxX[] = "SubAngleLimitMaxX";
inline constexpr char SubAngleLimitMinX[] = "SubAngleLimitMinX";
inline constexpr char SubAngleLimitY[] = "SubAngleLimitY";
inline constexpr char SubAngleLimitMaxY[] = "SubAngleLimitMaxY";
inline constexpr char SubAngleLimitMinY[] = "SubAngleLimitMinY";
inline constexpr char SubAngleLimitZ[] = "SubAngleLimitZ";
inline constexpr char SubAngleLimitMaxZ[] = "SubAngleLimitMaxZ";
inline constexpr char SubAngleLimitMinZ[] = "SubAngleLimitMinZ";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
}  // namespace BoneRotateInertialAngleLimitModifierParamsKeys

pp::VisitResult BoneRotateInertialAngleLimitModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::RollAxis, getRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::UseInputRotAsBase, getUseInputRotAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitX, getAngleLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMaxX, getAngleLimitMaxX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMinX, getAngleLimitMinX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitY, getAngleLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMaxY, getAngleLimitMaxY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMinY, getAngleLimitMinY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitZ, getAngleLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMaxZ, getAngleLimitMaxZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::AngleLimitMinZ, getAngleLimitMinZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::UseSubstitute, getUseSubstitute()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubstituteBoneName, getSubstituteBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubstitueUpAxis, getSubstitueUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::FlipSubUpAxisIfRightBone, getFlipSubUpAxisIfRightBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubBoneLengthCalcMode, getSubBoneLengthCalcMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubFixedBoneLength, getSubFixedBoneLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubBoneTransOffset, getSubBoneTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubUseLocalAxisAsBase, getSubUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubLimitAxisBaseSpace, getSubLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubUseInputRotAsBase, getSubUseInputRotAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitX, getSubAngleLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMaxX, getSubAngleLimitMaxX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMinX, getSubAngleLimitMinX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitY, getSubAngleLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMaxY, getSubAngleLimitMaxY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMinY, getSubAngleLimitMinY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitZ, getSubAngleLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMaxZ, getSubAngleLimitMaxZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubAngleLimitMinZ, getSubAngleLimitMinZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::SubstituteRollAxis, getSubstituteRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialAngleLimitModifierParamsKeys::UseSubPosCalcInWater, getUseSubPosCalcInWater()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
