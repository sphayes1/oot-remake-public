#include "game/bsa/gameBehaviorValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqProcSetBlackBoardS32Keys {
inline constexpr char kBlackboardParamTable[] = "BlackboardParamTable";
inline constexpr char kBBKey[] = "BBKey";
inline constexpr char kInitValue[] = "InitValue";
inline constexpr char kSetValue[] = "SetValue";
inline constexpr char kIsAdd[] = "IsAdd";
inline constexpr char kIsUseClamp[] = "IsUseClamp";
inline constexpr char kMin[] = "Min";
inline constexpr char kMax[] = "Max";
}  // namespace ActionSeqProcSetBlackBoardS32Keys

pp::VisitResult ActionSeqProcSetBlackBoardS32::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionSeqProcBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionSeqProcSetBlackBoardS32;
    namespace keys = ActionSeqProcSetBlackBoardS32Keys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBlackboardParamTable>{keys::kBlackboardParamTable},
        pp::ValueField<&Self::getBBKey>{keys::kBBKey},
        pp::ValueField<&Self::getInitValue>{keys::kInitValue},
        pp::ValueField<&Self::getSetValue>{keys::kSetValue},
        pp::ValueField<&Self::getIsAdd>{keys::kIsAdd},
        pp::ValueField<&Self::getIsUseClamp>{keys::kIsUseClamp},
        pp::ValueField<&Self::getMin>{keys::kMin},
        pp::ValueField<&Self::getMax>{keys::kMax});
}

namespace [[gnu::visibility("hidden")]] ActionSeqProcSetLogicBoolKeys {
inline constexpr char kVarName[] = "VarName";
inline constexpr char kVarHash[] = "VarHash";
inline constexpr char kSetValue[] = "SetValue";
}  // namespace ActionSeqProcSetLogicBoolKeys

pp::VisitResult ActionSeqProcSetLogicBool::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionSeqProcBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionSeqProcSetLogicBool;
    namespace keys = ActionSeqProcSetLogicBoolKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getVarName>{keys::kVarName},
        pp::ValueField<&Self::getVarHash>{keys::kVarHash},
        pp::ValueField<&Self::getSetValue>{keys::kSetValue});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_SimpleWithTurnKeys {
inline constexpr char kDegreeIfTurn[] = "DegreeIfTurn";
inline constexpr char kDegreeTurnEnd[] = "DegreeTurnEnd";
inline constexpr char kTurnTimeOutTime[] = "TurnTimeOutTime";
}  // namespace ActionSeq_SimpleWithTurnKeys

pp::VisitResult ActionSeq_SimpleWithTurn::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionSeq_Simple::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionSeq_SimpleWithTurn;
    namespace keys = ActionSeq_SimpleWithTurnKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDegreeIfTurn>{keys::kDegreeIfTurn},
        pp::ValueField<&Self::getDegreeTurnEnd>{keys::kDegreeTurnEnd},
        pp::ValueField<&Self::getTurnTimeOutTime>{keys::kTurnTimeOutTime});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionAngleKeys {
inline constexpr char kAngle[] = "Angle";
inline constexpr char kIsUseFarAngle[] = "IsUseFarAngle";
inline constexpr char kIsXZ[] = "IsXZ";
}  // namespace ActionVerbPickConditionAngleKeys

pp::VisitResult ActionVerbPickConditionAngle::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionAngle;
    namespace keys = ActionVerbPickConditionAngleKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAngle>{keys::kAngle},
        pp::ValueField<&Self::getIsUseFarAngle>{keys::kIsUseFarAngle},
        pp::ValueField<&Self::getIsXZ>{keys::kIsXZ});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionBBEnumKeys {
inline constexpr char kBBName[] = "BBName";
inline constexpr char kBBCondition[] = "BBCondition";
inline constexpr char kIsCompareEqual[] = "IsCompareEqual";
}  // namespace ActionVerbPickConditionBBEnumKeys

