#include "game/param/gfx/LocationalLightRigPointSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace game::gfx { class LocationalLightPointSetting; }

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightRigPointSetting> { using Type = game::gfx::LocationalLightPointSetting; };
extern template class ParamClassInfo<game::gfx::LocationalLightPointSetting>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightRigPointSettingKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char PositionOffset[] = "PositionOffset";
inline constexpr char IsValidVolumeFog[] = "IsValidVolumeFog";
inline constexpr char IsUseTimeTalbe[] = "IsUseTimeTalbe";
}  // namespace LocationalLightRigPointSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightRigPointSettingDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f27fcc)
extern const sead::Vector3f PositionOffset;
extern const bool IsValidVolumeFog;  // retail default: false (@ 0x83f27fdc)
extern const bool IsUseTimeTalbe;  // retail default: false (@ 0x83f27fdd)
}  // namespace LocationalLightRigPointSettingDefaults

pp::VisitResult LocationalLightRigPointSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightRigPointSettingKeys::Key, m##Key, &LocationalLightRigPointSetting::m##Key##Override, \
                             Index, LocationalLightRigPointSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightRigPointSetting, IsEnable, 0);
    VISIT_FIELD(LocationalLightRigPointSetting, PositionOffset, 1);
    VISIT_FIELD(LocationalLightRigPointSetting, IsValidVolumeFog, 2);
    VISIT_FIELD(LocationalLightRigPointSetting, IsUseTimeTalbe, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
