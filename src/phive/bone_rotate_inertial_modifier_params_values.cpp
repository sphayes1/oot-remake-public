#include "phive/BoneRotateInertialModifierParamsValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateInertialModifierParamsRollAxisValue>;
extern template class TypedParam<phive::BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialModifierParamsKeys {
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstitueUpAxis[] = "SubstitueUpAxis";
inline constexpr char FlipSubUpAxisIfRightBone[] = "FlipSubUpAxisIfRightBone";
inline constexpr char SubBoneLengthCalcMode[] = "SubBoneLengthCalcMode";
inline constexpr char SubFixedBoneLength[] = "SubFixedBoneLength";
inline constexpr char SubBoneTransOffset[] = "SubBoneTransOffset";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
}  // namespace BoneRotateInertialModifierParamsKeys

pp::VisitResult BoneRotateInertialModifierParamsValues::visitValues(pp::ValueVisitor& visitor) {
    if (visitInertialBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    namespace keys = BoneRotateInertialModifierParamsKeys;

    if (visitor.field(keys::RollAxis, getRollAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseSubstitute, getUseSubstitute())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubstituteBoneName, getSubstituteBoneName())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubstitueUpAxis, getSubstitueUpAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FlipSubUpAxisIfRightBone, getFlipSubUpAxisIfRightBone())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubBoneLengthCalcMode, getSubBoneLengthCalcMode())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubFixedBoneLength, getSubFixedBoneLength())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubBoneTransOffset, getSubBoneTransOffset())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubstituteRollAxis, getSubstituteRollAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseSubPosCalcInWater, getUseSubPosCalcInWater())) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
