#include "game/param/pa/DetectorParamForwardAroundCorner.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamForwardAroundCorner> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamForwardAroundCornerKeys {
inline constexpr char OptParentDetectorGround[] = "OptParentDetectorGround";
inline constexpr char OptParentDetectorWall[] = "OptParentDetectorWall";
}  // namespace DetectorParamForwardAroundCornerKeys

namespace __attribute__((visibility("hidden"))) DetectorParamForwardAroundCornerDefaults {
extern const sead::SafeString OptParentDetectorGround;
extern const sead::SafeString OptParentDetectorWall;
}  // namespace DetectorParamForwardAroundCornerDefaults

pp::VisitResult DetectorParamForwardAroundCorner::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<DetectorParamForwardAroundCorner>(this, DetectorParamForwardAroundCornerKeys::OptParentDetectorGround, mOptParentDetectorGround,
            &DetectorParamForwardAroundCorner::mOptParentDetectorGroundOverride, 0, DetectorParamForwardAroundCornerDefaults::OptParentDetectorGround))
        return pp::VisitResult::Stop;
    if (visitor.field<DetectorParamForwardAroundCorner>(this, DetectorParamForwardAroundCornerKeys::OptParentDetectorWall, mOptParentDetectorWall,
            &DetectorParamForwardAroundCorner::mOptParentDetectorWallOverride, 1, DetectorParamForwardAroundCornerDefaults::OptParentDetectorWall))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
