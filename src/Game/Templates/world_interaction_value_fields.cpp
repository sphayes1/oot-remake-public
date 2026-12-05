#include "game/param/gameWorldInteractionValueFields.h"
#include "pp/ppResolvedValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::capture {

namespace [[gnu::visibility("hidden")]] ModelUnitOverrideInfoValueKeys {
inline constexpr char kModelUnitName[] = "ModelUnitName";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kScale[] = "Scale";
inline constexpr char kRotate[] = "Rotate";
inline constexpr char kTranslate[] = "Translate";
}  // namespace ModelUnitOverrideInfoValueKeys

pp::VisitResult ModelUnitOverrideInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = ModelUnitOverrideInfo;
    namespace keys = ModelUnitOverrideInfoValueKeys;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelUnitName>{keys::kModelUnitName},
        pp::ValueField<&Self::getBoneName>{keys::kBoneName},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getRotate>{keys::kRotate},
        pp::ValueField<&Self::getTranslate>{keys::kTranslate});
}

}  // namespace game::capture

namespace game::fish {

namespace [[gnu::visibility("hidden")]] FishSituationParamBattleStaminaValueKeys {
inline constexpr char kFirstStaminaTimeSmall[] = "FirstStaminaTimeSmall";
inline constexpr char kFirstStaminaTimeBig[] = "FirstStaminaTimeBig";
inline constexpr char kFirstStaminaTimeRandOfsRatio[] = "FirstStaminaTimeRandOfsRatio";
inline constexpr char kStaminaTimeReductionSmall[] = "StaminaTimeReductionSmall";
inline constexpr char kStaminaTimeReductionBig[] = "StaminaTimeReductionBig";
inline constexpr char kStaminaTimeReductionRndOfsRatio[] = "StaminaTimeReductionRndOfsRatio";
inline constexpr char kStaminaTimeMin[] = "StaminaTimeMin";
inline constexpr char kFirstOutOfStaminaFrameSmall[] = "FirstOutOfStaminaFrameSmall";
inline constexpr char kFirstOutOfStaminaFrameBig[] = "FirstOutOfStaminaFrameBig";
inline constexpr char kOutOfStaminaRndOfsRatio[] = "OutOfStaminaRndOfsRatio";
inline constexpr char kOutOfStaminaTimeIncrementSmall[] = "OutOfStaminaTimeIncrementSmall";
inline constexpr char kOutOfStaminaTimeIncrementBig[] = "OutOfStaminaTimeIncrementBig";
inline constexpr char kOutOfStaminaTimeIncRndOfsRatio[] = "OutOfStaminaTimeIncRndOfsRatio";
inline constexpr char kOutOfStaminaTimeMax[] = "OutOfStaminaTimeMax";
}  // namespace FishSituationParamBattleStaminaValueKeys

pp::VisitResult FishSituationParamBattleStamina::visitValues(pp::ValueVisitor& visitor) {
    using Self = FishSituationParamBattleStamina;
    namespace keys = FishSituationParamBattleStaminaValueKeys;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFirstStaminaTimeSmall>{keys::kFirstStaminaTimeSmall},
        pp::ValueField<&Self::getFirstStaminaTimeBig>{keys::kFirstStaminaTimeBig},
        pp::ValueField<&Self::getFirstStaminaTimeRandOfsRatio>{keys::kFirstStaminaTimeRandOfsRatio},
        pp::ValueField<&Self::getStaminaTimeReductionSmall>{keys::kStaminaTimeReductionSmall},
        pp::ValueField<&Self::getStaminaTimeReductionBig>{keys::kStaminaTimeReductionBig},
        pp::ValueField<&Self::getStaminaTimeReductionRndOfsRatio>{keys::kStaminaTimeReductionRndOfsRatio},
        pp::ValueField<&Self::getStaminaTimeMin>{keys::kStaminaTimeMin},
        pp::ValueField<&Self::getFirstOutOfStaminaFrameSmall>{keys::kFirstOutOfStaminaFrameSmall},
        pp::ValueField<&Self::getFirstOutOfStaminaFrameBig>{keys::kFirstOutOfStaminaFrameBig},
        pp::ValueField<&Self::getOutOfStaminaRndOfsRatio>{keys::kOutOfStaminaRndOfsRatio},
        pp::ValueField<&Self::getOutOfStaminaTimeIncrementSmall>{keys::kOutOfStaminaTimeIncrementSmall},
        pp::ValueField<&Self::getOutOfStaminaTimeIncrementBig>{keys::kOutOfStaminaTimeIncrementBig},
        pp::ValueField<&Self::getOutOfStaminaTimeIncRndOfsRatio>{keys::kOutOfStaminaTimeIncRndOfsRatio},
        pp::ValueField<&Self::getOutOfStaminaTimeMax>{keys::kOutOfStaminaTimeMax});
}