pp::VisitResult ActionVerbPickConditionBBEnum::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBB::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionBBEnum;
    namespace keys = ActionVerbPickConditionBBEnumKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBBName>{keys::kBBName},
        pp::ValueField<&Self::getBBCondition>{keys::kBBCondition},
        pp::ValueField<&Self::getIsCompareEqual>{keys::kIsCompareEqual});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionHeightKeys {
inline constexpr char kHeightMin[] = "HeightMin";
inline constexpr char kMinInf[] = "MinInf";
inline constexpr char kHeightMax[] = "HeightMax";
inline constexpr char kMaxInf[] = "MaxInf";
inline constexpr char kIsInverse[] = "IsInverse";
}  // namespace ActionVerbPickConditionHeightKeys

pp::VisitResult ActionVerbPickConditionHeight::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionHeight;
    namespace keys = ActionVerbPickConditionHeightKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHeightMin>{keys::kHeightMin},
        pp::ValueField<&Self::getMinInf>{keys::kMinInf},
        pp::ValueField<&Self::getHeightMax>{keys::kHeightMax},
        pp::ValueField<&Self::getMaxInf>{keys::kMaxInf},
        pp::ValueField<&Self::getIsInverse>{keys::kIsInverse});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionLOSKeys {
inline constexpr char kDist[] = "Dist";
inline constexpr char kAngle[] = "Angle";
inline constexpr char kIsOverrideCharactorType[] = "IsOverrideCharactorType";
inline constexpr char kCharactorType[] = "CharactorType";
inline constexpr char kIsOK[] = "IsOK";
}  // namespace ActionVerbPickConditionLOSKeys

pp::VisitResult ActionVerbPickConditionLOS::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionLOS;
    namespace keys = ActionVerbPickConditionLOSKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDist>{keys::kDist},
        pp::ValueField<&Self::getAngle>{keys::kAngle},
        pp::ValueField<&Self::getIsOverrideCharactorType>{keys::kIsOverrideCharactorType},
        pp::ValueField<&Self::getCharactorType>{keys::kCharactorType},
        pp::ValueField<&Self::getIsOK>{keys::kIsOK});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionShootableRestKeys {
inline constexpr char kKey[] = "Key";
inline constexpr char kNum[] = "Num";
inline constexpr char kIsInverse[] = "IsInverse";
}  // namespace ActionVerbPickConditionShootableRestKeys

pp::VisitResult ActionVerbPickConditionShootableRest::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionShootableRest;
    namespace keys = ActionVerbPickConditionShootableRestKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getKey>{keys::kKey},
        pp::ValueField<&Self::getNum>{keys::kNum},
        pp::ValueField<&Self::getIsInverse>{keys::kIsInverse});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionVAngleKeys {
inline constexpr char kNoExecuteMinHeight[] = "NoExecuteMinHeight";
inline constexpr char kNoExecuteMaxHeight[] = "NoExecuteMaxHeight";
inline constexpr char kAngleUpper[] = "AngleUpper";
inline constexpr char kAngleLower[] = "AngleLower";
inline constexpr char kBaseBone[] = "BaseBone";
}  // namespace ActionVerbPickConditionVAngleKeys

pp::VisitResult ActionVerbPickConditionVAngle::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ActionVerbPickConditionVAngle;
    namespace keys = ActionVerbPickConditionVAngleKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getNoExecuteMinHeight>{keys::kNoExecuteMinHeight},
        pp::ValueField<&Self::getNoExecuteMaxHeight>{keys::kNoExecuteMaxHeight},
        pp::ValueField<&Self::getAngleUpper>{keys::kAngleUpper},
        pp::ValueField<&Self::getAngleLower>{keys::kAngleLower},
        pp::ValueField<&Self::getBaseBone>{keys::kBaseBone});
}

namespace [[gnu::visibility("hidden")]] BBKeyValueBoolKeys {
inline constexpr char kBBKey[] = "BBKey";
inline constexpr char kSetParam[] = "SetParam";
inline constexpr char kReverse[] = "Reverse";
}  // namespace BBKeyValueBoolKeys

