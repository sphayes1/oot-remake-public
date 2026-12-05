#include "game/param/sound/GameReverbControllerSetting.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameReverbControllerSettingKeys {
inline constexpr char ForestFeedbackDelayWetWeight[] = "ForestFeedbackDelayWetWeight";
}  // namespace GameReverbControllerSettingKeys

pp::VisitResult GameReverbControllerSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameReverbControllerSettingKeys::ForestFeedbackDelayWetWeight, getForestFeedbackDelayWetWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