namespace [[gnu::visibility("hidden")]] FishSituationParamInterestValueKeys {
inline constexpr char kInitInterestLevelSmall[] = "InitInterestLevelSmall";
inline constexpr char kInitInterestLevelBig[] = "InitInterestLevelBig";
inline constexpr char kInitInterestLevelRandOfs[] = "InitInterestLevelRandOfs";
inline constexpr char kInterestPointChgSpdSmall[] = "InterestPointChgSpdSmall";
inline constexpr char kInterestPointChgSpdBig[] = "InterestPointChgSpdBig";
inline constexpr char kInterestPointChgSpdRandOfsRatio[] = "InterestPointChgSpdRandOfsRatio";
inline constexpr char kInterestFrameTimeMaxSmall[] = "InterestFrameTimeMaxSmall";
inline constexpr char kInterestFrameTimeMaxBig[] = "InterestFrameTimeMaxBig";
inline constexpr char kInterestFrameTimeRandOfs[] = "InterestFrameTimeRandOfs";
inline constexpr char kInterestAddTimeChgSpdSmall[] = "InterestAddTimeChgSpdSmall";
inline constexpr char kInterestAddTimeChgSpdBig[] = "InterestAddTimeChgSpdBig";
inline constexpr char kInterestAddTimeChgSpdRndOfsRate[] = "InterestAddTimeChgSpdRndOfsRate";
inline constexpr char kInterestTimeEnableAddTime[] = "InterestTimeEnableAddTime";
inline constexpr char kEatDashableFrameSmall[] = "EatDashableFrameSmall";
inline constexpr char kEatDashableFrameBig[] = "EatDashableFrameBig";
inline constexpr char kEatDashableFrameRndOfsRatio[] = "EatDashableFrameRndOfsRatio";
inline constexpr char kEnableMouseOpenSizeRatio[] = "EnableMouseOpenSizeRatio";
inline constexpr char kMouseOpenDist[] = "MouseOpenDist";
}  // namespace FishSituationParamInterestValueKeys

pp::VisitResult FishSituationParamInterest::visitValues(pp::ValueVisitor& visitor) {
    using Self = FishSituationParamInterest;
    namespace keys = FishSituationParamInterestValueKeys;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getInitInterestLevelSmall>{keys::kInitInterestLevelSmall},
        pp::ValueField<&Self::getInitInterestLevelBig>{keys::kInitInterestLevelBig},
        pp::ValueField<&Self::getInitInterestLevelRandOfs>{keys::kInitInterestLevelRandOfs},
        pp::ValueField<&Self::getInterestPointChgSpdSmall>{keys::kInterestPointChgSpdSmall},
        pp::ValueField<&Self::getInterestPointChgSpdBig>{keys::kInterestPointChgSpdBig},
        pp::ValueField<&Self::getInterestPointChgSpdRandOfsRatio>{keys::kInterestPointChgSpdRandOfsRatio},
        pp::ValueField<&Self::getInterestFrameTimeMaxSmall>{keys::kInterestFrameTimeMaxSmall},
        pp::ValueField<&Self::getInterestFrameTimeMaxBig>{keys::kInterestFrameTimeMaxBig},
        pp::ValueField<&Self::getInterestFrameTimeRandOfs>{keys::kInterestFrameTimeRandOfs},
        pp::ValueField<&Self::getInterestAddTimeChgSpdSmall>{keys::kInterestAddTimeChgSpdSmall},
        pp::ValueField<&Self::getInterestAddTimeChgSpdBig>{keys::kInterestAddTimeChgSpdBig},
        pp::ValueField<&Self::getInterestAddTimeChgSpdRndOfsRate>{keys::kInterestAddTimeChgSpdRndOfsRate},
        pp::ValueField<&Self::getInterestTimeEnableAddTime>{keys::kInterestTimeEnableAddTime},
        pp::ValueField<&Self::getEatDashableFrameSmall>{keys::kEatDashableFrameSmall},
        pp::ValueField<&Self::getEatDashableFrameBig>{keys::kEatDashableFrameBig},
        pp::ValueField<&Self::getEatDashableFrameRndOfsRatio>{keys::kEatDashableFrameRndOfsRatio},
        pp::ValueField<&Self::getEnableMouseOpenSizeRatio>{keys::kEnableMouseOpenSizeRatio},
        pp::ValueField<&Self::getMouseOpenDist>{keys::kMouseOpenDist});
}

}  // namespace game::fish

namespace game::life {

namespace [[gnu::visibility("hidden")]] GuardReactionTableCellValueKeys {
inline constexpr char kAttackerActionVerb[] = "AttackerActionVerb";
inline constexpr char kDefenderActionVerb[] = "DefenderActionVerb";
inline constexpr char kActionVerbForceSmash[] = "ActionVerbForceSmash";
}  // namespace GuardReactionTableCellValueKeys

pp::VisitResult GuardReactionTableCell::visitValues(pp::ValueVisitor& visitor) {
    using Self = GuardReactionTableCell;
    namespace keys = GuardReactionTableCellValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(pp::CombinationDataCellBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttackerActionVerb>{keys::kAttackerActionVerb},
        pp::ValueField<&Self::getDefenderActionVerb>{keys::kDefenderActionVerb},
        pp::ValueField<&Self::getActionVerbForceSmash>{keys::kActionVerbForceSmash});
}

}  // namespace game::life

