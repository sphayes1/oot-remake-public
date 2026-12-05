#include "game/param/pa/DetectorParamForwardCliffAndSlope.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamForwardCliffAndSlopeKeys {
inline constexpr char ParentDetectorGroundName[] = "ParentDetectorGroundName";
inline constexpr char CheckDirLRAngleDegOfs[] = "CheckDirLRAngleDegOfs";
}  // namespace DetectorParamForwardCliffAndSlopeKeys

pp::VisitResult DetectorParamForwardCliffAndSlope::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamForwardCliffAndSlopeKeys::ParentDetectorGroundName, getParentDetectorGroundName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamForwardCliffAndSlopeKeys::CheckDirLRAngleDegOfs, getCheckDirLRAngleDegOfs()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
