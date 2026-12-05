#include "game/param/gfx/LocationalLightRigSetting.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::gfx::LocationalLightRigSettingInstanceIDValue>;
extern template class TypedParam<game::gfx::LocationalLightRigSettingLightTypeValue>;
extern template class TypedParam<game::gfx::LocationalLightRigSettingRefineTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightRigSettingKeys {
inline constexpr char LightType[] = "LightType";
inline constexpr char PointLightRigSetting[] = "PointLightRigSetting";
inline constexpr char PointLightRigHash[] = "PointLightRigHash";
inline constexpr char SpotLightRigSetting[] = "SpotLightRigSetting";
inline constexpr char SpotLightRigHash[] = "SpotLightRigHash";
inline constexpr char AmplifierLightRigSetting[] = "AmplifierLightRigSetting";
inline constexpr char AmplifierLightRigHash[] = "AmplifierLightRigHash";
inline constexpr char BonePrefix[] = "BonePrefix";
inline constexpr char IsExactMatchBoneName[] = "IsExactMatchBoneName";
inline constexpr char IsEnableExclusiveBind[] = "IsEnableExclusiveBind";
inline constexpr char RefineType[] = "RefineType";
inline constexpr char Fmdb[] = "Fmdb";
inline constexpr char Actor[] = "Actor";
inline constexpr char InstanceID[] = "InstanceID";
}  // namespace LocationalLightRigSettingKeys

pp::VisitResult LocationalLightRigSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocationalLightRigSettingKeys::LightType, getLightType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::PointLightRigSetting, getPointLightRigSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::PointLightRigHash, getPointLightRigHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::SpotLightRigSetting, getSpotLightRigSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::SpotLightRigHash, getSpotLightRigHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::AmplifierLightRigSetting, getAmplifierLightRigSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::AmplifierLightRigHash, getAmplifierLightRigHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::BonePrefix, getBonePrefix())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::IsExactMatchBoneName, getIsExactMatchBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::IsEnableExclusiveBind, getIsEnableExclusiveBind())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::RefineType, getRefineType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::Fmdb, getFmdb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::Actor, getActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightRigSettingKeys::InstanceID, getInstanceID())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
