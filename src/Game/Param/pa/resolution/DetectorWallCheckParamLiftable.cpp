#include "game/param/pa/DetectorWallCheckParamLiftable.h"

namespace pp {
extern template class TypedParam<game::pa::DetectorWallCheckParamLiftableWallCheckTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamLiftableKeys {
inline constexpr char WallCheckType[] = "WallCheckType";
inline constexpr char ExtraRadius[] = "ExtraRadius";
}  // namespace DetectorWallCheckParamLiftableKeys

pp::VisitResult DetectorWallCheckParamLiftable::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamLiftableKeys::WallCheckType, getWallCheckType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamLiftableKeys::ExtraRadius, getExtraRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
