#include "game/param/gfx/LocationalLightPlacementSetting.h"

namespace pp {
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

pp::VisitResult LocationalLightPlacementSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocationalLightPlacementSettingKeys::LightType, getLightType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::PointLightSetting, getPointLightSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::SpotLightSetting, getSpotLightSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::AmplifierLightSetting, getAmplifierLightSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::IsSetPositionDirect, getIsSetPositionDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::Position, getPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::Longitude, getLongitude()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::Latitude, getLatitude()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::RandomHash, getRandomHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::BakeType, getBakeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::SearchHash, getSearchHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightPlacementSettingKeys::IsValidVolumeFog, getIsValidVolumeFog()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
