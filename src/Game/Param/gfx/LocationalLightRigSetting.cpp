#include "game/param/gfx/LocationalLightRigSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightRigSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) LocationalLightRigSettingDefaults {
extern const LocationalLightRigSettingLightTypeValue LightType;
extern const sead::SafeString PointLightRigSetting;
extern const unsigned int PointLightRigHash;  // retail default: 0u (@ 0x83f27fe4)
extern const sead::SafeString SpotLightRigSetting;
extern const unsigned int SpotLightRigHash;  // retail default: 0u (@ 0x83f27fe8)
extern const sead::SafeString AmplifierLightRigSetting;
extern const unsigned int AmplifierLightRigHash;  // retail default: 0u (@ 0x83f27fec)
extern const sead::SafeString BonePrefix;
extern const bool IsExactMatchBoneName;  // retail default: false (@ 0x83f27ff0)
extern const bool IsEnableExclusiveBind;  // retail default: false (@ 0x83f27ff1)
extern const LocationalLightRigSettingRefineTypeValue RefineType;
extern const sead::SafeString Fmdb;
extern const sead::SafeString Actor;
extern const LocationalLightRigSettingInstanceIDValue InstanceID;
}  // namespace LocationalLightRigSettingDefaults

pp::VisitResult LocationalLightRigSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightRigSettingKeys::Key, m##Key, &LocationalLightRigSetting::m##Key##Override, \
                             Index, LocationalLightRigSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightRigSetting, LightType, 0);
    VISIT_FIELD(LocationalLightRigSetting, PointLightRigSetting, 1);
    VISIT_FIELD(LocationalLightRigSetting, PointLightRigHash, 2);
    VISIT_FIELD(LocationalLightRigSetting, SpotLightRigSetting, 3);
    VISIT_FIELD(LocationalLightRigSetting, SpotLightRigHash, 4);
    VISIT_FIELD(LocationalLightRigSetting, AmplifierLightRigSetting, 5);
    VISIT_FIELD(LocationalLightRigSetting, AmplifierLightRigHash, 6);
    VISIT_FIELD(LocationalLightRigSetting, BonePrefix, 7);
    VISIT_FIELD(LocationalLightRigSetting, IsExactMatchBoneName, 8);
    VISIT_FIELD(LocationalLightRigSetting, IsEnableExclusiveBind, 9);
    VISIT_FIELD(LocationalLightRigSetting, RefineType, 10);
    VISIT_FIELD(LocationalLightRigSetting, Fmdb, 11);
    VISIT_FIELD(LocationalLightRigSetting, Actor, 12);
    VISIT_FIELD(LocationalLightRigSetting, InstanceID, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
