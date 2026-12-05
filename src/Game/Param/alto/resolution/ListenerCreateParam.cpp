#include "game/param/alto/ListenerCreateParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) ListenerCreateParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char SceneryName[] = "SceneryName";
inline constexpr char SlotIdx[] = "SlotIdx";
inline constexpr char VelocityResetDistance[] = "VelocityResetDistance";
inline constexpr char IsEnabledAutoSwitch[] = "IsEnabledAutoSwitch";
inline constexpr char AutoSwitchDistance[] = "AutoSwitchDistance";
inline constexpr char AutoSwitchAngle[] = "AutoSwitchAngle";
inline constexpr char AutoSwitchTime[] = "AutoSwitchTime";
inline constexpr char SwitcherIdx[] = "SwitcherIdx";
inline constexpr char UseSwitcher[] = "UseSwitcher";
}  // namespace ListenerCreateParamKeys

pp::VisitResult ListenerCreateParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ListenerCreateParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::SceneryName, getSceneryName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::SlotIdx, getSlotIdx()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::VelocityResetDistance, getVelocityResetDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::IsEnabledAutoSwitch, getIsEnabledAutoSwitch()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::AutoSwitchDistance, getAutoSwitchDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::AutoSwitchAngle, getAutoSwitchAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::AutoSwitchTime, getAutoSwitchTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::SwitcherIdx, getSwitcherIdx()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerCreateParamKeys::UseSwitcher, getUseSwitcher()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
