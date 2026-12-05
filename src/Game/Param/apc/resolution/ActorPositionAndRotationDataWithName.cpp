#include "game/param/apc/ActorPositionAndRotationDataWithName.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) ActorPositionAndRotationDataWithNameKeys {
inline constexpr char Name[] = "Name";
}  // namespace ActorPositionAndRotationDataWithNameKeys

pp::VisitResult ActorPositionAndRotationDataWithName::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActorPositionAndRotationDataWithNameKeys::Name, getName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
