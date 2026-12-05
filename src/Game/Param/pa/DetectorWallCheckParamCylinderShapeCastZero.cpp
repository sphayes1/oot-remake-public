#include "game/param/pa/DetectorWallCheckParamCylinderShapeCastZero.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorWallCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderShapeCastZero> { using Type = game::pa::DetectorWallCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCylinderShapeCastZeroKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char SecondCheckRadiusScale[] = "SecondCheckRadiusScale";
inline constexpr char IsUseOfsFromDetectBasePosY[] = "IsUseOfsFromDetectBasePosY";
inline constexpr char WallCheckHeightOfsTop[] = "WallCheckHeightOfsTop";
inline constexpr char WallCheckHeightOfsBottom[] = "WallCheckHeightOfsBottom";
}  // namespace DetectorWallCheckParamCylinderShapeCastZeroKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCylinderShapeCastZeroDefaults {
extern const float WallCheckRadiusOfs;  // retail default: 0.5f (@ 0x83f20338)
extern const float SecondCheckRadiusScale;  // retail default: 0.8f (@ 0x83f2033c)
extern const bool IsUseOfsFromDetectBasePosY;  // retail default: false (@ 0x83f20340)
extern const float WallCheckHeightOfsTop;  // retail default: 0.0f (@ 0x83f20344)
extern const float WallCheckHeightOfsBottom;  // retail default: 0.0f (@ 0x83f20348)
}  // namespace DetectorWallCheckParamCylinderShapeCastZeroDefaults

pp::VisitResult DetectorWallCheckParamCylinderShapeCastZero::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorWallCheckParamCylinderShapeCastZeroKeys::Key, m##Key, &DetectorWallCheckParamCylinderShapeCastZero::m##Key##Override, \
                             Index, DetectorWallCheckParamCylinderShapeCastZeroDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorWallCheckParamCylinderShapeCastZero, WallCheckRadiusOfs, 0);
    VISIT_FIELD(DetectorWallCheckParamCylinderShapeCastZero, SecondCheckRadiusScale, 1);
    VISIT_FIELD(DetectorWallCheckParamCylinderShapeCastZero, IsUseOfsFromDetectBasePosY, 2);
    VISIT_FIELD(DetectorWallCheckParamCylinderShapeCastZero, WallCheckHeightOfsTop, 3);
    VISIT_FIELD(DetectorWallCheckParamCylinderShapeCastZero, WallCheckHeightOfsBottom, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
