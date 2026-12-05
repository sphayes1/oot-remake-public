#include "game/param/pa/DetectorParamWall.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamWallKeys {
inline constexpr char FrontWallHitAngleYFromBaseDir[] = "FrontWallHitAngleYFromBaseDir";
}  // namespace DetectorParamWallKeys

pp::VisitResult DetectorParamWall::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamWallKeys::FrontWallHitAngleYFromBaseDir, getFrontWallHitAngleYFromBaseDir()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
