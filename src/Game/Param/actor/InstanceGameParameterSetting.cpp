#include "game/param/actor/InstanceGameParameterSetting.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::InstanceGameParameterSetting> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) InstanceGameParameterSettingKeys {
inline constexpr char DefaultValue[] = "DefaultValue";
inline constexpr char IsResetOnEveryHourProbability[] = "IsResetOnEveryHourProbability";
}  // namespace InstanceGameParameterSettingKeys

namespace __attribute__((visibility("hidden"))) InstanceGameParameterSettingDefaults {
extern const bool DefaultValue;  // retail default: false (@ 0x83f21f25)
extern const bool IsResetOnEveryHourProbability;  // retail default: false (@ 0x83f21f26)
}  // namespace InstanceGameParameterSettingDefaults

pp::VisitResult InstanceGameParameterSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<InstanceGameParameterSetting>(this, InstanceGameParameterSettingKeys::DefaultValue, mDefaultValue,
            &InstanceGameParameterSetting::mDefaultValueOverride, 0, InstanceGameParameterSettingDefaults::DefaultValue))
        return pp::VisitResult::Stop;
    if (visitor.field<InstanceGameParameterSetting>(this, InstanceGameParameterSettingKeys::IsResetOnEveryHourProbability, mIsResetOnEveryHourProbability,
            &InstanceGameParameterSetting::mIsResetOnEveryHourProbabilityOverride, 1, InstanceGameParameterSettingDefaults::IsResetOnEveryHourProbability))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
