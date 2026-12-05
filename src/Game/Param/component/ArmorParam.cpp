#include "game/param/component/ArmorParam.h"

namespace game::component { class StaticEquipmentParam; }

namespace pp {
template <> struct ParamParent<game::component::ArmorParam> { using Type = game::component::StaticEquipmentParam; };
extern template class ParamClassInfo<game::component::StaticEquipmentParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ArmorParamSoundMaterialValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ArmorParamKeys {
inline constexpr char BaseDefense[] = "BaseDefense";
inline constexpr char WindEffectMesh[] = "WindEffectMesh";
inline constexpr char WindEffectScale[] = "WindEffectScale";
inline constexpr char ShieldTransOffset[] = "ShieldTransOffset";
inline constexpr char ShieldRotOffset[] = "ShieldRotOffset";
inline constexpr char HeadEarBoneOffset[] = "HeadEarBoneOffset";
inline constexpr char SoundMaterial[] = "SoundMaterial";
inline constexpr char HasSoundCloth[] = "HasSoundCloth";
inline constexpr char IsBarefootSound[] = "IsBarefootSound";
}  // namespace ArmorParamKeys

namespace __attribute__((visibility("hidden"))) ArmorParamDefaults {
extern const int BaseDefense;  // retail default: 0 (@ 0x83f14ce8)
extern const sead::SafeString WindEffectMesh;
extern const float WindEffectScale;  // retail default: 0.0f (@ 0x83f14cec)
extern const sead::Vector3f ShieldTransOffset;
extern const sead::Vector3f ShieldRotOffset;
extern const sead::Vector3f HeadEarBoneOffset;
extern const ArmorParamSoundMaterialValue SoundMaterial;
extern const bool HasSoundCloth;  // retail default: false (@ 0x83f14d18)
extern const bool IsBarefootSound;  // retail default: false (@ 0x83f14d19)
}  // namespace ArmorParamDefaults

pp::VisitResult ArmorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ArmorParamKeys::Key, m##Key, &ArmorParam::m##Key##Override, \
                             Index, ArmorParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ArmorParam, BaseDefense, 0);
    VISIT_FIELD(ArmorParam, WindEffectMesh, 1);
    VISIT_FIELD(ArmorParam, WindEffectScale, 2);
    VISIT_FIELD(ArmorParam, ShieldTransOffset, 3);
    VISIT_FIELD(ArmorParam, ShieldRotOffset, 4);
    VISIT_FIELD(ArmorParam, HeadEarBoneOffset, 5);
    VISIT_FIELD(ArmorParam, SoundMaterial, 7);
    VISIT_FIELD(ArmorParam, HasSoundCloth, 8);
    VISIT_FIELD(ArmorParam, IsBarefootSound, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
