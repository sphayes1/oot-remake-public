#include "game/param/pa/DetectorParamGroundSlopeCliff.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorParamGroundAndSlope; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamGroundSlopeCliff> { using Type = game::pa::DetectorParamGroundAndSlope; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::pa::DetectorParamGroundAndSlope>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorParamGroundSlopeCliffCliffCheckTypeValue>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamGroundSlopeCliffKeys {
inline constexpr char CliffCheckType[] = "CliffCheckType";
inline constexpr char CliffEdgeCheckSphereRadius[] = "CliffEdgeCheckSphereRadius";
inline constexpr char CliffEdgeCheckExtraLengthRate[] = "CliffEdgeCheckExtraLengthRate";
inline constexpr char ConsiderAsCliffHeight[] = "ConsiderAsCliffHeight";
inline constexpr char ConsiderAsCliffGroundAngleDeg[] = "ConsiderAsCliffGroundAngleDeg";
inline constexpr char FarFrontCheckLength[] = "FarFrontCheckLength";
}  // namespace DetectorParamGroundSlopeCliffKeys

namespace __attribute__((visibility("hidden"))) DetectorParamGroundSlopeCliffDefaults {
extern const DetectorParamGroundSlopeCliffCliffCheckTypeValue CliffCheckType;
extern const float CliffEdgeCheckSphereRadius;  // retail default: 0.05f (@ 0x83f2026c)
extern const float CliffEdgeCheckExtraLengthRate;  // retail default: 0.0f (@ 0x83f20270)
extern const float ConsiderAsCliffHeight;  // retail default: 0.52f (@ 0x83f20274)
extern const float ConsiderAsCliffGroundAngleDeg;  // retail default: -1.0f (@ 0x83f20278)
extern const float FarFrontCheckLength;  // retail default: 1.7f (@ 0x83f2027c)
}  // namespace DetectorParamGroundSlopeCliffDefaults

pp::VisitResult DetectorParamGroundSlopeCliff::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorParamGroundSlopeCliffKeys::Key, m##Key, &DetectorParamGroundSlopeCliff::m##Key##Override, \
                             Index, DetectorParamGroundSlopeCliffDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamGroundSlopeCliff, CliffCheckType, 0);
    VISIT_FIELD(DetectorParamGroundSlopeCliff, CliffEdgeCheckSphereRadius, 1);
    VISIT_FIELD(DetectorParamGroundSlopeCliff, CliffEdgeCheckExtraLengthRate, 2);
    VISIT_FIELD(DetectorParamGroundSlopeCliff, ConsiderAsCliffHeight, 3);
    VISIT_FIELD(DetectorParamGroundSlopeCliff, ConsiderAsCliffGroundAngleDeg, 4);
    VISIT_FIELD(DetectorParamGroundSlopeCliff, FarFrontCheckLength, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
