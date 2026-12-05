#include "game/param/component/BowParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::BowParamSoundMaterialValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) BowParamKeys {
inline constexpr char BaseAttack[] = "BaseAttack";
inline constexpr char Range[] = "Range";
inline constexpr char CriticalHitDamageRate[] = "CriticalHitDamageRate";
inline constexpr char QuiverName[] = "QuiverName";
inline constexpr char ArrowInitialSpeed[] = "ArrowInitialSpeed";
inline constexpr char ReloadTime[] = "ReloadTime";
inline constexpr char IsDisappearByRangeOver[] = "IsDisappearByRangeOver";
inline constexpr char SoundMaterial[] = "SoundMaterial";
inline constexpr char ShootableActor[] = "ShootableActor";
inline constexpr char BowEquippedBoneName[] = "BowEquippedBoneName";
inline constexpr char ShotStartPosOfsFromEquippedBone[] = "ShotStartPosOfsFromEquippedBone";
inline constexpr char ShootLineCheckRadius[] = "ShootLineCheckRadius";
inline constexpr char IsStartAnimWhenUnequipped[] = "IsStartAnimWhenUnequipped";
inline constexpr char IsStartAnimWhenSheathed[] = "IsStartAnimWhenSheathed";
inline constexpr char IsChaseBone[] = "IsChaseBone";
inline constexpr char OwnerBoneName[] = "OwnerBoneName";
inline constexpr char SelfBoneName[] = "SelfBoneName";
inline constexpr char BindChaseFrame[] = "BindChaseFrame";
inline constexpr char BindStartDistance[] = "BindStartDistance";
}  // namespace BowParamKeys

pp::VisitResult BowParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BowParamKeys::BaseAttack, getBaseAttack()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::Range, getRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::CriticalHitDamageRate, getCriticalHitDamageRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::QuiverName, getQuiverName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::ArrowInitialSpeed, getArrowInitialSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::ReloadTime, getReloadTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::IsDisappearByRangeOver, getIsDisappearByRangeOver()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::SoundMaterial, getSoundMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::ShootableActor, getShootableActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::BowEquippedBoneName, getBowEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::ShotStartPosOfsFromEquippedBone, getShotStartPosOfsFromEquippedBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::ShootLineCheckRadius, getShootLineCheckRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::IsStartAnimWhenUnequipped, getIsStartAnimWhenUnequipped()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::IsStartAnimWhenSheathed, getIsStartAnimWhenSheathed()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::IsChaseBone, getIsChaseBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::OwnerBoneName, getOwnerBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::SelfBoneName, getSelfBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::BindChaseFrame, getBindChaseFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BowParamKeys::BindStartDistance, getBindStartDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
