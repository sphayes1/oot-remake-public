#include "game/param/pa/DetectorForwardAroundCornerCheckParamCastShapeSphere.h"

namespace game::pa { class DetectorForwardAroundCornerCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerCheckParamCastShapeSphere> { using Type = game::pa::DetectorForwardAroundCornerCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorForwardAroundCornerCheckParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerCheckParamCastShapeSphereKeys {
inline constexpr char CastSphereUnderHeightOfsY[] = "CastSphereUnderHeightOfsY";
inline constexpr char CastSphereRadius[] = "CastSphereRadius";
inline constexpr char CastSphereRotAngleDeg[] = "CastSphereRotAngleDeg";
inline constexpr char HeightMarginOfs[] = "HeightMarginOfs";
}  // namespace DetectorForwardAroundCornerCheckParamCastShapeSphereKeys

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerCheckParamCastShapeSphereDefaults {
extern const float CastSphereUnderHeightOfsY;  // retail default: 0.1f (@ 0x83f20110)
extern const float CastSphereRadius;  // retail default: 0.2f (@ 0x83f20114)
extern const float CastSphereRotAngleDeg;  // retail default: 180.0f (@ 0x83f20118)
extern const float HeightMarginOfs;  // retail default: 0.002f (@ 0x83f2011c)
}  // namespace DetectorForwardAroundCornerCheckParamCastShapeSphereDefaults

pp::VisitResult DetectorForwardAroundCornerCheckParamCastShapeSphere::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorForwardAroundCornerCheckParamCastShapeSphereKeys::Key, m##Key, &DetectorForwardAroundCornerCheckParamCastShapeSphere::m##Key##Override, \
                             Index, DetectorForwardAroundCornerCheckParamCastShapeSphereDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorForwardAroundCornerCheckParamCastShapeSphere, CastSphereUnderHeightOfsY, 0);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamCastShapeSphere, CastSphereRadius, 1);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamCastShapeSphere, CastSphereRotAngleDeg, 2);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamCastShapeSphere, HeightMarginOfs, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
