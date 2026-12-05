#include "game/param/actor/InstanceGameParameterSetting.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) InstanceGameParameterSettingKeys {
inline constexpr char DefaultValue[] = "DefaultValue";
inline constexpr char IsResetOnEveryHourProbability[] = "IsResetOnEveryHourProbability";
}  // namespace InstanceGameParameterSettingKeys

pp::VisitResult InstanceGameParameterSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(InstanceGameParameterSettingKeys::DefaultValue, getDefaultValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(InstanceGameParameterSettingKeys::IsResetOnEveryHourProbability, getIsResetOnEveryHourProbability()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
