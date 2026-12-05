#include "game/param/ui/PouchPlayerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ui::PouchPlayerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) PouchPlayerParamKeys {
inline constexpr char WeaponCameraPos[] = "WeaponCameraPos";
inline constexpr char WeaponCameraAt[] = "WeaponCameraAt";
inline constexpr char WeaponRotate[] = "WeaponRotate";
inline constexpr char ShieldCameraPos[] = "ShieldCameraPos";
inline constexpr char ShieldCameraAt[] = "ShieldCameraAt";
inline constexpr char ShieldRotate[] = "ShieldRotate";
inline constexpr char ArmorCameraPos[] = "ArmorCameraPos";
inline constexpr char ArmorCameraAt[] = "ArmorCameraAt";
inline constexpr char ArmorRotate[] = "ArmorRotate";
inline constexpr char HeadArmorCameraPos[] = "HeadArmorCameraPos";
inline constexpr char HeadArmorCameraAt[] = "HeadArmorCameraAt";
inline constexpr char HeadArmorRotate[] = "HeadArmorRotate";
inline constexpr char BootCameraPos[] = "BootCameraPos";
inline constexpr char BootCameraAt[] = "BootCameraAt";
inline constexpr char BootRotate[] = "BootRotate";
inline constexpr char AgonyCameraPos[] = "AgonyCameraPos";
inline constexpr char AgonyCameraAt[] = "AgonyCameraAt";
inline constexpr char AgonyRotate[] = "AgonyRotate";
inline constexpr char RotationAxisOffset[] = "RotationAxisOffset";
inline constexpr char BGActor[] = "BGActor";
}  // namespace PouchPlayerParamKeys

namespace __attribute__((visibility("hidden"))) PouchPlayerParamDefaults {
extern const sead::Vector3f WeaponCameraPos;
extern const sead::Vector3f WeaponCameraAt;
extern const float WeaponRotate;  // retail default: 0.0f (@ 0x83f27bac)
extern const sead::Vector3f ShieldCameraPos;
extern const sead::Vector3f ShieldCameraAt;
extern const float ShieldRotate;  // retail default: 0.0f (@ 0x83f27bc8)
extern const sead::Vector3f ArmorCameraPos;
extern const sead::Vector3f ArmorCameraAt;
extern const float ArmorRotate;  // retail default: 0.0f (@ 0x83f27be4)
extern const sead::Vector3f HeadArmorCameraPos;
extern const sead::Vector3f HeadArmorCameraAt;
extern const float HeadArmorRotate;  // retail default: 0.0f (@ 0x83f27c00)
extern const sead::Vector3f BootCameraPos;
extern const sead::Vector3f BootCameraAt;
extern const float BootRotate;  // retail default: 0.0f (@ 0x83f27c1c)
extern const sead::Vector3f AgonyCameraPos;
extern const sead::Vector3f AgonyCameraAt;
extern const float AgonyRotate;  // retail default: 0.0f (@ 0x83f27c38)
extern const float RotationAxisOffset;  // retail default: 0.0f (@ 0x83f27c3c)
extern const sead::SafeString BGActor;
}  // namespace PouchPlayerParamDefaults

pp::VisitResult PouchPlayerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PouchPlayerParamKeys::Key, m##Key, &PouchPlayerParam::m##Key##Override, \
                             Index, PouchPlayerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PouchPlayerParam, WeaponCameraPos, 0);
    VISIT_FIELD(PouchPlayerParam, WeaponCameraAt, 1);
    VISIT_FIELD(PouchPlayerParam, WeaponRotate, 2);
    VISIT_FIELD(PouchPlayerParam, ShieldCameraPos, 3);
    VISIT_FIELD(PouchPlayerParam, ShieldCameraAt, 4);
    VISIT_FIELD(PouchPlayerParam, ShieldRotate, 5);
    VISIT_FIELD(PouchPlayerParam, ArmorCameraPos, 6);
    VISIT_FIELD(PouchPlayerParam, ArmorCameraAt, 7);
    VISIT_FIELD(PouchPlayerParam, ArmorRotate, 8);
    VISIT_FIELD(PouchPlayerParam, HeadArmorCameraPos, 9);
    VISIT_FIELD(PouchPlayerParam, HeadArmorCameraAt, 10);
    VISIT_FIELD(PouchPlayerParam, HeadArmorRotate, 11);
    VISIT_FIELD(PouchPlayerParam, BootCameraPos, 12);
    VISIT_FIELD(PouchPlayerParam, BootCameraAt, 13);
    VISIT_FIELD(PouchPlayerParam, BootRotate, 14);
    VISIT_FIELD(PouchPlayerParam, AgonyCameraPos, 15);
    VISIT_FIELD(PouchPlayerParam, AgonyCameraAt, 16);
    VISIT_FIELD(PouchPlayerParam, AgonyRotate, 17);
    VISIT_FIELD(PouchPlayerParam, RotationAxisOffset, 18);
    VISIT_FIELD(PouchPlayerParam, BGActor, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
