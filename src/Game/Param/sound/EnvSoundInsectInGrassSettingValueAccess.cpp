#include "game/param/sound/EnvSoundInsectInGrassSettingValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundInsectInGrassSettingKeys {
inline constexpr char ZeroVolumeWaterDepth[] = "ZeroVolumeWaterDepth";
}  // namespace EnvSoundInsectInGrassSettingKeys

namespace [[gnu::visibility("hidden")]] EnvSoundInsectInGrassSettingValueAccess {
float& getZeroVolumeWaterDepth(EnvSoundInsectInGrassSetting& owner);
}  // namespace EnvSoundInsectInGrassSettingValueAccess

pp::VisitResult visitValues(EnvSoundInsectInGrassSetting& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(EnvSoundInsectInGrassSettingKeys::ZeroVolumeWaterDepth, EnvSoundInsectInGrassSettingValueAccess::getZeroVolumeWaterDepth(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
