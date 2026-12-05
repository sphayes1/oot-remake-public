#include "game/param/horse/LockOnHorseMovementParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::horse::LockOnHorseMovementParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::horse {

namespace __attribute__((visibility("hidden"))) LockOnHorseMovementParamKeys {
inline constexpr char HorseTargetNoChase[] = "HorseTargetNoChase";
inline constexpr char HorseTargetCircularMoveRadius[] = "HorseTargetCircularMoveRadius";
inline constexpr char HorseTargetAvoidOffset[] = "HorseTargetAvoidOffset";
inline constexpr char HorseTargetIsCircularMoveAlways[] = "HorseTargetIsCircularMoveAlways";
}  // namespace LockOnHorseMovementParamKeys

namespace __attribute__((visibility("hidden"))) LockOnHorseMovementParamDefaults {
extern const bool HorseTargetNoChase;  // retail default: false (@ 0x83f244e8)
extern const float HorseTargetCircularMoveRadius;  // retail default: -1.0f (@ 0x83f244ec)
extern const float HorseTargetAvoidOffset;  // retail default: -1.0f (@ 0x83f244f0)
extern const bool HorseTargetIsCircularMoveAlways;  // retail default: false (@ 0x83f244f4)
}  // namespace LockOnHorseMovementParamDefaults

pp::VisitResult LockOnHorseMovementParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, LockOnHorseMovementParamKeys::Key, m##Key, &LockOnHorseMovementParam::m##Key##Override, \
                             Index, LockOnHorseMovementParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LockOnHorseMovementParam, HorseTargetNoChase, 0);
    VISIT_FIELD(LockOnHorseMovementParam, HorseTargetCircularMoveRadius, 1);
    VISIT_FIELD(LockOnHorseMovementParam, HorseTargetAvoidOffset, 2);
    VISIT_FIELD(LockOnHorseMovementParam, HorseTargetIsCircularMoveAlways, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::horse
