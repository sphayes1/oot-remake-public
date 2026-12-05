#include "game/param/component/BowParam.h"
#include "pp/ppParamVisitProfile.h"

namespace game::component { class DynamicEquipmentParam; }

namespace pp {
template <> struct ParamParent<game::component::BowParam> { using Type = game::component::DynamicEquipmentParam; };
extern template class ParamClassInfo<game::component::DynamicEquipmentParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::BowParamSoundMaterialValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) BowParamDefaults {
extern const int BaseAttack;  // retail default: 0 (@ 0x83f14f08)
extern const float Range;  // retail default: 0.0f (@ 0x83f14f0c)
extern const float CriticalHitDamageRate;  // retail default: 0.0f (@ 0x83f14f10)
extern const sead::SafeString QuiverName;
extern const float ArrowInitialSpeed;  // retail default: 0.0f (@ 0x83f14f14)
extern const float ReloadTime;  // retail default: 0.0f (@ 0x83f14f18)
extern const bool IsDisappearByRangeOver;  // retail default: false (@ 0x83f14f1c)
extern const BowParamSoundMaterialValue SoundMaterial;
extern const sead::SafeString ShootableActor;
extern const sead::SafeString BowEquippedBoneName;
extern const sead::Vector3f ShotStartPosOfsFromEquippedBone;
extern const float ShootLineCheckRadius;  // retail default: 0.0f (@ 0x83f14f30)
extern const bool IsStartAnimWhenUnequipped;  // retail default: false (@ 0x83f14f34)
extern const bool IsStartAnimWhenSheathed;  // retail default: false (@ 0x83f14f35)
extern const bool IsChaseBone;  // retail default: false (@ 0x83f14f36)
extern const sead::SafeString OwnerBoneName;
extern const sead::SafeString SelfBoneName;
extern const float BindChaseFrame;  // retail default: 0.0f (@ 0x83f14f38)
extern const float BindStartDistance;  // retail default: -1.0f (@ 0x83f14f3c)
}  // namespace BowParamDefaults

pp::VisitResult BowParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BowParamKeys::Key, m##Key, &BowParam::m##Key##Override, \
                             Index, BowParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BowParam, BaseAttack, 0);
    VISIT_FIELD(BowParam, Range, 1);
    VISIT_FIELD(BowParam, CriticalHitDamageRate, 2);
    VISIT_FIELD(BowParam, QuiverName, 3);
    VISIT_FIELD(BowParam, ArrowInitialSpeed, 4);
    VISIT_FIELD(BowParam, ReloadTime, 5);
    VISIT_FIELD(BowParam, IsDisappearByRangeOver, 6);
    VISIT_FIELD(BowParam, SoundMaterial, 8);
    VISIT_FIELD(BowParam, ShootableActor, 9);
    VISIT_FIELD(BowParam, BowEquippedBoneName, 10);
    VISIT_FIELD(BowParam, ShotStartPosOfsFromEquippedBone, 11);
    VISIT_FIELD(BowParam, ShootLineCheckRadius, 12);
    VISIT_FIELD(BowParam, IsStartAnimWhenUnequipped, 13);
    VISIT_FIELD(BowParam, IsStartAnimWhenSheathed, 14);
    VISIT_FIELD(BowParam, IsChaseBone, 15);
    VISIT_FIELD(BowParam, OwnerBoneName, 16);
    VISIT_FIELD(BowParam, SelfBoneName, 17);
    VISIT_FIELD(BowParam, BindChaseFrame, 18);
    VISIT_FIELD(BowParam, BindStartDistance, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
