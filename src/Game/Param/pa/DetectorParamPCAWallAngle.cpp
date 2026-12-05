#include "game/param/pa/DetectorParamPCAWallAngle.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamPCAWallAngle> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamPCAWallAngleKeys {
inline constexpr char CastSphereRadius[] = "CastSphereRadius";
inline constexpr char CastNum[] = "CastNum";
inline constexpr char WalkableGroundAngleDegree[] = "WalkableGroundAngleDegree";
inline constexpr char ClimbUpEndOffsetY[] = "ClimbUpEndOffsetY";
inline constexpr char DownCliffForwardPermitDist[] = "DownCliffForwardPermitDist";
inline constexpr char ForwardGroundNormalApproachRate[] = "ForwardGroundNormalApproachRate";
}  // namespace DetectorParamPCAWallAngleKeys

namespace __attribute__((visibility("hidden"))) DetectorParamPCAWallAngleDefaults {
extern const float CastSphereRadius;  // retail default: 0.24f (@ 0x83f20298)
extern const int CastNum;  // retail default: 5 (@ 0x83f2029c)
extern const float WalkableGroundAngleDegree;  // retail default: 71.5f (@ 0x83f202a0)
extern const float ClimbUpEndOffsetY;  // retail default: 0.155f (@ 0x83f202a4)
extern const float DownCliffForwardPermitDist;  // retail default: 1.5f (@ 0x83f202a8)
extern const float ForwardGroundNormalApproachRate;  // retail default: 0.1f (@ 0x83f202ac)
}  // namespace DetectorParamPCAWallAngleDefaults

pp::VisitResult DetectorParamPCAWallAngle::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DetectorParamPCAWallAngleKeys::Key, m##Key, &DetectorParamPCAWallAngle::m##Key##Override, \
                             Index, DetectorParamPCAWallAngleDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamPCAWallAngle, CastSphereRadius, 0);
    VISIT_FIELD(DetectorParamPCAWallAngle, CastNum, 1);
    VISIT_FIELD(DetectorParamPCAWallAngle, WalkableGroundAngleDegree, 2);
    VISIT_FIELD(DetectorParamPCAWallAngle, ClimbUpEndOffsetY, 3);
    VISIT_FIELD(DetectorParamPCAWallAngle, DownCliffForwardPermitDist, 4);
    VISIT_FIELD(DetectorParamPCAWallAngle, ForwardGroundNormalApproachRate, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
