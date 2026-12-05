#include "game/param/engine/event/ActorPosInfoWhenEventEnd.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) ActorPosInfoWhenEventEndKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Pos[] = "Pos";
}  // namespace ActorPosInfoWhenEventEndKeys

pp::VisitResult ActorPosInfoWhenEventEnd::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorPosInfoWhenEventEndKeys::ActorName, getActorName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPosInfoWhenEventEndKeys::Pos, getPos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
