#include "game/param/component/GroundControlActorSoundPlaySetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::component::GroundControlActorSoundPlaySetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::GroundControlActorSoundPlaySettingAxisValue>;
extern template class TypedParam<game::component::GroundControlActorSoundPlaySettingShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GroundControlActorSoundPlaySettingKeys {
inline constexpr char IsValid[] = "IsValid";
inline constexpr char SLinkUserName[] = "SLinkUserName";
inline constexpr char XLinkPropertyTableListName[] = "XLinkPropertyTableListName";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char Offset[] = "Offset";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char Scale[] = "Scale";
inline constexpr char IsScaleAbsolute[] = "IsScaleAbsolute";
inline constexpr char Axis[] = "Axis";
inline constexpr char IsIgnoreRotate[] = "IsIgnoreRotate";
inline constexpr char UsePlacementGroupPosAsCenter[] = "UsePlacementGroupPosAsCenter";
}  // namespace GroundControlActorSoundPlaySettingKeys

namespace __attribute__((visibility("hidden"))) GroundControlActorSoundPlaySettingDefaults {
extern const bool IsValid;  // retail default: true (@ 0x83f15dd8)
extern const sead::SafeString SLinkUserName;
extern const sead::SafeString XLinkPropertyTableListName;
extern const GroundControlActorSoundPlaySettingShapeTypeValue ShapeType;
extern const sead::Vector3f Offset;
extern const sead::Vector3f Rotate;
extern const sead::Vector3f Scale;
extern const bool IsScaleAbsolute;  // retail default: false (@ 0x83f15e04)
extern const GroundControlActorSoundPlaySettingAxisValue Axis;
extern const bool IsIgnoreRotate;  // retail default: false (@ 0x83f15e0c)
extern const bool UsePlacementGroupPosAsCenter;  // retail default: false (@ 0x83f15e0d)
}  // namespace GroundControlActorSoundPlaySettingDefaults

pp::VisitResult GroundControlActorSoundPlaySetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GroundControlActorSoundPlaySettingKeys::Key, m##Key, &GroundControlActorSoundPlaySetting::m##Key##Override, \
                             Index, GroundControlActorSoundPlaySettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GroundControlActorSoundPlaySetting, IsValid, 0);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, SLinkUserName, 1);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, XLinkPropertyTableListName, 2);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, ShapeType, 3);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, Offset, 4);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, Rotate, 5);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, Scale, 6);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, IsScaleAbsolute, 7);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, Axis, 8);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, IsIgnoreRotate, 9);
    VISIT_FIELD(GroundControlActorSoundPlaySetting, UsePlacementGroupPosAsCenter, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
