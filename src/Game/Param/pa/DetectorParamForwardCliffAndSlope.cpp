#include "game/param/pa/DetectorParamForwardCliffAndSlope.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamForwardCliffAndSlope> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamForwardCliffAndSlopeKeys {
inline constexpr char ParentDetectorGroundName[] = "ParentDetectorGroundName";
inline constexpr char CheckDirLRAngleDegOfs[] = "CheckDirLRAngleDegOfs";
}  // namespace DetectorParamForwardCliffAndSlopeKeys

namespace __attribute__((visibility("hidden"))) DetectorParamForwardCliffAndSlopeDefaults {
extern const sead::SafeString ParentDetectorGroundName;
extern const float CheckDirLRAngleDegOfs;  // retail default: 30.0f (@ 0x83f20230)
}  // namespace DetectorParamForwardCliffAndSlopeDefaults

pp::VisitResult DetectorParamForwardCliffAndSlope::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<DetectorParamForwardCliffAndSlope>(this, DetectorParamForwardCliffAndSlopeKeys::ParentDetectorGroundName, mParentDetectorGroundName,
            &DetectorParamForwardCliffAndSlope::mParentDetectorGroundNameOverride, 0, DetectorParamForwardCliffAndSlopeDefaults::ParentDetectorGroundName))
        return pp::VisitResult::Stop;
    if (visitor.field<DetectorParamForwardCliffAndSlope>(this, DetectorParamForwardCliffAndSlopeKeys::CheckDirLRAngleDegOfs, mCheckDirLRAngleDegOfs,
            &DetectorParamForwardCliffAndSlope::mCheckDirLRAngleDegOfsOverride, 1, DetectorParamForwardCliffAndSlopeDefaults::CheckDirLRAngleDegOfs))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
