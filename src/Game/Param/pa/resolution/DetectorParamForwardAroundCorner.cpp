#include "game/param/pa/DetectorParamForwardAroundCorner.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamForwardAroundCornerKeys {
inline constexpr char OptParentDetectorGround[] = "OptParentDetectorGround";
inline constexpr char OptParentDetectorWall[] = "OptParentDetectorWall";
}  // namespace DetectorParamForwardAroundCornerKeys

pp::VisitResult DetectorParamForwardAroundCorner::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamForwardAroundCornerKeys::OptParentDetectorGround, getOptParentDetectorGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamForwardAroundCornerKeys::OptParentDetectorWall, getOptParentDetectorWall()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
