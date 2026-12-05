#include "game/param/pa/DetectorWallCheckParamMultiSphereShapeCast.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorWallCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorWallCheckParamMultiSphereShapeCast> { using Type = game::pa::DetectorWallCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiSphereShapeCastKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char SphereRadiusScale[] = "SphereRadiusScale";
inline constexpr char SphereNum[] = "SphereNum";
inline constexpr char CheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char CheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char OperationType[] = "OperationType";
}  // namespace DetectorWallCheckParamMultiSphereShapeCastKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiSphereShapeCastDefaults {
extern const float WallCheckRadiusOfs;  // retail default: 0.5f (@ 0x83f20394)
extern const float SphereRadiusScale;  // retail default: 1.0f (@ 0x83f20398)
extern const int SphereNum;  // retail default: 3 (@ 0x83f2039c)
extern const float CheckTopPosOfsY;  // retail default: 0.0f (@ 0x83f203a0)
extern const float CheckBottomPosOfsY;  // retail default: 0.0f (@ 0x83f203a4)
extern const DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue OperationType;
}  // namespace DetectorWallCheckParamMultiSphereShapeCastDefaults

pp::VisitResult DetectorWallCheckParamMultiSphereShapeCast::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorWallCheckParamMultiSphereShapeCastKeys::Key, m##Key, &DetectorWallCheckParamMultiSphereShapeCast::m##Key##Override, \
                             Index, DetectorWallCheckParamMultiSphereShapeCastDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, WallCheckRadiusOfs, 0);
    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, SphereRadiusScale, 2);
    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, SphereNum, 3);
    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, CheckTopPosOfsY, 4);
    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, CheckBottomPosOfsY, 5);
    VISIT_FIELD(DetectorWallCheckParamMultiSphereShapeCast, OperationType, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
