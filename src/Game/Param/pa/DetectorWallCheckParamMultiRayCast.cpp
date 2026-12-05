#include "game/param/pa/DetectorWallCheckParamMultiRayCast.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorWallCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorWallCheckParamMultiRayCast> { using Type = game::pa::DetectorWallCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiRayCastOperationTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiRayCastKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char RayNum[] = "RayNum";
inline constexpr char CheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char CheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char OperationType[] = "OperationType";
}  // namespace DetectorWallCheckParamMultiRayCastKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiRayCastDefaults {
extern const float WallCheckRadiusOfs;  // retail default: 0.5f (@ 0x83f20380)
extern const int RayNum;  // retail default: 3 (@ 0x83f20384)
extern const float CheckTopPosOfsY;  // retail default: 0.0f (@ 0x83f20388)
extern const float CheckBottomPosOfsY;  // retail default: 0.0f (@ 0x83f2038c)
extern const DetectorWallCheckParamMultiRayCastOperationTypeValue OperationType;
}  // namespace DetectorWallCheckParamMultiRayCastDefaults

pp::VisitResult DetectorWallCheckParamMultiRayCast::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorWallCheckParamMultiRayCastKeys::Key, m##Key, &DetectorWallCheckParamMultiRayCast::m##Key##Override, \
                             Index, DetectorWallCheckParamMultiRayCastDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorWallCheckParamMultiRayCast, WallCheckRadiusOfs, 0);
    VISIT_FIELD(DetectorWallCheckParamMultiRayCast, RayNum, 2);
    VISIT_FIELD(DetectorWallCheckParamMultiRayCast, CheckTopPosOfsY, 3);
    VISIT_FIELD(DetectorWallCheckParamMultiRayCast, CheckBottomPosOfsY, 4);
    VISIT_FIELD(DetectorWallCheckParamMultiRayCast, OperationType, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
