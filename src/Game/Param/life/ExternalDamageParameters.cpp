#include "game/param/life/ExternalDamageParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::life::ExternalDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::life::ExternalDamageParametersBrittlenessValue>;
extern template class TypedParam<game::life::ExternalDamageParametersDeadlyDamageHitStopTypeValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageParametersKeys {
inline constexpr char CalcChemicalContactActorDamage[] = "CalcChemicalContactActorDamage";
inline constexpr char CalcWeakPointActorDamage[] = "CalcWeakPointActorDamage";
inline constexpr char CalcEntityMaterialDamage[] = "CalcEntityMaterialDamage";
inline constexpr char Brittleness[] = "Brittleness";
inline constexpr char IsHeadshotOnlyDamage[] = "IsHeadshotOnlyDamage";
inline constexpr char IsForbidInstaKill[] = "IsForbidInstaKill";
inline constexpr char ROD_IsEnable[] = "ROD_IsEnable";
inline constexpr char ROD_OutsideView[] = "ROD_OutsideView";
inline constexpr char ROD_CameraDist[] = "ROD_CameraDist";
inline constexpr char IsNotHaveBSAWhenCalcGuard[] = "IsNotHaveBSAWhenCalcGuard";
inline constexpr char OnlyAffectedByGuardBreakStrong[] = "OnlyAffectedByGuardBreakStrong";
inline constexpr char GuardableAngleMaxDeg[] = "GuardableAngleMaxDeg";
inline constexpr char IsUseGuardableAngleForToggle[] = "IsUseGuardableAngleForToggle";
inline constexpr char GuardableAngleMaxDegForToggle[] = "GuardableAngleMaxDegForToggle";
inline constexpr char IsGuardFailureAttackerBackward[] = "IsGuardFailureAttackerBackward";
inline constexpr char BackwardAttackAngleMinDeg[] = "BackwardAttackAngleMinDeg";
inline constexpr char IsUseBackwardAtkAngleForToggle[] = "IsUseBackwardAtkAngleForToggle";
inline constexpr char BackwardAtkAngleMinDegForToggle[] = "BackwardAtkAngleMinDegForToggle";
inline constexpr char IsAcceptGuardAttrDropWeapon[] = "IsAcceptGuardAttrDropWeapon";
inline constexpr char IsAcceptGuardAttrDropShield[] = "IsAcceptGuardAttrDropShield";
inline constexpr char IsEnableFenceDamageCheck[] = "IsEnableFenceDamageCheck";
inline constexpr char IsMergeSameFrameHitInfo[] = "IsMergeSameFrameHitInfo";
inline constexpr char DeadlyDamageHitStopType[] = "DeadlyDamageHitStopType";
inline constexpr char IsEnableHammerStop[] = "IsEnableHammerStop";
}  // namespace ExternalDamageParametersKeys

