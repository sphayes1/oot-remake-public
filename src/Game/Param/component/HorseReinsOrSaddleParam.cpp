#include "game/param/component/HorseReinsOrSaddleParam.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<game::component::HorseReinsOrSaddleParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) HorseReinsOrSaddleParamKeys {
inline constexpr char SleepCouplerOnPause[] = "SleepCouplerOnPause";
inline constexpr char IsEnableNightGlow[] = "IsEnableNightGlow";
}  // namespace HorseReinsOrSaddleParamKeys

namespace __attribute__((visibility("hidden"))) HorseReinsOrSaddleParamDefaults {
extern const bool SleepCouplerOnPause;  // retail default: false (@ 0x83f15fe8)
extern const bool IsEnableNightGlow;  // retail default: false (@ 0x83f15fe9)
}  // namespace HorseReinsOrSaddleParamDefaults

pp::VisitResult HorseReinsOrSaddleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<HorseReinsOrSaddleParam>(this, HorseReinsOrSaddleParamKeys::SleepCouplerOnPause, mSleepCouplerOnPause,
            &HorseReinsOrSaddleParam::mSleepCouplerOnPauseOverride, 0, HorseReinsOrSaddleParamDefaults::SleepCouplerOnPause))
        return pp::VisitResult::Stop;
    if (visitor.field<HorseReinsOrSaddleParam>(this, HorseReinsOrSaddleParamKeys::IsEnableNightGlow, mIsEnableNightGlow,
            &HorseReinsOrSaddleParam::mIsEnableNightGlowOverride, 1, HorseReinsOrSaddleParamDefaults::IsEnableNightGlow))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
