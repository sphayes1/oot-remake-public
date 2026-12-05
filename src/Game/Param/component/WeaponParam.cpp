#include "game/param/component/WeaponParam.h"
#include "pp/ppParamVisitProfile.h"

namespace game::component { class DynamicEquipmentParam; }

namespace pp {
template <> struct ParamParent<game::component::WeaponParam> { using Type = game::component::DynamicEquipmentParam; };
extern template class ParamClassInfo<game::component::DynamicEquipmentParam>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::WeaponParamEquipedSheathedBindControlValue>;
extern template class TypedParam<game::component::WeaponParamWeaponTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WeaponParamKeys {
inline constexpr char WeaponType[] = "WeaponType";
inline constexpr char BaseAttack[] = "BaseAttack";
inline constexpr char Impulse[] = "Impulse";
inline constexpr char ImpulseLarge[] = "ImpulseLarge";
inline constexpr char Range[] = "Range";
inline constexpr char TopPosOffset[] = "TopPosOffset";
inline constexpr char GuardBreakPower[] = "GuardBreakPower";
inline constexpr char SheathName[] = "SheathName";
inline constexpr char ReplaceSheathName[] = "ReplaceSheathName";
inline constexpr char ReplaceSheathNameBindZ[] = "ReplaceSheathNameBindZ";
inline constexpr char TransOffsetAffectToShield[] = "TransOffsetAffectToShield";
inline constexpr char RotateOffsetAffectToShield[] = "RotateOffsetAffectToShield";
inline constexpr char LiftingAffectTransOffsetShield[] = "LiftingAffectTransOffsetShield";
inline constexpr char LiftingAffectRotOffsetShield[] = "LiftingAffectRotOffsetShield";
inline constexpr char TransOffsetAffectToBow[] = "TransOffsetAffectToBow";
inline constexpr char RotateOffsetAffectToBow[] = "RotateOffsetAffectToBow";
inline constexpr char RideTransOffset[] = "RideTransOffset";
inline constexpr char RideRotateOffset[] = "RideRotateOffset";
inline constexpr char EquipedSheathedBindControl[] = "EquipedSheathedBindControl";
inline constexpr char BreakChangeActorName[] = "BreakChangeActorName";
}  // namespace WeaponParamKeys

namespace __attribute__((visibility("hidden"))) WeaponParamDefaults {
extern const WeaponParamWeaponTypeValue WeaponType;
extern const int BaseAttack;  // retail default: 5 (@ 0x83f17e3c)
extern const float Impulse;  // retail default: 1500.0f (@ 0x83f17e40)
extern const float ImpulseLarge;  // retail default: 1500.0f (@ 0x83f17e44)
extern const float Range;  // retail default: 1.6f (@ 0x83f17e48)
extern const sead::Vector3f TopPosOffset;
extern const int GuardBreakPower;  // retail default: 5 (@ 0x83f17e58)
extern const sead::SafeString SheathName;
extern const sead::SafeString ReplaceSheathName;
extern const sead::SafeString ReplaceSheathNameBindZ;
extern const sead::Vector3f TransOffsetAffectToShield;
extern const sead::Vector3f RotateOffsetAffectToShield;
extern const sead::Vector3f LiftingAffectTransOffsetShield;
extern const sead::Vector3f LiftingAffectRotOffsetShield;
extern const sead::Vector3f TransOffsetAffectToBow;
extern const sead::Vector3f RotateOffsetAffectToBow;
extern const sead::Vector3f RideTransOffset;
extern const sead::Vector3f RideRotateOffset;
extern const WeaponParamEquipedSheathedBindControlValue EquipedSheathedBindControl;
extern const sead::SafeString BreakChangeActorName;
}  // namespace WeaponParamDefaults

pp::VisitResult WeaponParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, WeaponParamKeys::Key, m##Key, &WeaponParam::m##Key##Override, \
                             Index, WeaponParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WeaponParam, WeaponType, 0);
    VISIT_FIELD(WeaponParam, BaseAttack, 1);
    VISIT_FIELD(WeaponParam, Impulse, 2);
    VISIT_FIELD(WeaponParam, ImpulseLarge, 3);
    VISIT_FIELD(WeaponParam, Range, 4);
    VISIT_FIELD(WeaponParam, TopPosOffset, 5);
    VISIT_FIELD(WeaponParam, GuardBreakPower, 6);
    VISIT_FIELD(WeaponParam, SheathName, 7);
    VISIT_FIELD(WeaponParam, ReplaceSheathName, 8);
    VISIT_FIELD(WeaponParam, ReplaceSheathNameBindZ, 9);
    VISIT_FIELD(WeaponParam, TransOffsetAffectToShield, 11);
    VISIT_FIELD(WeaponParam, RotateOffsetAffectToShield, 12);
    VISIT_FIELD(WeaponParam, LiftingAffectTransOffsetShield, 13);
    VISIT_FIELD(WeaponParam, LiftingAffectRotOffsetShield, 14);
    VISIT_FIELD(WeaponParam, TransOffsetAffectToBow, 15);
    VISIT_FIELD(WeaponParam, RotateOffsetAffectToBow, 16);
    VISIT_FIELD(WeaponParam, RideTransOffset, 17);
    VISIT_FIELD(WeaponParam, RideRotateOffset, 18);
    VISIT_FIELD(WeaponParam, EquipedSheathedBindControl, 19);
    VISIT_FIELD(WeaponParam, BreakChangeActorName, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
