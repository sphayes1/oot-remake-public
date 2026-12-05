#include "game/param/object/HookShotTargetForDragonStatueParameter.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::HookShotTargetForDragonStatueParameter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::HookShotTargetForDragonStatueParameter>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HookShotTargetForDragonStatueParameterKeys {
inline constexpr char TransitionTime[] = "TransitionTime";
inline constexpr char DownIntensityRatio[] = "DownIntensityRatio";
inline constexpr char DownRadiusRatio[] = "DownRadiusRatio";
}  // namespace HookShotTargetForDragonStatueParameterKeys

namespace __attribute__((visibility("hidden"))) HookShotTargetForDragonStatueParameterDefaults {
extern const float TransitionTime;  // retail default: 60.0f (@ 0x83f251c8)
extern const float DownIntensityRatio;  // retail default: 1.0f (@ 0x83f251cc)
extern const float DownRadiusRatio;  // retail default: 1.0f (@ 0x83f251d0)
}  // namespace HookShotTargetForDragonStatueParameterDefaults

pp::VisitResult HookShotTargetForDragonStatueParameter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, HookShotTargetForDragonStatueParameterKeys::Key, m##Key, &HookShotTargetForDragonStatueParameter::m##Key##Override, \
                             Index, HookShotTargetForDragonStatueParameterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HookShotTargetForDragonStatueParameter, TransitionTime, 0);
    VISIT_FIELD(HookShotTargetForDragonStatueParameter, DownIntensityRatio, 1);
    VISIT_FIELD(HookShotTargetForDragonStatueParameter, DownRadiusRatio, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
