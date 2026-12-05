#include "phive/BonePenetrationAvoidingModifierParamsValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsLimitAxisValue>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsRotationAxisValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePenetrationAvoidingModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char BaseLocalPos[] = "BaseLocalPos";
inline constexpr char RotationAxis[] = "RotationAxis";
inline constexpr char AutoSwitchAxis[] = "AutoSwitchAxis";
inline constexpr char LerpRateRot[] = "LerpRateRot";
inline constexpr char AllowDislocation[] = "AllowDislocation";
inline constexpr char MaxMoveDistance[] = "MaxMoveDistance";
inline constexpr char LerpRatePos[] = "LerpRatePos";
inline constexpr char LimitAxis[] = "LimitAxis";
inline constexpr char AllowLimitMax[] = "AllowLimitMax";
inline constexpr char LimitMax[] = "LimitMax";
inline constexpr char AllowLimitMin[] = "AllowLimitMin";
inline constexpr char LimitMin[] = "LimitMin";
}  // namespace BonePenetrationAvoidingModifierParamsKeys

pp::VisitResult BonePenetrationAvoidingModifierParamsValues::visitValues(pp::ValueVisitor& visitor) {
    if (BoneModifierBase::visitValues(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    namespace keys = BonePenetrationAvoidingModifierParamsKeys;

    if (visitor.field(keys::BaseSpace, getBaseSpace())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BaseLocalPos, getBaseLocalPos())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RotationAxis, getRotationAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoSwitchAxis, getAutoSwitchAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LerpRateRot, getLerpRateRot())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AllowDislocation, getAllowDislocation())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxMoveDistance, getMaxMoveDistance())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LerpRatePos, getLerpRatePos())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LimitAxis, getLimitAxis())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AllowLimitMax, getAllowLimitMax())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LimitMax, getLimitMax())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AllowLimitMin, getAllowLimitMin())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LimitMin, getLimitMin())) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
