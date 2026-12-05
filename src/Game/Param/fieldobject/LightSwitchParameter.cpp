#include "game/param/fieldobject/LightSwitchParameter.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::fieldobject::LightSwitchParameter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::fieldobject::LightSwitchParameter>();
}  // namespace pp

namespace game::fieldobject {

namespace __attribute__((visibility("hidden"))) LightSwitchParameterKeys {
inline constexpr char ChargingFrame[] = "ChargingFrame";
inline constexpr char FullChargeFrame[] = "FullChargeFrame";
inline constexpr char DischargeFrame[] = "DischargeFrame";
inline constexpr char IsOneTime[] = "IsOneTime";
inline constexpr char RequiredLightNum[] = "RequiredLightNum";
}  // namespace LightSwitchParameterKeys

namespace __attribute__((visibility("hidden"))) LightSwitchParameterDefaults {
extern const float ChargingFrame;  // retail default: 120.0f (@ 0x83f2448c)
extern const float FullChargeFrame;  // retail default: 90.0f (@ 0x83f24490)
extern const float DischargeFrame;  // retail default: 120.0f (@ 0x83f24494)
extern const bool IsOneTime;  // retail default: false (@ 0x83f24498)
extern const float RequiredLightNum;  // retail default: 1.0f (@ 0x83f2449c)
}  // namespace LightSwitchParameterDefaults

pp::VisitResult LightSwitchParameter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LightSwitchParameterKeys::Key, m##Key, &LightSwitchParameter::m##Key##Override, \
                             Index, LightSwitchParameterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LightSwitchParameter, ChargingFrame, 0);
    VISIT_FIELD(LightSwitchParameter, FullChargeFrame, 1);
    VISIT_FIELD(LightSwitchParameter, DischargeFrame, 2);
    VISIT_FIELD(LightSwitchParameter, IsOneTime, 3);
    VISIT_FIELD(LightSwitchParameter, RequiredLightNum, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::fieldobject
