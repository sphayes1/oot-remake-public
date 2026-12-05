#include "game/param/gameCharacterValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::animal {

namespace [[gnu::visibility("hidden")]] AnimalButterflyToFairyParamKeys {
inline constexpr char kDistanceFindDekuStick[] = "DistanceFindDekuStick";
inline constexpr char kDistanceMissDekuStick[] = "DistanceMissDekuStick";
inline constexpr char kFrameFindDekuStick[] = "FrameFindDekuStick";
inline constexpr char kDistanceGlowMax[] = "DistanceGlowMax";
inline constexpr char kDistanceGlowMin[] = "DistanceGlowMin";
}  // namespace AnimalButterflyToFairyParamKeys

pp::VisitResult AnimalButterflyToFairyParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = AnimalButterflyToFairyParam;
    namespace keys = AnimalButterflyToFairyParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistanceFindDekuStick>{keys::kDistanceFindDekuStick},
        pp::ValueField<&Self::getDistanceMissDekuStick>{keys::kDistanceMissDekuStick},
        pp::ValueField<&Self::getFrameFindDekuStick>{keys::kFrameFindDekuStick},
        pp::ValueField<&Self::getDistanceGlowMax>{keys::kDistanceGlowMax},
        pp::ValueField<&Self::getDistanceGlowMin>{keys::kDistanceGlowMin});
}

namespace [[gnu::visibility("hidden")]] DomesticGameParamKeys {
inline constexpr char kDistUtilReturnToHomePos[] = "DistUtilReturnToHomePos";
inline constexpr char kDistHomePosFadeout[] = "DistHomePosFadeout";
inline constexpr char kDomesticAnimalRailIndex[] = "DomesticAnimalRailIndex";
inline constexpr char kDayHomeInstanceName[] = "DayHomeInstanceName";
inline constexpr char kNightHomeInstanceName[] = "NightHomeInstanceName";
inline constexpr char kNumFailPathHomeFadeout[] = "NumFailPathHomeFadeout";
inline constexpr char kStaggerVelocityThreshold[] = "StaggerVelocityThreshold";
}  // namespace DomesticGameParamKeys

pp::VisitResult DomesticGameParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DomesticGameParam;
    namespace keys = DomesticGameParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistUtilReturnToHomePos>{keys::kDistUtilReturnToHomePos},
        pp::ValueField<&Self::getDistHomePosFadeout>{keys::kDistHomePosFadeout},
        pp::ValueField<&Self::getDomesticAnimalRailIndex>{keys::kDomesticAnimalRailIndex},
        pp::ValueField<&Self::getDayHomeInstanceName>{keys::kDayHomeInstanceName},
        pp::ValueField<&Self::getNightHomeInstanceName>{keys::kNightHomeInstanceName},
        pp::ValueField<&Self::getNumFailPathHomeFadeout>{keys::kNumFailPathHomeFadeout},
        pp::ValueField<&Self::getStaggerVelocityThreshold>{keys::kStaggerVelocityThreshold});
}

namespace [[gnu::visibility("hidden")]] FlockCuccoParamKeys {
inline constexpr char kAliveTime[] = "AliveTime";
inline constexpr char kSleepTimeHitWall[] = "SleepTimeHitWall";
inline constexpr char kTerrorRadius[] = "TerrorRadius";
}  // namespace FlockCuccoParamKeys

pp::VisitResult FlockCuccoParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FlockCuccoParam;
    namespace keys = FlockCuccoParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAliveTime>{keys::kAliveTime},
        pp::ValueField<&Self::getSleepTimeHitWall>{keys::kSleepTimeHitWall},
        pp::ValueField<&Self::getTerrorRadius>{keys::kTerrorRadius});
}

namespace [[gnu::visibility("hidden")]] SharkParamKeys {
inline constexpr char kWaitBaseCountBeforeForward[] = "WaitBaseCountBeforeForward";
inline constexpr char kWaitRandomCountBeforeForward[] = "WaitRandomCountBeforeForward";
inline constexpr char kForwardBaseCount[] = "ForwardBaseCount";
inline constexpr char kForwardRandomCount[] = "ForwardRandomCount";
}  // namespace SharkParamKeys

pp::VisitResult SharkParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SharkParam;
    namespace keys = SharkParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWaitBaseCountBeforeForward>{keys::kWaitBaseCountBeforeForward},
        pp::ValueField<&Self::getWaitRandomCountBeforeForward>{keys::kWaitRandomCountBeforeForward},
        pp::ValueField<&Self::getForwardBaseCount>{keys::kForwardBaseCount},
        pp::ValueField<&Self::getForwardRandomCount>{keys::kForwardRandomCount});
}

}  // namespace game::animal