pp::VisitResult BBKeyValueBool::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            BBKeyValueBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = BBKeyValueBool;
    namespace keys = BBKeyValueBoolKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBBKey>{keys::kBBKey},
        pp::ValueField<&Self::getSetParam>{keys::kSetParam},
        pp::ValueField<&Self::getReverse>{keys::kReverse});
}

namespace [[gnu::visibility("hidden")]] ConditionAIScheduleCheckTimerKeys {
inline constexpr char kIsFinished[] = "IsFinished";
inline constexpr char kWaitMovePostTalkTimer[] = "WaitMovePostTalkTimer";
inline constexpr char kWaitBehaviorPostTalkTimer[] = "WaitBehaviorPostTalkTimer";
inline constexpr char kWaitMovePostEventTimer[] = "WaitMovePostEventTimer";
inline constexpr char kKeepTerrorTimer[] = "KeepTerrorTimer";
}  // namespace ConditionAIScheduleCheckTimerKeys

pp::VisitResult ConditionAIScheduleCheckTimer::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionAIScheduleCheckTimer;
    namespace keys = ConditionAIScheduleCheckTimerKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsFinished>{keys::kIsFinished},
        pp::ValueField<&Self::getWaitMovePostTalkTimer>{keys::kWaitMovePostTalkTimer},
        pp::ValueField<&Self::getWaitBehaviorPostTalkTimer>{keys::kWaitBehaviorPostTalkTimer},
        pp::ValueField<&Self::getWaitMovePostEventTimer>{keys::kWaitMovePostEventTimer},
        pp::ValueField<&Self::getKeepTerrorTimer>{keys::kKeepTerrorTimer});
}

namespace [[gnu::visibility("hidden")]] ConditionAIScheduleFlagKeys {
inline constexpr char kIsAwaken[] = "IsAwaken";
inline constexpr char kIsWaitingChangeActionSchedule[] = "IsWaitingChangeActionSchedule";
inline constexpr char kIsAwaking[] = "IsAwaking";
inline constexpr char kIsFlying[] = "IsFlying";
inline constexpr char kIsKeepTurnNearPlayer[] = "IsKeepTurnNearPlayer";
inline constexpr char kOnceResponseTurn[] = "OnceResponseTurn";
inline constexpr char kIsThreatend[] = "IsThreatend";
inline constexpr char kIsAwakeFinished[] = "IsAwakeFinished";
}  // namespace ConditionAIScheduleFlagKeys

pp::VisitResult ConditionAIScheduleFlag::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionAIScheduleFlag;
    namespace keys = ConditionAIScheduleFlagKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsAwaken>{keys::kIsAwaken},
        pp::ValueField<&Self::getIsWaitingChangeActionSchedule>{keys::kIsWaitingChangeActionSchedule},
        pp::ValueField<&Self::getIsAwaking>{keys::kIsAwaking},
        pp::ValueField<&Self::getIsFlying>{keys::kIsFlying},
        pp::ValueField<&Self::getIsKeepTurnNearPlayer>{keys::kIsKeepTurnNearPlayer},
        pp::ValueField<&Self::getOnceResponseTurn>{keys::kOnceResponseTurn},
        pp::ValueField<&Self::getIsThreatend>{keys::kIsThreatend},
        pp::ValueField<&Self::getIsAwakeFinished>{keys::kIsAwakeFinished});
}

namespace [[gnu::visibility("hidden")]] ConditionAIScheduleStateKeys {
inline constexpr char kIsMoving[] = "IsMoving";
inline constexpr char kIsArrived[] = "IsArrived";
inline constexpr char kIsForceArrived[] = "IsForceArrived";
inline constexpr char kIsInRatePos[] = "IsInRatePos";
inline constexpr char kIsArrivedTransformFixed[] = "IsArrivedTransformFixed";
}  // namespace ConditionAIScheduleStateKeys

