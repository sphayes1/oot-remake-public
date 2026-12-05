#include "game/param/object/ObjFanParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::ObjFanParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ObjFanParamKeys {
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char IsAutoCalcWindLength[] = "IsAutoCalcWindLength";
inline constexpr char WindStartPosOffset[] = "WindStartPosOffset";
inline constexpr char WindTime[] = "WindTime";
inline constexpr char StopTime[] = "StopTime";
inline constexpr char OmenTime[] = "OmenTime";
inline constexpr char AddRotSpeed[] = "AddRotSpeed";
}  // namespace ObjFanParamKeys

namespace __attribute__((visibility("hidden"))) ObjFanParamDefaults {
extern const float MaxWindSpeed;  // retail default: 0.66f (@ 0x83f2529c)
extern const bool IsAutoCalcWindLength;  // retail default: false (@ 0x83f252a0)
extern const sead::Vector3f WindStartPosOffset;
extern const float WindTime;  // retail default: 0.0f (@ 0x83f252b0)
extern const float StopTime;  // retail default: 0.0f (@ 0x83f252b4)
extern const float OmenTime;  // retail default: 0.0f (@ 0x83f252b8)
extern const float AddRotSpeed;  // retail default: 0.0f (@ 0x83f252bc)
}  // namespace ObjFanParamDefaults

pp::VisitResult ObjFanParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ObjFanParamKeys::Key, m##Key, &ObjFanParam::m##Key##Override, \
                             Index, ObjFanParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ObjFanParam, MaxWindSpeed, 0);
    VISIT_FIELD(ObjFanParam, IsAutoCalcWindLength, 1);
    VISIT_FIELD(ObjFanParam, WindStartPosOffset, 2);
    VISIT_FIELD(ObjFanParam, WindTime, 3);
    VISIT_FIELD(ObjFanParam, StopTime, 4);
    VISIT_FIELD(ObjFanParam, OmenTime, 5);
    VISIT_FIELD(ObjFanParam, AddRotSpeed, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
