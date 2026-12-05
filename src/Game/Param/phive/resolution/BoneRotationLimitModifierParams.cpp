#include "game/param/phive/BoneRotationLimitModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneRotationLimitModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::BoneRotationLimitModifierParamsRollAxisValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotationLimitModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char AcceptLerpRate[] = "AcceptLerpRate";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char LocalRotX[] = "LocalRotX";
inline constexpr char LocalRotY[] = "LocalRotY";
inline constexpr char LocalRotZ[] = "LocalRotZ";
inline constexpr char ModelRotX[] = "ModelRotX";
inline constexpr char ModelRotY[] = "ModelRotY";
inline constexpr char ModelRotZ[] = "ModelRotZ";
inline constexpr char WorldRotX[] = "WorldRotX";
inline constexpr char WorldRotY[] = "WorldRotY";
inline constexpr char WorldRotZ[] = "WorldRotZ";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneRotationLimitModifierParamsKeys

pp::VisitResult BoneRotationLimitModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneRotationLimitModifierParamsKeys::BaseSpace, getBaseSpace())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::RollAxis, getRollAxis())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::AcceptLerpRate, getAcceptLerpRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::UseSubstitute, getUseSubstitute()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::SubstituteBoneName, getSubstituteBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::SubstituteRollAxis, getSubstituteRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::UseInputRotAsBase, getUseInputRotAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LocalRotX, getLocalRotX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LocalRotY, getLocalRotY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LocalRotZ, getLocalRotZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::ModelRotX, getModelRotX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::ModelRotY, getModelRotY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::ModelRotZ, getModelRotZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::WorldRotX, getWorldRotX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::WorldRotY, getWorldRotY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::WorldRotZ, getWorldRotZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::EnableX, getEnableX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitXPlus, getLimitXPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitXMinus, getLimitXMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::EnableY, getEnableY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitYPlus, getLimitYPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitYMinus, getLimitYMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::EnableZ, getEnableZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitZPlus, getLimitZPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationLimitModifierParamsKeys::LimitZMinus, getLimitZMinus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
