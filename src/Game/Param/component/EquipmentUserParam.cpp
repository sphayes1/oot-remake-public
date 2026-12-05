#include "game/param/component/EquipmentUserParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::EquipmentUserParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::EquipmentUserParamEquipmentUserTypeValue>;
extern template class TypedParam<game::component::EquipmentUserParamSwingStrengthValue>;
extern template class TypedParam<game::component::EquipmentUserParamWeaponInitEquipStateValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) EquipmentUserParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char EquipmentUserType[] = "EquipmentUserType";
inline constexpr char SwingStrength[] = "SwingStrength";
inline constexpr char WeaponEquippedBoneName[] = "WeaponEquippedBoneName";
inline constexpr char SubWeaponEquippedBoneName[] = "SubWeaponEquippedBoneName";
inline constexpr char ThirdWeaponEquippedBoneName[] = "ThirdWeaponEquippedBoneName";
inline constexpr char BowEquippedBoneName[] = "BowEquippedBoneName";
inline constexpr char ShieldEquippedBoneName[] = "ShieldEquippedBoneName";
inline constexpr char ToolEquippedBoneName[] = "ToolEquippedBoneName";
inline constexpr char SubToolEquippedBoneName[] = "SubToolEquippedBoneName";
inline constexpr char SheathedBoneName[] = "SheathedBoneName";
inline constexpr char SpearSheathedBoneName[] = "SpearSheathedBoneName";
inline constexpr char LSwordSheathedBoneName[] = "LSwordSheathedBoneName";
inline constexpr char BowSheathedBoneName[] = "BowSheathedBoneName";
inline constexpr char ShieldSheathedBoneName[] = "ShieldSheathedBoneName";
inline constexpr char ArrowHoldBoneName[] = "ArrowHoldBoneName";
inline constexpr char AccessoryBindBoneName1[] = "AccessoryBindBoneName1";
inline constexpr char AccessoryBindBoneName2[] = "AccessoryBindBoneName2";
inline constexpr char AccessoryBindBoneName3[] = "AccessoryBindBoneName3";
inline constexpr char AccessoryBindBoneName4[] = "AccessoryBindBoneName4";
inline constexpr char WeaponInitEquipState[] = "WeaponInitEquipState";
inline constexpr char SubWeaponInitEquipState[] = "SubWeaponInitEquipState";
inline constexpr char ThirdWeaponInitEquipState[] = "ThirdWeaponInitEquipState";
inline constexpr char BowInitEquipState[] = "BowInitEquipState";
inline constexpr char ShieldInitEquipState[] = "ShieldInitEquipState";
inline constexpr char ToolInitEquipState[] = "ToolInitEquipState";
inline constexpr char SubToolInitEquipState[] = "SubToolInitEquipState";
inline constexpr char IsPouchUser[] = "IsPouchUser";
inline constexpr char IsSheathUser[] = "IsSheathUser";
inline constexpr char IsQuiverUser[] = "IsQuiverUser";
inline constexpr char MaxRemainingArrows[] = "MaxRemainingArrows";
inline constexpr char ArrowRemainingPer[] = "ArrowRemainingPer";
inline constexpr char ArrowRangeRatio[] = "ArrowRangeRatio";
inline constexpr char SmallSwordScaleRatio[] = "SmallSwordScaleRatio";
inline constexpr char LargeSwordScaleRatio[] = "LargeSwordScaleRatio";
inline constexpr char SpearScaleRatio[] = "SpearScaleRatio";
inline constexpr char BowScaleRatio[] = "BowScaleRatio";
inline constexpr char ShieldScaleRatio[] = "ShieldScaleRatio";
inline constexpr char Accessory1ScaleRatio[] = "Accessory1ScaleRatio";
inline constexpr char Accessory2ScaleRatio[] = "Accessory2ScaleRatio";
inline constexpr char Accessory3ScaleRatio[] = "Accessory3ScaleRatio";
inline constexpr char Accessory4ScaleRatio[] = "Accessory4ScaleRatio";
inline constexpr char IsCalsWeaponRangeWithScale[] = "IsCalsWeaponRangeWithScale";
inline constexpr char WeaponSheathedTransOffset[] = "WeaponSheathedTransOffset";
inline constexpr char OverwriteWeaponSheathedTOffset[] = "OverwriteWeaponSheathedTOffset";
inline constexpr char SpearSheathedTransOffset[] = "SpearSheathedTransOffset";
inline constexpr char LSwordSheathedTransOffset[] = "LSwordSheathedTransOffset";
inline constexpr char WeaponSheathedRotateOffset[] = "WeaponSheathedRotateOffset";
inline constexpr char OverwriteWeaponSheathedROffset[] = "OverwriteWeaponSheathedROffset";
inline constexpr char SpearSheathedRotateOffset[] = "SpearSheathedRotateOffset";
inline constexpr char WeaponDrawnTransOffset[] = "WeaponDrawnTransOffset";
inline constexpr char WeaponDrawnRotateOffset[] = "WeaponDrawnRotateOffset";
inline constexpr char ShieldSheathedTransOffset[] = "ShieldSheathedTransOffset";
inline constexpr char ShieldSheathedRotateOffset[] = "ShieldSheathedRotateOffset";
inline constexpr char ShieldDrawnTransOffset[] = "ShieldDrawnTransOffset";
inline constexpr char ShieldDrawnRotateOffset[] = "ShieldDrawnRotateOffset";
inline constexpr char BowSheathedTransOffset[] = "BowSheathedTransOffset";
inline constexpr char BowSheathedRotateOffset[] = "BowSheathedRotateOffset";
inline constexpr char BowDrawnTransOffset[] = "BowDrawnTransOffset";
inline constexpr char BowDrawnRotateOffset[] = "BowDrawnRotateOffset";
inline constexpr char Accessory1TransOffset[] = "Accessory1TransOffset";
inline constexpr char Accessory1RotateOffset[] = "Accessory1RotateOffset";
inline constexpr char Accessory2TransOffset[] = "Accessory2TransOffset";
inline constexpr char Accessory2RotateOffset[] = "Accessory2RotateOffset";
inline constexpr char Accessory3TransOffset[] = "Accessory3TransOffset";
inline constexpr char Accessory3RotateOffset[] = "Accessory3RotateOffset";
inline constexpr char Accessory4TransOffset[] = "Accessory4TransOffset";
inline constexpr char Accessory4RotateOffset[] = "Accessory4RotateOffset";
inline constexpr char ArrowActorName[] = "ArrowActorName";
inline constexpr char IsAlwaysASTrgDrawn[] = "IsAlwaysASTrgDrawn";
inline constexpr char IsBowSheathedSleep[] = "IsBowSheathedSleep";
inline constexpr char IsSubWeaponSheathedSleep[] = "IsSubWeaponSheathedSleep";
inline constexpr char HeadArmorDefaultActorName[] = "HeadArmorDefaultActorName";
}  // namespace EquipmentUserParamKeys