namespace game::npc {

namespace [[gnu::visibility("hidden")]] GhostNoCalcSkipModelAlphaProcParamKeys {
inline constexpr char kModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char kIsUseAddtionalModelAlphaZero[] = "IsUseAddtionalModelAlphaZero";
inline constexpr char kAddModelAlphaZeroDistFromCamera[] = "AddModelAlphaZeroDistFromCamera";
}  // namespace GhostNoCalcSkipModelAlphaProcParamKeys

pp::VisitResult GhostNoCalcSkipModelAlphaProcParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GhostNoCalcSkipModelAlphaProcParam;
    namespace keys = GhostNoCalcSkipModelAlphaProcParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelAlphaZeroDistFromCamera>{keys::kModelAlphaZeroDistFromCamera},
        pp::ValueField<&Self::getIsUseAddtionalModelAlphaZero>{keys::kIsUseAddtionalModelAlphaZero},
        pp::ValueField<&Self::getAddModelAlphaZeroDistFromCamera>{keys::kAddModelAlphaZeroDistFromCamera});
}

namespace [[gnu::visibility("hidden")]] MarathonerKeys {
inline constexpr char kIsRestNearRails[] = "IsRestNearRails";
inline constexpr char kGdLastPassedRailIndex[] = "GdLastPassedRailIndex";
inline constexpr char kForbidAutoPlacementAreaRadius[] = "ForbidAutoPlacementAreaRadius";
}  // namespace MarathonerKeys

pp::VisitResult Marathoner::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = Marathoner;
    namespace keys = MarathonerKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsRestNearRails>{keys::kIsRestNearRails},
        pp::ValueField<&Self::getGdLastPassedRailIndex>{keys::kGdLastPassedRailIndex},
        pp::ValueField<&Self::getForbidAutoPlacementAreaRadius>{keys::kForbidAutoPlacementAreaRadius});
}

namespace [[gnu::visibility("hidden")]] NpcGuidePoeKeys {
inline constexpr char kAlphaCurveCameraToActor[] = "AlphaCurveCameraToActor";
inline constexpr char kMaxSpeed[] = "MaxSpeed";
inline constexpr char kDistanceMaxSpeed[] = "DistanceMaxSpeed";
inline constexpr char kMinSpeed[] = "MinSpeed";
inline constexpr char kDistanceMinSpeed[] = "DistanceMinSpeed";
inline constexpr char kRailToGoalSpeed[] = "RailToGoalSpeed";
inline constexpr char kDistanceGoalAction[] = "DistanceGoalAction";
}  // namespace NpcGuidePoeKeys

pp::VisitResult NpcGuidePoe::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = NpcGuidePoe;
    namespace keys = NpcGuidePoeKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAlphaCurveCameraToActor>{keys::kAlphaCurveCameraToActor},
        pp::ValueField<&Self::getMaxSpeed>{keys::kMaxSpeed},
        pp::ValueField<&Self::getDistanceMaxSpeed>{keys::kDistanceMaxSpeed},
        pp::ValueField<&Self::getMinSpeed>{keys::kMinSpeed},
        pp::ValueField<&Self::getDistanceMinSpeed>{keys::kDistanceMinSpeed},
        pp::ValueField<&Self::getRailToGoalSpeed>{keys::kRailToGoalSpeed},
        pp::ValueField<&Self::getDistanceGoalAction>{keys::kDistanceGoalAction});
}

