#include "game/param/wm/WorldSettingWeatherEffect.h"

namespace pp {
template <> struct ParamParent<game::wm::WorldSettingWeatherEffect> { using Type = pp::TypedParamBase; };
extern template class TypedParam<game::wm::WorldSettingWeatherEffectTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::wm {

namespace WorldSettingWeatherEffectKeys {
__attribute__((visibility("hidden"))) inline constexpr char GameDataCondition[] = "GameDataCondition";
__attribute__((visibility("hidden"))) inline constexpr char Type[] = "Type";
}

namespace WorldSettingWeatherEffectDefaults {
extern __attribute__((visibility("hidden"))) const sead::SafeString GameDataCondition;
extern __attribute__((visibility("hidden"))) const WorldSettingWeatherEffectTypeValue Type;
}

pp::VisitResult WorldSettingWeatherEffect::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = WorldSettingWeatherEffectKeys;
    namespace defaults = WorldSettingWeatherEffectDefaults;

    if (visitor.field<WorldSettingWeatherEffect>(
                this, keys::GameDataCondition, mGameDataCondition,
                &WorldSettingWeatherEffect::mGameDataConditionOverride, 0, defaults::GameDataCondition))
        return pp::VisitResult::Stop;
    return visitor.field<WorldSettingWeatherEffect>(
                this, keys::Type, mType,
                &WorldSettingWeatherEffect::mTypeOverride, 1, defaults::Type)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult WorldSettingWeatherEffect::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = WorldSettingWeatherEffectKeys;

    if (visitor.field(keys::GameDataCondition, getGameDataCondition())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::Type, getType())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::wm
