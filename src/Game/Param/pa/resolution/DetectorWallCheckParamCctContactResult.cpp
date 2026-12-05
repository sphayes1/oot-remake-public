#include "game/param/pa/DetectorWallCheckParamCctContactResult.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCctContactResultKeys {
inline constexpr char IsIncludeSupportHit[] = "IsIncludeSupportHit";
}  // namespace DetectorWallCheckParamCctContactResultKeys

pp::VisitResult DetectorWallCheckParamCctContactResult::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamCctContactResultKeys::IsIncludeSupportHit, getIsIncludeSupportHit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
