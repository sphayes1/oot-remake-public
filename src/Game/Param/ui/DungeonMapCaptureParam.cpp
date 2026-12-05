#include "game/param/ui/DungeonMapCaptureParam.h"

namespace pp {
template <> struct ParamParent<game::ui::DungeonMapCaptureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) DungeonMapCaptureParamKeys {
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
}  // namespace DungeonMapCaptureParamKeys

namespace __attribute__((visibility("hidden"))) DungeonMapCaptureParamDefaults {
extern const float Near;  // retail default: 0.001f (@ 0x83f330f0)
extern const float Far;  // retail default: 200.0f (@ 0x83f330f4)
}  // namespace DungeonMapCaptureParamDefaults

pp::VisitResult DungeonMapCaptureParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DungeonMapCaptureParam>(this, DungeonMapCaptureParamKeys::Near, mNear,
            &DungeonMapCaptureParam::mNearOverride, 0, DungeonMapCaptureParamDefaults::Near))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonMapCaptureParam>(this, DungeonMapCaptureParamKeys::Far, mFar,
            &DungeonMapCaptureParam::mFarOverride, 1, DungeonMapCaptureParamDefaults::Far))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
