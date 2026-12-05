#include "game/param/gfx/LocationalLightRigAmplifierSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace game::gfx { class LocationalLightRigPointSetting; }

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightRigAmplifierSetting> { using Type = game::gfx::LocationalLightRigPointSetting; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::gfx::LocationalLightRigPointSetting>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightRigAmplifierSettingKeys {
inline constexpr char Rot[] = "Rot";
inline constexpr char Scale[] = "Scale";
inline constexpr char InitAmplifyCoef[] = "InitAmplifyCoef";
inline constexpr char StartChangeDist[] = "StartChangeDist";
inline constexpr char EndChangeDist[] = "EndChangeDist";
}  // namespace LocationalLightRigAmplifierSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightRigAmplifierSettingDefaults {
extern const sead::Vector3f Rot;
extern const sead::Vector3f Scale;
extern const float InitAmplifyCoef;  // retail default: 1.0f (@ 0x83f27fb0)
extern const sead::Vector3f StartChangeDist;
extern const sead::Vector3f EndChangeDist;
}  // namespace LocationalLightRigAmplifierSettingDefaults

pp::VisitResult LocationalLightRigAmplifierSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocationalLightRigAmplifierSettingKeys::Key, m##Key, &LocationalLightRigAmplifierSetting::m##Key##Override, \
                             Index, LocationalLightRigAmplifierSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightRigAmplifierSetting, Rot, 0);
    VISIT_FIELD(LocationalLightRigAmplifierSetting, Scale, 1);
    VISIT_FIELD(LocationalLightRigAmplifierSetting, InitAmplifyCoef, 2);
    VISIT_FIELD(LocationalLightRigAmplifierSetting, StartChangeDist, 3);
    VISIT_FIELD(LocationalLightRigAmplifierSetting, EndChangeDist, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
