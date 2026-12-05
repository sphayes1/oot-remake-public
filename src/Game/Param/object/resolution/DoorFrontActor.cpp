#include "game/param/object/DoorFrontActor.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) DoorFrontActorKeys {
inline constexpr char IsAdjustPos[] = "IsAdjustPos";
inline constexpr char Offset[] = "Offset";
}  // namespace DoorFrontActorKeys

pp::VisitResult DoorFrontActor::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(DoorFrontActorKeys::IsAdjustPos, getIsAdjustPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(DoorFrontActorKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
