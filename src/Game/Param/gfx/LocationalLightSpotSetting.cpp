#include "game/param/gfx/LocationalLightSpotSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace game::gfx { class LocationalLightBaseSetting; }

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightSpotSetting> { using Type = game::gfx::LocationalLightBaseSetting; };
extern template class ParamClassInfo<game::gfx::LocationalLightBaseSetting>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightSpotSettingKeys {
inline constexpr char InnerAngle[] = "InnerAngle";
inline constexpr char OuterAngle[] = "OuterAngle";
inline constexpr char SourceAttenuationDistance[] = "SourceAttenuationDistance";
}  // namespace LocationalLightSpotSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightSpotSettingDefaults {
extern const float InnerAngle;  // retail default: 0.0f (@ 0x83f28040)
extern const float OuterAngle;  // retail default: 30.0f (@ 0x83f28044)
extern const float SourceAttenuationDistance;  // retail default: 0.0f (@ 0x83f28048)
}  // namespace LocationalLightSpotSettingDefaults

pp::VisitResult LocationalLightSpotSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightSpotSettingKeys::Key, m##Key, &LocationalLightSpotSetting::m##Key##Override, \
                             Index, LocationalLightSpotSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightSpotSetting, InnerAngle, 0);
    VISIT_FIELD(LocationalLightSpotSetting, OuterAngle, 1);
    VISIT_FIELD(LocationalLightSpotSetting, SourceAttenuationDistance, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
