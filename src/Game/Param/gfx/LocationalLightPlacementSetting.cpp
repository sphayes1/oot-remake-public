#include "game/param/gfx/LocationalLightPlacementSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightPlacementSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::gfx::LocationalLightPlacementSettingBakeTypeValue>;
extern template class TypedParam<game::gfx::LocationalLightPlacementSettingLightTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightPlacementSettingKeys {
inline constexpr char LightType[] = "LightType";
inline constexpr char PointLightSetting[] = "PointLightSetting";
inline constexpr char SpotLightSetting[] = "SpotLightSetting";
inline constexpr char AmplifierLightSetting[] = "AmplifierLightSetting";
inline constexpr char IsSetPositionDirect[] = "IsSetPositionDirect";
inline constexpr char Position[] = "Position";
inline constexpr char Longitude[] = "Longitude";
inline constexpr char Latitude[] = "Latitude";
inline constexpr char RandomHash[] = "RandomHash";
inline constexpr char BakeType[] = "BakeType";
inline constexpr char SearchHash[] = "SearchHash";
inline constexpr char IsValidVolumeFog[] = "IsValidVolumeFog";
}  // namespace LocationalLightPlacementSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightPlacementSettingDefaults {
extern const LocationalLightPlacementSettingLightTypeValue LightType;
extern const sead::SafeString PointLightSetting;
extern const sead::SafeString SpotLightSetting;
extern const sead::SafeString AmplifierLightSetting;
extern const bool IsSetPositionDirect;  // retail default: false (@ 0x83f27f28)
extern const sead::Vector3f Position;
extern const float Longitude;  // retail default: 0.0f (@ 0x83f27f38)
extern const float Latitude;  // retail default: 0.0f (@ 0x83f27f3c)
extern const unsigned int RandomHash;  // retail default: 0u (@ 0x83f27f40)
extern const LocationalLightPlacementSettingBakeTypeValue BakeType;
extern const sead::SafeString SearchHash;
extern const bool IsValidVolumeFog;  // retail default: false (@ 0x83f27f48)
}  // namespace LocationalLightPlacementSettingDefaults

pp::VisitResult LocationalLightPlacementSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightPlacementSettingKeys::Key, m##Key, &LocationalLightPlacementSetting::m##Key##Override, \
                             Index, LocationalLightPlacementSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightPlacementSetting, LightType, 0);
    VISIT_FIELD(LocationalLightPlacementSetting, PointLightSetting, 1);
    VISIT_FIELD(LocationalLightPlacementSetting, SpotLightSetting, 2);
    VISIT_FIELD(LocationalLightPlacementSetting, AmplifierLightSetting, 3);
    VISIT_FIELD(LocationalLightPlacementSetting, IsSetPositionDirect, 4);
    VISIT_FIELD(LocationalLightPlacementSetting, Position, 5);
    VISIT_FIELD(LocationalLightPlacementSetting, Longitude, 6);
    VISIT_FIELD(LocationalLightPlacementSetting, Latitude, 7);
    VISIT_FIELD(LocationalLightPlacementSetting, RandomHash, 8);
    VISIT_FIELD(LocationalLightPlacementSetting, BakeType, 9);
    VISIT_FIELD(LocationalLightPlacementSetting, SearchHash, 10);
    VISIT_FIELD(LocationalLightPlacementSetting, IsValidVolumeFog, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
