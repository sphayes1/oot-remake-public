#include "game/param/pa/DetectorCheckParamGroundSphereShapeCast.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorCheckParamGroundBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorCheckParamGroundSphereShapeCast> { using Type = game::pa::DetectorCheckParamGroundBase; };
extern template class ParamClassInfo<game::pa::DetectorCheckParamGroundBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorCheckParamGroundSphereShapeCastKeys {
inline constexpr char GroundCheckLength[] = "GroundCheckLength";
inline constexpr char SphereRadiusScale[] = "SphereRadiusScale";
inline constexpr char CastStartOffset[] = "CastStartOffset";
inline constexpr char CastEndOffset[] = "CastEndOffset";
}  // namespace DetectorCheckParamGroundSphereShapeCastKeys

namespace __attribute__((visibility("hidden"))) DetectorCheckParamGroundSphereShapeCastDefaults {
extern const float GroundCheckLength;  // retail default: 2.0f (@ 0x83f200f0)
extern const float SphereRadiusScale;  // retail default: 0.1f (@ 0x83f200f4)
extern const sead::Vector3f CastStartOffset;
extern const sead::Vector3f CastEndOffset;
}  // namespace DetectorCheckParamGroundSphereShapeCastDefaults

pp::VisitResult DetectorCheckParamGroundSphereShapeCast::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorCheckParamGroundSphereShapeCastKeys::Key, m##Key, &DetectorCheckParamGroundSphereShapeCast::m##Key##Override, \
                             Index, DetectorCheckParamGroundSphereShapeCastDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorCheckParamGroundSphereShapeCast, GroundCheckLength, 0);
    VISIT_FIELD(DetectorCheckParamGroundSphereShapeCast, SphereRadiusScale, 1);
    VISIT_FIELD(DetectorCheckParamGroundSphereShapeCast, CastStartOffset, 2);
    VISIT_FIELD(DetectorCheckParamGroundSphereShapeCast, CastEndOffset, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