namespace __attribute__((visibility("hidden"))) EquipmentUserParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const EquipmentUserParamEquipmentUserTypeValue EquipmentUserType;
extern const EquipmentUserParamSwingStrengthValue SwingStrength;
extern const sead::SafeString WeaponEquippedBoneName;
extern const sead::SafeString SubWeaponEquippedBoneName;
extern const sead::SafeString ThirdWeaponEquippedBoneName;
extern const sead::SafeString BowEquippedBoneName;
extern const sead::SafeString ShieldEquippedBoneName;
extern const sead::SafeString ToolEquippedBoneName;
extern const sead::SafeString SubToolEquippedBoneName;
extern const sead::SafeString SheathedBoneName;
extern const sead::SafeString SpearSheathedBoneName;
extern const sead::SafeString LSwordSheathedBoneName;
extern const sead::SafeString BowSheathedBoneName;
extern const sead::SafeString ShieldSheathedBoneName;
extern const sead::SafeString ArrowHoldBoneName;
extern const sead::SafeString AccessoryBindBoneName1;
extern const sead::SafeString AccessoryBindBoneName2;
extern const sead::SafeString AccessoryBindBoneName3;
extern const sead::SafeString AccessoryBindBoneName4;
extern const EquipmentUserParamWeaponInitEquipStateValue WeaponInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue SubWeaponInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue ThirdWeaponInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue BowInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue ShieldInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue ToolInitEquipState;
extern const EquipmentUserParamWeaponInitEquipStateValue SubToolInitEquipState;
extern const bool IsPouchUser;  // retail default: false (@ 0x83f15948)
extern const bool IsSheathUser;  // retail default: false (@ 0x83f15949)
extern const bool IsQuiverUser;  // retail default: false (@ 0x83f1594a)
extern const int MaxRemainingArrows;  // retail default: -1 (@ 0x83f1594c)
extern const float ArrowRemainingPer;  // retail default: 100.0f (@ 0x83f15950)
extern const float ArrowRangeRatio;  // retail default: 1.0f (@ 0x83f15954)
extern const float SmallSwordScaleRatio;  // retail default: 1.0f (@ 0x83f15958)
extern const float LargeSwordScaleRatio;  // retail default: 1.0f (@ 0x83f1595c)
extern const float SpearScaleRatio;  // retail default: 1.0f (@ 0x83f15960)
extern const float BowScaleRatio;  // retail default: 1.0f (@ 0x83f15964)
extern const float ShieldScaleRatio;  // retail default: 1.0f (@ 0x83f15968)
extern const float Accessory1ScaleRatio;  // retail default: 1.0f (@ 0x83f1596c)
extern const float Accessory2ScaleRatio;  // retail default: 1.0f (@ 0x83f15970)
extern const float Accessory3ScaleRatio;  // retail default: 1.0f (@ 0x83f15974)
extern const float Accessory4ScaleRatio;  // retail default: 1.0f (@ 0x83f15978)
extern const bool IsCalsWeaponRangeWithScale;  // retail default: false (@ 0x83f1597c)
extern const sead::Vector3f WeaponSheathedTransOffset;
extern const bool OverwriteWeaponSheathedTOffset;  // retail default: false (@ 0x83f1598c)
extern const sead::Vector3f SpearSheathedTransOffset;
extern const sead::Vector3f LSwordSheathedTransOffset;
extern const sead::Vector3f WeaponSheathedRotateOffset;
extern const bool OverwriteWeaponSheathedROffset;  // retail default: false (@ 0x83f159b4)
extern const sead::Vector3f SpearSheathedRotateOffset;
extern const sead::Vector3f WeaponDrawnTransOffset;
extern const sead::Vector3f WeaponDrawnRotateOffset;
extern const sead::Vector3f ShieldSheathedTransOffset;
extern const sead::Vector3f ShieldSheathedRotateOffset;
extern const sead::Vector3f ShieldDrawnTransOffset;
extern const sead::Vector3f ShieldDrawnRotateOffset;
extern const sead::Vector3f BowSheathedTransOffset;
extern const sead::Vector3f BowSheathedRotateOffset;
extern const sead::Vector3f BowDrawnTransOffset;
extern const sead::Vector3f BowDrawnRotateOffset;
extern const sead::Vector3f Accessory1TransOffset;
extern const sead::Vector3f Accessory1RotateOffset;
extern const sead::Vector3f Accessory2TransOffset;
extern const sead::Vector3f Accessory2RotateOffset;
extern const sead::Vector3f Accessory3TransOffset;
extern const sead::Vector3f Accessory3RotateOffset;
extern const sead::Vector3f Accessory4TransOffset;
extern const sead::Vector3f Accessory4RotateOffset;
extern const sead::SafeString ArrowActorName;
extern const bool IsAlwaysASTrgDrawn;  // retail default: false (@ 0x83f15a9c)
extern const bool IsBowSheathedSleep;  // retail default: false (@ 0x83f15a9d)
extern const bool IsSubWeaponSheathedSleep;  // retail default: false (@ 0x83f15a9e)
extern const sead::SafeString HeadArmorDefaultActorName;
}  // namespace EquipmentUserParamDefaults

