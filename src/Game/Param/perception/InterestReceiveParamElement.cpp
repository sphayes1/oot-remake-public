#include "game/param/perception/InterestReceiveParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::perception::InterestReceiveParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::perception::InterestReceiveParamElementEmotionTypeValue>;
extern template class TypedParam<game::perception::InterestReceiveParamElementInterestTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) InterestReceiveParamElementDefaults {
extern const InterestReceiveParamElementInterestTypeValue InterestType;
extern const float DistanceLimit;  // retail default: 0.0f (@ 0x83f1feac)
extern const bool DistanceLimitAdjustToNearPlayer;  // retail default: false (@ 0x83f1feb0)
extern const bool IsUseForFever;  // retail default: false (@ 0x83f1feb1)
extern const bool OverrideBallon;  // retail default: false (@ 0x83f1feb2)
extern const bool IsPlayAS;  // retail default: false (@ 0x83f1feb3)
extern const sead::SafeString ASCommand;
extern const float PlayTime;  // retail default: 0.0f (@ 0x83f1feb4)
extern const bool CheckPlayerDistance;  // retail default: true (@ 0x83f1feb8)
extern const float PlayerDistance;  // retail default: 10.0f (@ 0x83f1febc)
extern const bool PlayerDistAdjustToNearPlayer;  // retail default: false (@ 0x83f1fec0)
extern const bool IsStopByTarget;  // retail default: false (@ 0x83f1fec1)
extern const float StopByTime;  // retail default: 600.0f (@ 0x83f1fec4)
extern const bool EnableRandomAddStopByTime;  // retail default: false (@ 0x83f1fec8)
extern const float RandomAddStopByTime;  // retail default: 0.0f (@ 0x83f1fecc)
extern const int StopByProbability;  // retail default: 100 (@ 0x83f1fed0)
extern const sead::SafeString ExcludeConditionGdName;
extern const bool ExcludeConditionWhenChase;  // retail default: false (@ 0x83f1fed4)
extern const bool IsCheckInFront;  // retail default: false (@ 0x83f1fed5)
extern const float AngleThresholdInFront;  // retail default: 90.0f (@ 0x83f1fed8)
extern const bool UseEmotionType;  // retail default: false (@ 0x83f1fedc)
extern const InterestReceiveParamElementEmotionTypeValue EmotionType;
}  // namespace InterestReceiveParamElementDefaults

pp::VisitResult InterestReceiveParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, InterestReceiveParamElementKeys::Key, m##Key, &InterestReceiveParamElement::m##Key##Override, \
                             Index, InterestReceiveParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InterestReceiveParamElement, InterestType, 0);
    VISIT_FIELD(InterestReceiveParamElement, DistanceLimit, 1);
    VISIT_FIELD(InterestReceiveParamElement, DistanceLimitAdjustToNearPlayer, 2);
    VISIT_FIELD(InterestReceiveParamElement, IsUseForFever, 3);
    VISIT_FIELD(InterestReceiveParamElement, OverrideBallon, 4);
    VISIT_FIELD(InterestReceiveParamElement, IsPlayAS, 5);
    VISIT_FIELD(InterestReceiveParamElement, ASCommand, 6);
    VISIT_FIELD(InterestReceiveParamElement, PlayTime, 7);
    VISIT_FIELD(InterestReceiveParamElement, CheckPlayerDistance, 8);
    VISIT_FIELD(InterestReceiveParamElement, PlayerDistance, 9);
    VISIT_FIELD(InterestReceiveParamElement, PlayerDistAdjustToNearPlayer, 10);
    VISIT_FIELD(InterestReceiveParamElement, IsStopByTarget, 11);
    VISIT_FIELD(InterestReceiveParamElement, StopByTime, 12);
    VISIT_FIELD(InterestReceiveParamElement, EnableRandomAddStopByTime, 13);
    VISIT_FIELD(InterestReceiveParamElement, RandomAddStopByTime, 14);
    VISIT_FIELD(InterestReceiveParamElement, StopByProbability, 15);
    VISIT_FIELD(InterestReceiveParamElement, ExcludeConditionGdName, 16);
    VISIT_FIELD(InterestReceiveParamElement, ExcludeConditionWhenChase, 17);
    VISIT_FIELD(InterestReceiveParamElement, IsCheckInFront, 18);
    VISIT_FIELD(InterestReceiveParamElement, AngleThresholdInFront, 19);
    VISIT_FIELD(InterestReceiveParamElement, UseEmotionType, 20);
    VISIT_FIELD(InterestReceiveParamElement, EmotionType, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
