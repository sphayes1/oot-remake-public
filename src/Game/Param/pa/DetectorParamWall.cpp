#include "game/param/pa/DetectorParamWall.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamWall> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamWallKeys {
inline constexpr char FrontWallHitAngleYFromBaseDir[] = "FrontWallHitAngleYFromBaseDir";
}  // namespace DetectorParamWallKeys

namespace __attribute__((visibility("hidden"))) DetectorParamWallDefaults {
extern const float FrontWallHitAngleYFromBaseDir;  // retail default: 45.0f (@ 0x83f202b0)
}  // namespace DetectorParamWallDefaults

pp::VisitResult DetectorParamWall::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<DetectorParamWall>(this, DetectorParamWallKeys::FrontWallHitAngleYFromBaseDir, mFrontWallHitAngleYFromBaseDir,
            &DetectorParamWall::mFrontWallHitAngleYFromBaseDirOverride, 1, DetectorParamWallDefaults::FrontWallHitAngleYFromBaseDir))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