pp::VisitResult ConditionAIScheduleState::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionAIScheduleState;
    namespace keys = ConditionAIScheduleStateKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsMoving>{keys::kIsMoving},
        pp::ValueField<&Self::getIsArrived>{keys::kIsArrived},
        pp::ValueField<&Self::getIsForceArrived>{keys::kIsForceArrived},
        pp::ValueField<&Self::getIsInRatePos>{keys::kIsInRatePos},
        pp::ValueField<&Self::getIsArrivedTransformFixed>{keys::kIsArrivedTransformFixed});
}

namespace [[gnu::visibility("hidden")]] ConditionBlackboardEnumKeys {
inline constexpr char kBlackboardParamTable[] = "BlackboardParamTable";
inline constexpr char kKey[] = "Key";
inline constexpr char kValue[] = "Value";
}  // namespace ConditionBlackboardEnumKeys

pp::VisitResult ConditionBlackboardEnum::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionBlackboardEnum;
    namespace keys = ConditionBlackboardEnumKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBlackboardParamTable>{keys::kBlackboardParamTable},
        pp::ValueField<&Self::getKey>{keys::kKey},
        pp::ValueField<&Self::getValue>{keys::kValue});
}

namespace [[gnu::visibility("hidden")]] ConditionIsEventActorKeys {
inline constexpr char kIsEventPerformer[] = "IsEventPerformer";
inline constexpr char kIsEventMember[] = "IsEventMember";
inline constexpr char kIsParentEventMember[] = "IsParentEventMember";
}  // namespace ConditionIsEventActorKeys

pp::VisitResult ConditionIsEventActor::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionIsEventActor;
    namespace keys = ConditionIsEventActorKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsEventPerformer>{keys::kIsEventPerformer},
        pp::ValueField<&Self::getIsEventMember>{keys::kIsEventMember},
        pp::ValueField<&Self::getIsParentEventMember>{keys::kIsParentEventMember});
}

namespace [[gnu::visibility("hidden")]] ConditionNaviFlagKeys {
inline constexpr char kIsArrivedTarget[] = "IsArrivedTarget";
inline constexpr char kIsArrivedAttention[] = "IsArrivedAttention";
inline constexpr char kIsAppear[] = "IsAppear";
inline constexpr char kIsLockOn[] = "IsLockOn";
inline constexpr char kIsPlayLockOn[] = "IsPlayLockOn";
inline constexpr char kIsRequestStop[] = "IsRequestStop";
inline constexpr char kIsFollowMove[] = "IsFollowMove";
inline constexpr char kIsCautionLife[] = "IsCautionLife";
}  // namespace ConditionNaviFlagKeys

pp::VisitResult ConditionNaviFlag::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ConditionBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ConditionNaviFlag;
    namespace keys = ConditionNaviFlagKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsArrivedTarget>{keys::kIsArrivedTarget},
        pp::ValueField<&Self::getIsArrivedAttention>{keys::kIsArrivedAttention},
        pp::ValueField<&Self::getIsAppear>{keys::kIsAppear},
        pp::ValueField<&Self::getIsLockOn>{keys::kIsLockOn},
        pp::ValueField<&Self::getIsPlayLockOn>{keys::kIsPlayLockOn},
        pp::ValueField<&Self::getIsRequestStop>{keys::kIsRequestStop},
        pp::ValueField<&Self::getIsFollowMove>{keys::kIsFollowMove},
        pp::ValueField<&Self::getIsCautionLife>{keys::kIsCautionLife});
}

namespace [[gnu::visibility("hidden")]] GuardParamKeys {
inline constexpr char kGuardCount[] = "GuardCount";
inline constexpr char kDamageCount[] = "DamageCount";
inline constexpr char kUnguardTime[] = "UnguardTime";
}  // namespace GuardParamKeys

pp::VisitResult GuardParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GuardParam;
    namespace keys = GuardParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGuardCount>{keys::kGuardCount},
        pp::ValueField<&Self::getDamageCount>{keys::kDamageCount},
        pp::ValueField<&Self::getUnguardTime>{keys::kUnguardTime});
}

}  // namespace game::bsa
