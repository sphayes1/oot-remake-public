#include "game/param/apc/ActorPositionAndRotationData.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) ActorPositionAndRotationDataKeys {
inline constexpr char RotationOffsetDeg[] = "RotationOffsetDeg";
}  // namespace ActorPositionAndRotationDataKeys

pp::VisitResult ActorPositionAndRotationData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActorPositionAndRotationDataKeys::RotationOffsetDeg, getRotationOffsetDeg()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
