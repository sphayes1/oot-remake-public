#include "game/param/apc/ActorPositionData.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) ActorPositionDataKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char PositionOffset[] = "PositionOffset";
}  // namespace ActorPositionDataKeys

pp::VisitResult ActorPositionData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ActorPositionDataKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionDataKeys::PositionOffset, getPositionOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
