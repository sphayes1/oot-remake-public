#include "game/param/object/SwayingFloor.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SwayingFloor> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::SwayingFloor>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SwayingFloorKeys {
inline constexpr char PlayerCheckDistance[] = "PlayerCheckDistance";
inline constexpr char TrembleTime[] = "TrembleTime";
}  // namespace SwayingFloorKeys

namespace __attribute__((visibility("hidden"))) SwayingFloorDefaults {
extern const float PlayerCheckDistance;  // retail default: 0.0f (@ 0x83f25480)
extern const float TrembleTime;  // retail default: 200.0f (@ 0x83f25484)
}  // namespace SwayingFloorDefaults

pp::VisitResult SwayingFloor::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<SwayingFloor>(this, SwayingFloorKeys::PlayerCheckDistance, mPlayerCheckDistance,
            &SwayingFloor::mPlayerCheckDistanceOverride, 0, SwayingFloorDefaults::PlayerCheckDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<SwayingFloor>(this, SwayingFloorKeys::TrembleTime, mTrembleTime,
            &SwayingFloor::mTrembleTimeOverride, 1, SwayingFloorDefaults::TrembleTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
