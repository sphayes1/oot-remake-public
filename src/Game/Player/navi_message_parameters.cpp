#include "game/player/naviMessageParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDelayTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDestructionTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDisplayProportionValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDisplayTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamEmotionTypeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamLookTargetValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamLookTimeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::navi {

namespace balloonMessage {
sead::SafeString& getName(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamDelayTimeValue& getDelayTime(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamDisplayTimeValue& getDisplayTime(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamDisplayProportionValue& getDisplayProportion(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamDestructionTimeValue& getDestructionTime(NaviBalloonMessageParam& parameters);
bool& getIsSetReadFlagIfDestruction(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamLookTimeValue& getLookTime(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamLookTargetValue& getLookTarget(NaviBalloonMessageParam& parameters);
sead::Vector3f& getLookTargetWorldPos(NaviBalloonMessageParam& parameters);
bool& getIsEmotionChange(NaviBalloonMessageParam& parameters);
game::navi::NaviBalloonMessageParamEmotionTypeValue& getEmotionType(NaviBalloonMessageParam& parameters);
int& getEmotionFrame(NaviBalloonMessageParam& parameters);
bool& getIsSpeakSeriousSituation(NaviBalloonMessageParam& parameters);
bool& getIsDisplayDuringAttention(NaviBalloonMessageParam& parameters);
bool& getIsCancelAtObjectAttention(NaviBalloonMessageParam& parameters);
bool& getIsCancelAtEnemyAttention(NaviBalloonMessageParam& parameters);
bool& getIsIgnoreInterval(NaviBalloonMessageParam& parameters);
bool& getIsNotRequestInCombat(NaviBalloonMessageParam& parameters);
bool& getIsSetReadFlagIfNoRequest(NaviBalloonMessageParam& parameters);
bool& getIsCheckConditionsBeforeDisplay(NaviBalloonMessageParam& parameters);
int& getPriority(NaviBalloonMessageParam& parameters);
bool& getGameDataResetOnPlayerLifeMax(NaviBalloonMessageParam& parameters);
}  // namespace balloonMessage

namespace __attribute__((visibility("hidden"))) BalloonMessageValueKeys {
inline constexpr char Name[] = "Name";
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char DisplayTime[] = "DisplayTime";
inline constexpr char DisplayProportion[] = "DisplayProportion";
inline constexpr char DestructionTime[] = "DestructionTime";
inline constexpr char IsSetReadFlagIfDestruction[] = "IsSetReadFlagIfDestruction";
inline constexpr char LookTime[] = "LookTime";
inline constexpr char LookTarget[] = "LookTarget";
inline constexpr char LookTargetWorldPos[] = "LookTargetWorldPos";
inline constexpr char IsEmotionChange[] = "IsEmotionChange";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char EmotionFrame[] = "EmotionFrame";
inline constexpr char IsSpeakSeriousSituation[] = "IsSpeakSeriousSituation";
inline constexpr char IsDisplayDuringAttention[] = "IsDisplayDuringAttention";
inline constexpr char IsCancelAtObjectAttention[] = "IsCancelAtObjectAttention";
inline constexpr char IsCancelAtEnemyAttention[] = "IsCancelAtEnemyAttention";
inline constexpr char IsIgnoreInterval[] = "IsIgnoreInterval";
inline constexpr char IsNotRequestInCombat[] = "IsNotRequestInCombat";
inline constexpr char IsSetReadFlagIfNoRequest[] = "IsSetReadFlagIfNoRequest";
inline constexpr char IsCheckConditionsBeforeDisplay[] = "IsCheckConditionsBeforeDisplay";
inline constexpr char Priority[] = "Priority";
inline constexpr char GameDataResetOnPlayerLifeMax[] = "GameDataResetOnPlayerLifeMax";
}  // namespace BalloonMessageValueKeys

pp::VisitResult visitBalloonMessageValues(NaviBalloonMessageParam& parameters, pp::ValueVisitor& visitor) {
    namespace keys = BalloonMessageValueKeys;
    if (visitor.field(keys::Name, balloonMessage::getName(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DelayTime, balloonMessage::getDelayTime(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisplayTime, balloonMessage::getDisplayTime(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisplayProportion, balloonMessage::getDisplayProportion(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DestructionTime, balloonMessage::getDestructionTime(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSetReadFlagIfDestruction, balloonMessage::getIsSetReadFlagIfDestruction(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookTime, balloonMessage::getLookTime(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookTarget, balloonMessage::getLookTarget(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookTargetWorldPos, balloonMessage::getLookTargetWorldPos(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEmotionChange, balloonMessage::getIsEmotionChange(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EmotionType, balloonMessage::getEmotionType(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EmotionFrame, balloonMessage::getEmotionFrame(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSpeakSeriousSituation, balloonMessage::getIsSpeakSeriousSituation(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDisplayDuringAttention, balloonMessage::getIsDisplayDuringAttention(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCancelAtObjectAttention, balloonMessage::getIsCancelAtObjectAttention(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCancelAtEnemyAttention, balloonMessage::getIsCancelAtEnemyAttention(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsIgnoreInterval, balloonMessage::getIsIgnoreInterval(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsNotRequestInCombat, balloonMessage::getIsNotRequestInCombat(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSetReadFlagIfNoRequest, balloonMessage::getIsSetReadFlagIfNoRequest(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCheckConditionsBeforeDisplay, balloonMessage::getIsCheckConditionsBeforeDisplay(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Priority, balloonMessage::getPriority(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GameDataResetOnPlayerLifeMax, balloonMessage::getGameDataResetOnPlayerLifeMax(parameters))) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
