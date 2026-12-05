#include "game/param/pa/DetectorWallCheckParamCylinderCastBaseDir.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorWallCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderCastBaseDir> { using Type = game::pa::DetectorWallCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCylinderCastBaseDirKeys {
inline constexpr char RadiusScale[] = "RadiusScale";
inline constexpr char IsUseOfsFromDetectBasePosY[] = "IsUseOfsFromDetectBasePosY";
inline constexpr char WallCheckHeightOfsTop[] = "WallCheckHeightOfsTop";
inline constexpr char WallCheckHeightOfsBottom[] = "WallCheckHeightOfsBottom";
inline constexpr char CheckLength[] = "CheckLength";
}  // namespace DetectorWallCheckParamCylinderCastBaseDirKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCylinderCastBaseDirDefaults {
extern const float RadiusScale;  // retail default: 1.0f (@ 0x83f20324)
extern const bool IsUseOfsFromDetectBasePosY;  // retail default: false (@ 0x83f20328)
extern const float WallCheckHeightOfsTop;  // retail default: 0.0f (@ 0x83f2032c)
extern const float WallCheckHeightOfsBottom;  // retail default: 0.0f (@ 0x83f20330)
extern const float CheckLength;  // retail default: 0.5f (@ 0x83f20334)
}  // namespace DetectorWallCheckParamCylinderCastBaseDirDefaults

pp::VisitResult DetectorWallCheckParamCylinderCastBaseDir::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorWallCheckParamCylinderCastBaseDirKeys::Key, m##Key, &DetectorWallCheckParamCylinderCastBaseDir::m##Key##Override, \
                             Index, DetectorWallCheckParamCylinderCastBaseDirDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorWallCheckParamCylinderCastBaseDir, RadiusScale, 0);
    VISIT_FIELD(DetectorWallCheckParamCylinderCastBaseDir, IsUseOfsFromDetectBasePosY, 1);
    VISIT_FIELD(DetectorWallCheckParamCylinderCastBaseDir, WallCheckHeightOfsTop, 2);
    VISIT_FIELD(DetectorWallCheckParamCylinderCastBaseDir, WallCheckHeightOfsBottom, 3);
    VISIT_FIELD(DetectorWallCheckParamCylinderCastBaseDir, CheckLength, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
