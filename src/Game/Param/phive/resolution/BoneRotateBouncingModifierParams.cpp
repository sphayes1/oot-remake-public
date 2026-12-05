#include "game/param/phive/BoneRotateBouncingModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBaseRotAxisValue>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsRollAxisValue>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBoneLengthCalcModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char BaseRotAxisSpace[] = "BaseRotAxisSpace";
inline constexpr char BaseRotAxis[] = "BaseRotAxis";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char AngleMaxPlus[] = "AngleMaxPlus";
inline constexpr char AngleMaxMinus[] = "AngleMaxMinus";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char AngleDiffMax[] = "AngleDiffMax";
inline constexpr char AngleToTargetMax[] = "AngleToTargetMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char RotThreshold[] = "RotThreshold";
inline constexpr char UseTrans[] = "UseTrans";
inline constexpr char UseActorTrans[] = "UseActorTrans";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char TransThreshold[] = "TransThreshold";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneRotateBouncingModifierParamsKeys

pp::VisitResult BoneRotateBouncingModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneRotateBouncingModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::BaseRotAxisSpace, getBaseRotAxisSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::BaseRotAxis, getBaseRotAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::UseInputRotAsBase, getUseInputRotAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::RollAxis, getRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::AngleMaxPlus, getAngleMaxPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::AngleMaxMinus, getAngleMaxMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::Stiffness, getStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::Damping, getDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::AngleDiffMax, getAngleDiffMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::AngleToTargetMax, getAngleToTargetMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::SpeedMax, getSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::RotThreshold, getRotThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::UseTrans, getUseTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::UseActorTrans, getUseActorTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::TransRate, getTransRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::TransThreshold, getTransThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::UpAxis, getUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::FlipUpAxisIfRightBone, getFlipUpAxisIfRightBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::BoneLengthCalcMode, getBoneLengthCalcMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::FixedBoneLength, getFixedBoneLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::EnableInWaterDamping, getEnableInWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::WaterDamping, getWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateBouncingModifierParamsKeys::InWaterRadius, getInWaterRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