pp::VisitResult EquipmentUserParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, EquipmentUserParamKeys::Key, m##Key, &EquipmentUserParam::m##Key##Override, \
                             Index, EquipmentUserParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(EquipmentUserParam, EquipmentUserType, 0);
    VISIT_FIELD(EquipmentUserParam, SwingStrength, 1);
    VISIT_FIELD(EquipmentUserParam, WeaponEquippedBoneName, 2);
    VISIT_FIELD(EquipmentUserParam, SubWeaponEquippedBoneName, 3);
    VISIT_FIELD(EquipmentUserParam, ThirdWeaponEquippedBoneName, 4);
    VISIT_FIELD(EquipmentUserParam, BowEquippedBoneName, 5);
    VISIT_FIELD(EquipmentUserParam, ShieldEquippedBoneName, 6);
    VISIT_FIELD(EquipmentUserParam, ToolEquippedBoneName, 7);
    VISIT_FIELD(EquipmentUserParam, SubToolEquippedBoneName, 8);
    VISIT_FIELD(EquipmentUserParam, SheathedBoneName, 9);
    VISIT_FIELD(EquipmentUserParam, SpearSheathedBoneName, 10);
    VISIT_FIELD(EquipmentUserParam, LSwordSheathedBoneName, 11);
    VISIT_FIELD(EquipmentUserParam, BowSheathedBoneName, 12);
    VISIT_FIELD(EquipmentUserParam, ShieldSheathedBoneName, 13);
    VISIT_FIELD(EquipmentUserParam, ArrowHoldBoneName, 14);
    VISIT_FIELD(EquipmentUserParam, AccessoryBindBoneName1, 15);
    VISIT_FIELD(EquipmentUserParam, AccessoryBindBoneName2, 16);
    VISIT_FIELD(EquipmentUserParam, AccessoryBindBoneName3, 17);
    VISIT_FIELD(EquipmentUserParam, AccessoryBindBoneName4, 18);
    VISIT_FIELD(EquipmentUserParam, WeaponInitEquipState, 19);
    VISIT_FIELD(EquipmentUserParam, SubWeaponInitEquipState, 20);
    VISIT_FIELD(EquipmentUserParam, ThirdWeaponInitEquipState, 21);
    VISIT_FIELD(EquipmentUserParam, BowInitEquipState, 22);
    VISIT_FIELD(EquipmentUserParam, ShieldInitEquipState, 23);
    VISIT_FIELD(EquipmentUserParam, ToolInitEquipState, 24);
    VISIT_FIELD(EquipmentUserParam, SubToolInitEquipState, 25);
    VISIT_FIELD(EquipmentUserParam, IsPouchUser, 26);
    VISIT_FIELD(EquipmentUserParam, IsSheathUser, 27);
    VISIT_FIELD(EquipmentUserParam, IsQuiverUser, 28);
    VISIT_FIELD(EquipmentUserParam, MaxRemainingArrows, 29);
    VISIT_FIELD(EquipmentUserParam, ArrowRemainingPer, 30);
    VISIT_FIELD(EquipmentUserParam, ArrowRangeRatio, 31);
    VISIT_FIELD(EquipmentUserParam, SmallSwordScaleRatio, 32);
    VISIT_FIELD(EquipmentUserParam, LargeSwordScaleRatio, 33);
    VISIT_FIELD(EquipmentUserParam, SpearScaleRatio, 34);
    VISIT_FIELD(EquipmentUserParam, BowScaleRatio, 35);
    VISIT_FIELD(EquipmentUserParam, ShieldScaleRatio, 36);
    VISIT_FIELD(EquipmentUserParam, Accessory1ScaleRatio, 37);
    VISIT_FIELD(EquipmentUserParam, Accessory2ScaleRatio, 38);
    VISIT_FIELD(EquipmentUserParam, Accessory3ScaleRatio, 39);
    VISIT_FIELD(EquipmentUserParam, Accessory4ScaleRatio, 40);
    VISIT_FIELD(EquipmentUserParam, IsCalsWeaponRangeWithScale, 41);
    VISIT_FIELD(EquipmentUserParam, WeaponSheathedTransOffset, 44);
    VISIT_FIELD(EquipmentUserParam, OverwriteWeaponSheathedTOffset, 45);
    VISIT_FIELD(EquipmentUserParam, SpearSheathedTransOffset, 46);
    VISIT_FIELD(EquipmentUserParam, LSwordSheathedTransOffset, 47);
    VISIT_FIELD(EquipmentUserParam, WeaponSheathedRotateOffset, 48);
    VISIT_FIELD(EquipmentUserParam, OverwriteWeaponSheathedROffset, 49);
    VISIT_FIELD(EquipmentUserParam, SpearSheathedRotateOffset, 50);
    VISIT_FIELD(EquipmentUserParam, WeaponDrawnTransOffset, 51);
    VISIT_FIELD(EquipmentUserParam, WeaponDrawnRotateOffset, 52);
    VISIT_FIELD(EquipmentUserParam, ShieldSheathedTransOffset, 53);
    VISIT_FIELD(EquipmentUserParam, ShieldSheathedRotateOffset, 54);
    VISIT_FIELD(EquipmentUserParam, ShieldDrawnTransOffset, 55);
    VISIT_FIELD(EquipmentUserParam, ShieldDrawnRotateOffset, 56);
    VISIT_FIELD(EquipmentUserParam, BowSheathedTransOffset, 57);
    VISIT_FIELD(EquipmentUserParam, BowSheathedRotateOffset, 58);
    VISIT_FIELD(EquipmentUserParam, BowDrawnTransOffset, 59);
    VISIT_FIELD(EquipmentUserParam, BowDrawnRotateOffset, 60);
    VISIT_FIELD(EquipmentUserParam, Accessory1TransOffset, 61);
    VISIT_FIELD(EquipmentUserParam, Accessory1RotateOffset, 62);
    VISIT_FIELD(EquipmentUserParam, Accessory2TransOffset, 63);
    VISIT_FIELD(EquipmentUserParam, Accessory2RotateOffset, 64);
    VISIT_FIELD(EquipmentUserParam, Accessory3TransOffset, 65);
    VISIT_FIELD(EquipmentUserParam, Accessory3RotateOffset, 66);
    VISIT_FIELD(EquipmentUserParam, Accessory4TransOffset, 67);
    VISIT_FIELD(EquipmentUserParam, Accessory4RotateOffset, 68);
    VISIT_FIELD(EquipmentUserParam, ArrowActorName, 69);
    VISIT_FIELD(EquipmentUserParam, IsAlwaysASTrgDrawn, 70);
    VISIT_FIELD(EquipmentUserParam, IsBowSheathedSleep, 71);
    VISIT_FIELD(EquipmentUserParam, IsSubWeaponSheathedSleep, 72);
    VISIT_FIELD(EquipmentUserParam, HeadArmorDefaultActorName, 73);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