namespace __attribute__((visibility("hidden"))) ExternalDamageParametersDefaults {
extern const bool CalcChemicalContactActorDamage;  // retail default: true (@ 0x83f1f220)
extern const bool CalcWeakPointActorDamage;  // retail default: true (@ 0x83f1f221)
extern const bool CalcEntityMaterialDamage;  // retail default: false (@ 0x83f1f222)
extern const ExternalDamageParametersBrittlenessValue Brittleness;
extern const bool IsHeadshotOnlyDamage;  // retail default: false (@ 0x83f1f228)
extern const bool IsForbidInstaKill;  // retail default: false (@ 0x83f1f229)
extern const bool ROD_IsEnable;  // retail default: false (@ 0x83f1f22a)
extern const bool ROD_OutsideView;  // retail default: false (@ 0x83f1f22b)
extern const bool ROD_CameraDist;  // retail default: false (@ 0x83f1f22c)
extern const bool IsNotHaveBSAWhenCalcGuard;  // retail default: false (@ 0x83f1f22d)
extern const bool OnlyAffectedByGuardBreakStrong;  // retail default: false (@ 0x83f1f22e)
extern const float GuardableAngleMaxDeg;  // retail default: 100.0f (@ 0x83f1f230)
extern const bool IsUseGuardableAngleForToggle;  // retail default: false (@ 0x83f1f234)
extern const float GuardableAngleMaxDegForToggle;  // retail default: 120.0f (@ 0x83f1f238)
extern const bool IsGuardFailureAttackerBackward;  // retail default: false (@ 0x83f1f23c)
extern const float BackwardAttackAngleMinDeg;  // retail default: 150.0f (@ 0x83f1f240)
extern const bool IsUseBackwardAtkAngleForToggle;  // retail default: false (@ 0x83f1f244)
extern const float BackwardAtkAngleMinDegForToggle;  // retail default: 150.0f (@ 0x83f1f248)
extern const bool IsAcceptGuardAttrDropWeapon;  // retail default: false (@ 0x83f1f24c)
extern const bool IsAcceptGuardAttrDropShield;  // retail default: false (@ 0x83f1f24d)
extern const bool IsEnableFenceDamageCheck;  // retail default: true (@ 0x83f1f24e)
extern const bool IsMergeSameFrameHitInfo;  // retail default: true (@ 0x83f1f24f)
extern const ExternalDamageParametersDeadlyDamageHitStopTypeValue DeadlyDamageHitStopType;
extern const bool IsEnableHammerStop;  // retail default: false (@ 0x83f1f254)
}  // namespace ExternalDamageParametersDefaults

pp::VisitResult ExternalDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, ExternalDamageParametersKeys::Key, m##Key, &ExternalDamageParameters::m##Key##Override, \
                             Index, ExternalDamageParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ExternalDamageParameters, CalcChemicalContactActorDamage, 1);
    VISIT_FIELD(ExternalDamageParameters, CalcWeakPointActorDamage, 2);
    VISIT_FIELD(ExternalDamageParameters, CalcEntityMaterialDamage, 3);
    VISIT_FIELD(ExternalDamageParameters, Brittleness, 5);
    VISIT_FIELD(ExternalDamageParameters, IsHeadshotOnlyDamage, 8);
    VISIT_FIELD(ExternalDamageParameters, IsForbidInstaKill, 9);
    VISIT_FIELD(ExternalDamageParameters, ROD_IsEnable, 10);
    VISIT_FIELD(ExternalDamageParameters, ROD_OutsideView, 11);
    VISIT_FIELD(ExternalDamageParameters, ROD_CameraDist, 12);
    VISIT_FIELD(ExternalDamageParameters, IsNotHaveBSAWhenCalcGuard, 13);
    VISIT_FIELD(ExternalDamageParameters, OnlyAffectedByGuardBreakStrong, 14);
    VISIT_FIELD(ExternalDamageParameters, GuardableAngleMaxDeg, 15);
    VISIT_FIELD(ExternalDamageParameters, IsUseGuardableAngleForToggle, 16);
    VISIT_FIELD(ExternalDamageParameters, GuardableAngleMaxDegForToggle, 17);
    VISIT_FIELD(ExternalDamageParameters, IsGuardFailureAttackerBackward, 18);
    VISIT_FIELD(ExternalDamageParameters, BackwardAttackAngleMinDeg, 19);
    VISIT_FIELD(ExternalDamageParameters, IsUseBackwardAtkAngleForToggle, 20);
    VISIT_FIELD(ExternalDamageParameters, BackwardAtkAngleMinDegForToggle, 21);
    VISIT_FIELD(ExternalDamageParameters, IsAcceptGuardAttrDropWeapon, 22);
    VISIT_FIELD(ExternalDamageParameters, IsAcceptGuardAttrDropShield, 23);
    VISIT_FIELD(ExternalDamageParameters, IsEnableFenceDamageCheck, 24);
    VISIT_FIELD(ExternalDamageParameters, IsMergeSameFrameHitInfo, 25);
    VISIT_FIELD(ExternalDamageParameters, DeadlyDamageHitStopType, 28);
    VISIT_FIELD(ExternalDamageParameters, IsEnableHammerStop, 29);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
