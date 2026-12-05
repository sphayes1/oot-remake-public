#include "game/param/object/CapstanParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::CapstanParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::CapstanParamPushPullMovabilityValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) CapstanParamKeys {
inline constexpr char PushPerLap[] = "PushPerLap";
inline constexpr char GrabPosOffset[] = "GrabPosOffset";
inline constexpr char HandleLegth[] = "HandleLegth";
inline constexpr char PushPullMovability[] = "PushPullMovability";
inline constexpr char KeepGrabMoveAngle[] = "KeepGrabMoveAngle";
}  // namespace CapstanParamKeys

namespace __attribute__((visibility("hidden"))) CapstanParamDefaults {
extern const int PushPerLap;  // retail default: 6 (@ 0x83f24e24)
extern const float GrabPosOffset;  // retail default: -0.5f (@ 0x83f24e28)
extern const float HandleLegth;  // retail default: -1.0f (@ 0x83f24e2c)
extern const CapstanParamPushPullMovabilityValue PushPullMovability;
extern const float KeepGrabMoveAngle;  // retail default: 10.0f (@ 0x83f24e34)
}  // namespace CapstanParamDefaults

pp::VisitResult CapstanParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CapstanParamKeys::Key, m##Key, &CapstanParam::m##Key##Override, \
                             Index, CapstanParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CapstanParam, PushPerLap, 0);
    VISIT_FIELD(CapstanParam, GrabPosOffset, 1);
    VISIT_FIELD(CapstanParam, HandleLegth, 2);
    VISIT_FIELD(CapstanParam, PushPullMovability, 3);
    VISIT_FIELD(CapstanParam, KeepGrabMoveAngle, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