namespace game::npc {

namespace [[gnu::visibility("hidden")]] NpcZoraRutoActTogetherReactionToLocationValueKeys {
inline constexpr char kUseCondition1[] = "UseCondition1";
inline constexpr char kCondition1[] = "Condition1";
inline constexpr char kUseCondition2[] = "UseCondition2";
inline constexpr char kCondition2[] = "Condition2";
inline constexpr char kUseCondition3[] = "UseCondition3";
inline constexpr char kUseCondition4[] = "UseCondition4";
inline constexpr char kUseCondition5[] = "UseCondition5";
inline constexpr char kUseCondition6[] = "UseCondition6";
inline constexpr char kUseCondition7[] = "UseCondition7";
}  // namespace NpcZoraRutoActTogetherReactionToLocationValueKeys

pp::VisitResult NpcZoraRutoActTogetherReactionToLocation::visitValues(pp::ValueVisitor& visitor) {
    using Self = NpcZoraRutoActTogetherReactionToLocation;
    namespace keys = NpcZoraRutoActTogetherReactionToLocationValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBaseValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getUseCondition1>{keys::kUseCondition1},
        pp::ValueField<&Self::getCondition1>{keys::kCondition1},
        pp::ValueField<&Self::getUseCondition2>{keys::kUseCondition2},
        pp::ValueField<&Self::getCondition2>{keys::kCondition2},
        pp::ValueField<&Self::getUseCondition3>{keys::kUseCondition3},
        pp::ValueField<&Self::getUseCondition4>{keys::kUseCondition4},
        pp::ValueField<&Self::getUseCondition5>{keys::kUseCondition5},
        pp::ValueField<&Self::getUseCondition6>{keys::kUseCondition6},
        pp::ValueField<&Self::getUseCondition7>{keys::kUseCondition7});
}

}  // namespace game::npc

namespace game::object {

namespace [[gnu::visibility("hidden")]] Elevator_00ValueKeys {
inline constexpr char kIsEnableDownPressAttack[] = "IsEnableDownPressAttack";
inline constexpr char kDownPressRangeAngle[] = "DownPressRangeAngle";
inline constexpr char kDownPressRangeAngleForPlayer[] = "DownPressRangeAngleForPlayer";
inline constexpr char kIsDownPressLimitHeight[] = "IsDownPressLimitHeight";
inline constexpr char kDownPressLimitHeight[] = "DownPressLimitHeight";
inline constexpr char kBeginArriveCurve[] = "BeginArriveCurve";
inline constexpr char kEndArriveCurve[] = "EndArriveCurve";
}  // namespace Elevator_00ValueKeys

pp::VisitResult Elevator_00::visitValues(pp::ValueVisitor& visitor) {
    using Self = Elevator_00;
    namespace keys = Elevator_00ValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ResolvedValueField<&Self::getIsEnableDownPressAttack>{keys::kIsEnableDownPressAttack},
        pp::ResolvedValueField<&Self::getDownPressRangeAngleDegrees, &Self::getDownPressRangeAngleRadians>{keys::kDownPressRangeAngle},
        pp::ResolvedValueField<&Self::getDownPressRangeAngleForPlayerDegrees, &Self::getDownPressRangeAngleForPlayerRadians>{keys::kDownPressRangeAngleForPlayer},
        pp::ResolvedValueField<&Self::getIsDownPressLimitHeight>{keys::kIsDownPressLimitHeight},
        pp::ResolvedValueField<&Self::getDownPressLimitHeight>{keys::kDownPressLimitHeight},
        pp::ResolvedValueField<&Self::getBeginArriveCurve>{keys::kBeginArriveCurve},
        pp::ResolvedValueField<&Self::getEndArriveCurve>{keys::kEndArriveCurve});
}

}  // namespace game::object

namespace game::scene {

namespace [[gnu::visibility("hidden")]] DungeonRoomParamValueKeys {
inline constexpr char kLabel[] = "Label";
inline constexpr char kIsBossRoom[] = "IsBossRoom";
inline constexpr char kIsHintEmpty[] = "IsHintEmpty";
inline constexpr char kEnvParamFile[] = "EnvParamFile";
inline constexpr char kLoopEvent[] = "LoopEvent";
}  // namespace DungeonRoomParamValueKeys

pp::VisitResult DungeonRoomParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = DungeonRoomParam;
    namespace keys = DungeonRoomParamValueKeys;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getLabel>{keys::kLabel},
        pp::ValueField<&Self::getIsBossRoom>{keys::kIsBossRoom},
        pp::ValueField<&Self::getIsHintEmpty>{keys::kIsHintEmpty},
        pp::ValueField<&Self::getEnvParamFile>{keys::kEnvParamFile},
        pp::ValueField<&Self::getLoopEvent>{keys::kLoopEvent});
}

}  // namespace game::scene
