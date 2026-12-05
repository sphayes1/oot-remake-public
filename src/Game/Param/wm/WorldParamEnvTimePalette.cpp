#include "game/param/wm/WorldParamEnvTimePalette.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::WorldParamEnvTimePalette> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WorldParamEnvTimePaletteKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char BasePalette_Bluesky[] = "BasePalette_Bluesky";
inline constexpr char BasePalette_Cloudy[] = "BasePalette_Cloudy";
}  // namespace WorldParamEnvTimePaletteKeys

namespace __attribute__((visibility("hidden"))) WorldParamEnvTimePaletteDefaults {
extern const sead::SafeString GameDataCondition;
extern const sead::SafeString BasePalette_Bluesky;
extern const sead::SafeString BasePalette_Cloudy;
}  // namespace WorldParamEnvTimePaletteDefaults

pp::VisitResult WorldParamEnvTimePalette::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, WorldParamEnvTimePaletteKeys::Key, m##Key, &WorldParamEnvTimePalette::m##Key##Override, \
                             Index, WorldParamEnvTimePaletteDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WorldParamEnvTimePalette, GameDataCondition, 0);
    VISIT_FIELD(WorldParamEnvTimePalette, BasePalette_Bluesky, 1);
    VISIT_FIELD(WorldParamEnvTimePalette, BasePalette_Cloudy, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
