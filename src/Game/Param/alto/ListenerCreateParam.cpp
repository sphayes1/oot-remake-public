#include "game/param/alto/ListenerCreateParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<alto::ListenerCreateParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ListenerCreateParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString SceneryName;
extern const int SlotIdx;  // retail default: 0 (@ 0x83f862cc)
extern const float VelocityResetDistance;  // retail default: 0.0f (@ 0x83f862d0)
extern const bool IsEnabledAutoSwitch;  // retail default: false (@ 0x83f862d4)
extern const float AutoSwitchDistance;  // retail default: 30.0f (@ 0x83f862d8)
extern const float AutoSwitchAngle;  // retail default: 60.0f (@ 0x83f862dc)
extern const float AutoSwitchTime;  // retail default: 0.3f (@ 0x83f862e0)
extern const int SwitcherIdx;  // retail default: 0 (@ 0x83f862e4)
extern const bool UseSwitcher;  // retail default: false (@ 0x83f862e8)
}  // namespace ListenerCreateParamDefaults

pp::VisitResult ListenerCreateParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ListenerCreateParamKeys::Key, m##Key, &ListenerCreateParam::m##Key##Override, \
                             Index, ListenerCreateParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ListenerCreateParam, Name, 0);
    VISIT_FIELD(ListenerCreateParam, SceneryName, 1);
    VISIT_FIELD(ListenerCreateParam, SlotIdx, 2);
    VISIT_FIELD(ListenerCreateParam, VelocityResetDistance, 3);
    VISIT_FIELD(ListenerCreateParam, IsEnabledAutoSwitch, 4);
    VISIT_FIELD(ListenerCreateParam, AutoSwitchDistance, 5);
    VISIT_FIELD(ListenerCreateParam, AutoSwitchAngle, 6);
    VISIT_FIELD(ListenerCreateParam, AutoSwitchTime, 7);
    VISIT_FIELD(ListenerCreateParam, SwitcherIdx, 9);
    VISIT_FIELD(ListenerCreateParam, UseSwitcher, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
