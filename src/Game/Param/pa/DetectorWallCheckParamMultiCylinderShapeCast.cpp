#include "game/param/pa/DetectorWallCheckParamMultiCylinderShapeCast.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorWallCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorWallCheckParamMultiCylinderShapeCast> { using Type = game::pa::DetectorWallCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiCylinderShapeCastKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char CylinderRadiusScale[] = "CylinderRadiusScale";
inline constexpr char CylinderNum[] = "CylinderNum";
inline constexpr char CheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char CheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char OperationType[] = "OperationType";
}  // namespace DetectorWallCheckParamMultiCylinderShapeCastKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiCylinderShapeCastDefaults {
extern const float WallCheckRadiusOfs;  // retail default: 0.5f (@ 0x83f20354)
extern const float CylinderRadiusScale;  // retail default: 1.0f (@ 0x83f20358)
extern const int CylinderNum;  // retail default: 3 (@ 0x83f2035c)
extern const float CheckTopPosOfsY;  // retail default: 0.0f (@ 0x83f20360)
extern const float CheckBottomPosOfsY;  // retail default: 0.0f (@ 0x83f20364)
extern const DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue OperationType;
}  // namespace DetectorWallCheckParamMultiCylinderShapeCastDefaults

pp::VisitResult DetectorWallCheckParamMultiCylinderShapeCast::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorWallCheckParamMultiCylinderShapeCastKeys::Key, m##Key, &DetectorWallCheckParamMultiCylinderShapeCast::m##Key##Override, \
                             Index, DetectorWallCheckParamMultiCylinderShapeCastDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, WallCheckRadiusOfs, 0);
    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, CylinderRadiusScale, 2);
    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, CylinderNum, 3);
    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, CheckTopPosOfsY, 4);
    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, CheckBottomPosOfsY, 5);
    VISIT_FIELD(DetectorWallCheckParamMultiCylinderShapeCast, OperationType, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
