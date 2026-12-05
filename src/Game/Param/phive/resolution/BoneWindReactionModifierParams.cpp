#include "game/param/phive/BoneWindReactionModifierParams.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsUpAxisValue>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsBoneLengthCalcModeValue>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsKeys {
inline constexpr char EnableRot[] = "EnableRot";
inline constexpr char RotResponseFactor[] = "RotResponseFactor";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char MaxRot[] = "MaxRot";
inline constexpr char EnableTrans[] = "EnableTrans";
inline constexpr char TransResponseFactor[] = "TransResponseFactor";
inline constexpr char MaxTrans[] = "MaxTrans";
inline constexpr char UseCustomizeWind[] = "UseCustomizeWind";
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char CustomizeWind[] = "CustomizeWind";
inline constexpr char UseCustomizeWindWithWorldWind[] = "UseCustomizeWindWithWorldWind";
}  // namespace BoneWindReactionModifierParamsKeys

pp::VisitResult BoneWindReactionModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneWindReactionModifierParamsKeys::EnableRot, getEnableRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::RotResponseFactor, getRotResponseFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::UpAxis, getUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::FlipUpAxisIfRightBone, getFlipUpAxisIfRightBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::BoneLengthCalcMode, getBoneLengthCalcMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::FixedBoneLength, getFixedBoneLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::MaxRot, getMaxRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::EnableTrans, getEnableTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::TransResponseFactor, getTransResponseFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::MaxTrans, getMaxTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::UseCustomizeWind, getUseCustomizeWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::CustomizeWind, getCustomizeWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneWindReactionModifierParamsKeys::UseCustomizeWindWithWorldWind, getUseCustomizeWindWithWorldWind()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
