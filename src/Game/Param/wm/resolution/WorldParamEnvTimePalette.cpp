#include "game/param/wm/WorldParamEnvTimePalette.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WorldParamEnvTimePaletteKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char BasePalette_Bluesky[] = "BasePalette_Bluesky";
inline constexpr char BasePalette_Cloudy[] = "BasePalette_Cloudy";
}  // namespace WorldParamEnvTimePaletteKeys

pp::VisitResult WorldParamEnvTimePalette::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WorldParamEnvTimePaletteKeys::GameDataCondition, getGameDataCondition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WorldParamEnvTimePaletteKeys::BasePalette_Bluesky, getBasePalette_Bluesky()))
        return pp::VisitResult::Stop;
    if (visitor.field(WorldParamEnvTimePaletteKeys::BasePalette_Cloudy, getBasePalette_Cloudy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
