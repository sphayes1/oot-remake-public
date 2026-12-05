#include "game/param/perception/InterestReceiveParamElement.h"

namespace pp {
extern template class TypedParam<game::perception::InterestReceiveParamElementInterestTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
extern template class TypedParam<game::perception::InterestReceiveParamElementEmotionTypeValue>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) InterestReceiveParamElementKeys {
inline constexpr char InterestType[] = "InterestType";
inline constexpr char DistanceLimit[] = "DistanceLimit";
inline constexpr char DistanceLimitAdjustToNearPlayer[] = "DistanceLimitAdjustToNearPlayer";
inline constexpr char IsUseForFever[] = "IsUseForFever";
inline constexpr char OverrideBallon[] = "OverrideBallon";
inline constexpr char IsPlayAS[] = "IsPlayAS";
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char PlayTime[] = "PlayTime";
inline constexpr char CheckPlayerDistance[] = "CheckPlayerDistance";
inline constexpr char PlayerDistance[] = "PlayerDistance";
inline constexpr char PlayerDistAdjustToNearPlayer[] = "PlayerDistAdjustToNearPlayer";
inline constexpr char IsStopByTarget[] = "IsStopByTarget";
inline constexpr char StopByTime[] = "StopByTime";
inline constexpr char EnableRandomAddStopByTime[] = "EnableRandomAddStopByTime";
inline constexpr char RandomAddStopByTime[] = "RandomAddStopByTime";
inline constexpr char StopByProbability[] = "StopByProbability";
inline constexpr char ExcludeConditionGdName[] = "ExcludeConditionGdName";
inline constexpr char ExcludeConditionWhenChase[] = "ExcludeConditionWhenChase";
inline constexpr char IsCheckInFront[] = "IsCheckInFront";
inline constexpr char AngleThresholdInFront[] = "AngleThresholdInFront";
inline constexpr char UseEmotionType[] = "UseEmotionType";
inline constexpr char EmotionType[] = "EmotionType";
}  // namespace InterestReceiveParamElementKeys

pp::VisitResult InterestReceiveParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InterestReceiveParamElementKeys::InterestType, getInterestType()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::DistanceLimit, getDistanceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::DistanceLimitAdjustToNearPlayer, getDistanceLimitAdjustToNearPlayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::IsUseForFever, getIsUseForFever()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::OverrideBallon, getOverrideBallon()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::IsPlayAS, getIsPlayAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::ASCommand, getASCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::PlayTime, getPlayTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::CheckPlayerDistance, getCheckPlayerDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::PlayerDistance, getPlayerDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::PlayerDistAdjustToNearPlayer, getPlayerDistAdjustToNearPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::IsStopByTarget, getIsStopByTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::StopByTime, getStopByTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::EnableRandomAddStopByTime, getEnableRandomAddStopByTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::RandomAddStopByTime, getRandomAddStopByTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::StopByProbability, getStopByProbability()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::ExcludeConditionGdName, getExcludeConditionGdName()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::ExcludeConditionWhenChase, getExcludeConditionWhenChase()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::IsCheckInFront, getIsCheckInFront()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::AngleThresholdInFront, getAngleThresholdInFront()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::UseEmotionType, getUseEmotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterestReceiveParamElementKeys::EmotionType, getEmotionType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
