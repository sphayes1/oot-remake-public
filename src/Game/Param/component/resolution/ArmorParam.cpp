#include "game/param/component/ArmorParam.h"

namespace pp {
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

pp::VisitResult ArmorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ArmorParamKeys::BaseDefense, getBaseDefense())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::WindEffectMesh, getWindEffectMesh()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::WindEffectScale, getWindEffectScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::ShieldTransOffset, getShieldTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::ShieldRotOffset, getShieldRotOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::HeadEarBoneOffset, getHeadEarBoneOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::SoundMaterial, getSoundMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::HasSoundCloth, getHasSoundCloth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ArmorParamKeys::IsBarefootSound, getIsBarefootSound()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
