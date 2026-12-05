#include "game/param/navi/BalloonMessageCondition.h"

namespace pp {
extern template class TypedParam<game::navi::BalloonMessageConditionConditionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<game::navi::BalloonMessageConditionEnvTypeValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionPlayerActionValue>;
extern template class TypedParam<game::navi::BalloonMessageConditionPlayerConditionValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::navi::BalloonMessageConditionSuppressTypeValue>;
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

pp::VisitResult BalloonMessageCondition::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BalloonMessageConditionKeys::ConditionType, getConditionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataPathBool, getGameDataPathBool())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataParamBool, getGameDataParamBool()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataPathInt, getGameDataPathInt()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataParamInt, getGameDataParamInt()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::EnvType, getEnvType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::EquipmentArmorActor, getEquipmentArmorActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsEquipmentArmor, getIsEquipmentArmor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsEquipmentArmorTrig, getIsEquipmentArmorTrig()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::MaxRupeeSucessParam, getMaxRupeeSucessParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::PlayerAction, getPlayerAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::PlayerCondition, getPlayerCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::PossessionActor, getPossessionActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::PossessionFlag, getPossessionFlag()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::MoveState, getMoveState()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::AreaCheckBanc, getAreaCheckBanc()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::AreaCheckCenterPos, getAreaCheckCenterPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::AreaCheckSize, getAreaCheckSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsCheckMap, getIsCheckMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsGetMap, getIsGetMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsCheckCompass, getIsCheckCompass()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsGetCompass, getIsGetCompass()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::SuppressType, getSuppressType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::BattleInfoIsBattleUnderway, getBattleInfoIsBattleUnderway()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::IsPlayerCautionLife, getIsPlayerCautionLife()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataPathEnum, getGameDataPathEnum()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageConditionKeys::GameDataParamEnum, getGameDataParamEnum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