namespace [[gnu::visibility("hidden")]] NpcHyliaZeldaAdultKeys {
inline constexpr char kExecuteSpecialAction01Condition[] = "ExecuteSpecialAction01Condition";
inline constexpr char kExecuteSpecialAction02Condition[] = "ExecuteSpecialAction02Condition";
inline constexpr char kExecuteSpecialAction03Condition[] = "ExecuteSpecialAction03Condition";
inline constexpr char kExecuteSpecialAction04Condition[] = "ExecuteSpecialAction04Condition";
inline constexpr char kExecuteSpecialAction05Condition[] = "ExecuteSpecialAction05Condition";
inline constexpr char kExecuteSpecialAction06Condition[] = "ExecuteSpecialAction06Condition";
inline constexpr char kExecuteSpecialAction07Condition[] = "ExecuteSpecialAction07Condition";
inline constexpr char kExecuteSpecialAction08Condition[] = "ExecuteSpecialAction08Condition";
inline constexpr char kExecuteSpecialAction09Condition[] = "ExecuteSpecialAction09Condition";
inline constexpr char kExecuteSpecialAction10Condition[] = "ExecuteSpecialAction10Condition";
inline constexpr char kDashStartThreshold[] = "DashStartThreshold";
inline constexpr char kDashContinueThreshold[] = "DashContinueThreshold";
inline constexpr char kReachDistanceToRatePos[] = "ReachDistanceToRatePos";
inline constexpr char kWindSpeedWhenUseMagic[] = "WindSpeedWhenUseMagic";
inline constexpr char kSingleJumpHeight[] = "SingleJumpHeight";
inline constexpr char kSingleJumpGravity[] = "SingleJumpGravity";
inline constexpr char kContinuousJump01Height[] = "ContinuousJump01Height";
inline constexpr char kContinuousJump01Gravity[] = "ContinuousJump01Gravity";
inline constexpr char kContinuousJump02Height[] = "ContinuousJump02Height";
inline constexpr char kContinuousJump02Gravity[] = "ContinuousJump02Gravity";
}  // namespace NpcHyliaZeldaAdultKeys

pp::VisitResult NpcHyliaZeldaAdult::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = NpcHyliaZeldaAdult;
    namespace keys = NpcHyliaZeldaAdultKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getExecuteSpecialAction01Condition>{keys::kExecuteSpecialAction01Condition},
        pp::ValueField<&Self::getExecuteSpecialAction02Condition>{keys::kExecuteSpecialAction02Condition},
        pp::ValueField<&Self::getExecuteSpecialAction03Condition>{keys::kExecuteSpecialAction03Condition},
        pp::ValueField<&Self::getExecuteSpecialAction04Condition>{keys::kExecuteSpecialAction04Condition},
        pp::ValueField<&Self::getExecuteSpecialAction05Condition>{keys::kExecuteSpecialAction05Condition},
        pp::ValueField<&Self::getExecuteSpecialAction06Condition>{keys::kExecuteSpecialAction06Condition},
        pp::ValueField<&Self::getExecuteSpecialAction07Condition>{keys::kExecuteSpecialAction07Condition},
        pp::ValueField<&Self::getExecuteSpecialAction08Condition>{keys::kExecuteSpecialAction08Condition},
        pp::ValueField<&Self::getExecuteSpecialAction09Condition>{keys::kExecuteSpecialAction09Condition},
        pp::ValueField<&Self::getExecuteSpecialAction10Condition>{keys::kExecuteSpecialAction10Condition},
        pp::ValueField<&Self::getDashStartThreshold>{keys::kDashStartThreshold},
        pp::ValueField<&Self::getDashContinueThreshold>{keys::kDashContinueThreshold},
        pp::ValueField<&Self::getReachDistanceToRatePos>{keys::kReachDistanceToRatePos},
        pp::ValueField<&Self::getWindSpeedWhenUseMagic>{keys::kWindSpeedWhenUseMagic},
        pp::ValueField<&Self::getSingleJumpHeight>{keys::kSingleJumpHeight},
        pp::ValueField<&Self::getSingleJumpGravity>{keys::kSingleJumpGravity},
        pp::ValueField<&Self::getContinuousJump01Height>{keys::kContinuousJump01Height},
        pp::ValueField<&Self::getContinuousJump01Gravity>{keys::kContinuousJump01Gravity},
        pp::ValueField<&Self::getContinuousJump02Height>{keys::kContinuousJump02Height},
        pp::ValueField<&Self::getContinuousJump02Gravity>{keys::kContinuousJump02Gravity});
}

namespace [[gnu::visibility("hidden")]] NpcJabJabParamKeys {
inline constexpr char kGaveFish[] = "GaveFish";
inline constexpr char kOpenedMouth[] = "OpenedMouth";
inline constexpr char kEyeBlinkMinFrame[] = "EyeBlinkMinFrame";
inline constexpr char kEyeBlinkMaxFrame[] = "EyeBlinkMaxFrame";
}  // namespace NpcJabJabParamKeys

pp::VisitResult NpcJabJabParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = NpcJabJabParam;
    namespace keys = NpcJabJabParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGaveFish>{keys::kGaveFish},
        pp::ValueField<&Self::getOpenedMouth>{keys::kOpenedMouth},
        pp::ValueField<&Self::getEyeBlinkMinFrame>{keys::kEyeBlinkMinFrame},
        pp::ValueField<&Self::getEyeBlinkMaxFrame>{keys::kEyeBlinkMaxFrame});
}

}  // namespace game::npc
