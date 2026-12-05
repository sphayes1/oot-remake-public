#include "game/param/navi/BalloonMessageCondition.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::navi::BalloonMessageCondition> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::navi::BalloonMessageConditionConditionTypeValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionEnvTypeValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionPlayerActionValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionPlayerConditionValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionSuppressTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) BalloonMessageConditionKeys {
inline constexpr char ConditionType[] = "ConditionType";
inline constexpr char GameDataPathBool[] = "GameDataPathBool";
inline constexpr char GameDataParamBool[] = "GameDataParamBool";
inline constexpr char GameDataPathInt[] = "GameDataPathInt";
inline constexpr char GameDataParamInt[] = "GameDataParamInt";
inline constexpr char EnvType[] = "EnvType";
inline constexpr char EquipmentArmorActor[] = "EquipmentArmorActor";
inline constexpr char IsEquipmentArmor[] = "IsEquipmentArmor";
inline constexpr char IsEquipmentArmorTrig[] = "IsEquipmentArmorTrig";
inline constexpr char MaxRupeeSucessParam[] = "MaxRupeeSucessParam";
inline constexpr char PlayerAction[] = "PlayerAction";
inline constexpr char PlayerCondition[] = "PlayerCondition";
inline constexpr char PossessionActor[] = "PossessionActor";
inline constexpr char PossessionFlag[] = "PossessionFlag";
inline constexpr char MoveState[] = "MoveState";
inline constexpr char AreaCheckBanc[] = "AreaCheckBanc";
inline constexpr char AreaCheckCenterPos[] = "AreaCheckCenterPos";
inline constexpr char AreaCheckSize[] = "AreaCheckSize";
inline constexpr char IsCheckMap[] = "IsCheckMap";
inline constexpr char IsGetMap[] = "IsGetMap";
inline constexpr char IsCheckCompass[] = "IsCheckCompass";
inline constexpr char IsGetCompass[] = "IsGetCompass";
inline constexpr char SuppressType[] = "SuppressType";
inline constexpr char BattleInfoIsBattleUnderway[] = "BattleInfoIsBattleUnderway";
inline constexpr char IsPlayerCautionLife[] = "IsPlayerCautionLife";
inline constexpr char GameDataPathEnum[] = "GameDataPathEnum";
inline constexpr char GameDataParamEnum[] = "GameDataParamEnum";
}  // namespace BalloonMessageConditionKeys

namespace __attribute__((visibility("hidden"))) BalloonMessageConditionDefaults {
extern const BalloonMessageConditionConditionTypeValue ConditionType;
extern const sead::SafeString GameDataPathBool;
extern const bool GameDataParamBool;  // retail default: false (@ 0x83f1f728)
extern const sead::SafeString GameDataPathInt;
extern const int GameDataParamInt;  // retail default: 0 (@ 0x83f1f72c)
extern const BalloonMessageConditionEnvTypeValue EnvType;
extern const sead::SafeString EquipmentArmorActor;
extern const bool IsEquipmentArmor;  // retail default: false (@ 0x83f1f734)
extern const bool IsEquipmentArmorTrig;  // retail default: true (@ 0x83f1f735)
extern const bool MaxRupeeSucessParam;  // retail default: false (@ 0x83f1f736)
extern const BalloonMessageConditionPlayerActionValue PlayerAction;
extern const BalloonMessageConditionPlayerConditionValue PlayerCondition;
extern const sead::SafeString PossessionActor;
extern const bool PossessionFlag;  // retail default: false (@ 0x83f1f740)
extern const sead::SafeString MoveState;
extern const sead::SafeString AreaCheckBanc;
extern const sead::Vector3f AreaCheckCenterPos;
extern const sead::Vector3f AreaCheckSize;
extern const bool IsCheckMap;  // retail default: false (@ 0x83f1f75c)
extern const bool IsGetMap;  // retail default: false (@ 0x83f1f75d)
extern const bool IsCheckCompass;  // retail default: false (@ 0x83f1f75e)
extern const bool IsGetCompass;  // retail default: false (@ 0x83f1f75f)
extern const BalloonMessageConditionSuppressTypeValue SuppressType;
extern const bool BattleInfoIsBattleUnderway;  // retail default: true (@ 0x83f1f764)
extern const bool IsPlayerCautionLife;  // retail default: false (@ 0x83f1f765)
extern const sead::SafeString GameDataPathEnum;
extern const sead::SafeString GameDataParamEnum;
}  // namespace BalloonMessageConditionDefaults

pp::VisitResult BalloonMessageCondition::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BalloonMessageConditionKeys::Key, m##Key, &BalloonMessageCondition::m##Key##Override, \
                             Index, BalloonMessageConditionDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BalloonMessageCondition, ConditionType, 0);
    VISIT_FIELD(BalloonMessageCondition, GameDataPathBool, 1);
    VISIT_FIELD(BalloonMessageCondition, GameDataParamBool, 2);
    VISIT_FIELD(BalloonMessageCondition, GameDataPathInt, 3);
    VISIT_FIELD(BalloonMessageCondition, GameDataParamInt, 4);
    VISIT_FIELD(BalloonMessageCondition, EnvType, 5);
    VISIT_FIELD(BalloonMessageCondition, EquipmentArmorActor, 6);
    VISIT_FIELD(BalloonMessageCondition, IsEquipmentArmor, 7);
    VISIT_FIELD(BalloonMessageCondition, IsEquipmentArmorTrig, 8);
    VISIT_FIELD(BalloonMessageCondition, MaxRupeeSucessParam, 9);
    VISIT_FIELD(BalloonMessageCondition, PlayerAction, 10);
    VISIT_FIELD(BalloonMessageCondition, PlayerCondition, 11);
    VISIT_FIELD(BalloonMessageCondition, PossessionActor, 12);
    VISIT_FIELD(BalloonMessageCondition, PossessionFlag, 13);
    VISIT_FIELD(BalloonMessageCondition, MoveState, 14);
    VISIT_FIELD(BalloonMessageCondition, AreaCheckBanc, 15);
    VISIT_FIELD(BalloonMessageCondition, AreaCheckCenterPos, 16);
    VISIT_FIELD(BalloonMessageCondition, AreaCheckSize, 17);
    VISIT_FIELD(BalloonMessageCondition, IsCheckMap, 18);
    VISIT_FIELD(BalloonMessageCondition, IsGetMap, 19);
    VISIT_FIELD(BalloonMessageCondition, IsCheckCompass, 20);
    VISIT_FIELD(BalloonMessageCondition, IsGetCompass, 21);
    VISIT_FIELD(BalloonMessageCondition, SuppressType, 22);
    VISIT_FIELD(BalloonMessageCondition, BattleInfoIsBattleUnderway, 23);
    VISIT_FIELD(BalloonMessageCondition, IsPlayerCautionLife, 24);
    VISIT_FIELD(BalloonMessageCondition, GameDataPathEnum, 25);
    VISIT_FIELD(BalloonMessageCondition, GameDataParamEnum, 26);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
