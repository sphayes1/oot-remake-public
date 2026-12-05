#include "game/param/gfx/LocationalLightRigSpotSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace game::gfx { class LocationalLightRigPointSetting; }

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightRigSpotSetting> { using Type = game::gfx::LocationalLightRigPointSetting; };
extern template class ParamClassInfo<game::gfx::LocationalLightRigPointSetting>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightRigSpotSettingKeys {
inline constexpr char InnerAngle[] = "InnerAngle";
inline constexpr char OuterAngle[] = "OuterAngle";
inline constexpr char Longitude[] = "Longitude";
inline constexpr char Latitude[] = "Latitude";
inline constexpr char SourceAttenuationDistance[] = "SourceAttenuationDistance";
}  // namespace LocationalLightRigSpotSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightRigSpotSettingDefaults {
extern const float InnerAngle;  // retail default: 0.0f (@ 0x83f28028)
extern const float OuterAngle;  // retail default: 30.0f (@ 0x83f2802c)
extern const float Longitude;  // retail default: 0.0f (@ 0x83f28030)
extern const float Latitude;  // retail default: 0.0f (@ 0x83f28034)
extern const float SourceAttenuationDistance;  // retail default: 0.0f (@ 0x83f28038)
}  // namespace LocationalLightRigSpotSettingDefaults

pp::VisitResult LocationalLightRigSpotSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightRigSpotSettingKeys::Key, m##Key, &LocationalLightRigSpotSetting::m##Key##Override, \
                             Index, LocationalLightRigSpotSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightRigSpotSetting, InnerAngle, 0);
    VISIT_FIELD(LocationalLightRigSpotSetting, OuterAngle, 1);
    VISIT_FIELD(LocationalLightRigSpotSetting, Longitude, 2);
    VISIT_FIELD(LocationalLightRigSpotSetting, Latitude, 3);
    VISIT_FIELD(LocationalLightRigSpotSetting, SourceAttenuationDistance, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
