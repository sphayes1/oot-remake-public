#include "game/param/object/SwayingFloor.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SwayingFloorKeys {
inline constexpr char PlayerCheckDistance[] = "PlayerCheckDistance";
inline constexpr char TrembleTime[] = "TrembleTime";
}  // namespace SwayingFloorKeys

pp::VisitResult SwayingFloor::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SwayingFloorKeys::PlayerCheckDistance, getPlayerCheckDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwayingFloorKeys::TrembleTime, getTrembleTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
