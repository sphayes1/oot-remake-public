#include "game/param/pa/DetectorForwardAroundCornerCheckParamDividedCastShapeSphere.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorCheckParamBase; }
namespace game::pa { class DetectorForwardAroundCornerCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorCheckParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerCheckParamDividedCastShapeSphere> { using Type = game::pa::DetectorForwardAroundCornerCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorForwardAroundCornerCheckParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys {
inline constexpr char IsInitEnable[] = "IsInitEnable";
inline constexpr char CastSphereUnderHeightOfsY[] = "CastSphereUnderHeightOfsY";
inline constexpr char CastSphereRadius[] = "CastSphereRadius";
inline constexpr char CastSphereRotAngleDeg[] = "CastSphereRotAngleDeg";
inline constexpr char HeightMarginOfs[] = "HeightMarginOfs";
inline constexpr char DivideNum[] = "DivideNum";
}  // namespace DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerCheckParamDividedCastShapeSphereDefaults {
extern const bool IsInitEnable;  // retail default: true (@ 0x83f200d0)
extern const float CastSphereUnderHeightOfsY;  // retail default: 0.1f (@ 0x83f20120)
extern const float CastSphereRadius;  // retail default: 0.2f (@ 0x83f20124)
extern const float CastSphereRotAngleDeg;  // retail default: 180.0f (@ 0x83f20128)
extern const float HeightMarginOfs;  // retail default: 0.002f (@ 0x83f2012c)
extern const int DivideNum;  // retail default: 4 (@ 0x83f20130)
}  // namespace DetectorForwardAroundCornerCheckParamDividedCastShapeSphereDefaults

pp::VisitResult DetectorForwardAroundCornerCheckParamDividedCastShapeSphere::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys::Key, m##Key, &DetectorForwardAroundCornerCheckParamDividedCastShapeSphere::m##Key##Override, \
                             Index, DetectorForwardAroundCornerCheckParamDividedCastShapeSphereDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorCheckParamBase, IsInitEnable, 0);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, CastSphereUnderHeightOfsY, 0);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, CastSphereRadius, 1);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, CastSphereRotAngleDeg, 2);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, HeightMarginOfs, 3);
    VISIT_FIELD(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, DivideNum, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
