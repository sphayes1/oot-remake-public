#include "game/param/bsa/InheritedConditionParams.h"

namespace game::bsa {

pp::VisitResult ConditionAIScheduleMoveToSleep::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionAIScheduleMoveToSleep::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionCheckActionSeqExecutedSuccessfullyByIndex::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionCheckActionSeqFlagByIndexBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionCheckActionSeqExecutedSuccessfullyByIndex::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionCheckActionSeqFlagByIndexBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionHasBattleLODMgrRequest::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionHasBattleLODMgrRequest::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionHasShield::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionHasShield::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsBurning::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsBurning::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsConditionConfusion::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsConditionConfusion::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsEnterFrameOfNewActionSeqContainer::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsEnterFrameOfNewActionSeqContainer::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsFirstLoopOfSequentialLoopMode::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsFirstLoopOfSequentialLoopMode::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsInsideUserPerception::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsInsideUserPerception::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsLifted::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsLifted::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsNewBrainVerbThisFrame::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsNewBrainVerbThisFrame::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsPhysicsPaused::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsPhysicsPaused::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsSelfInTerritory::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsSelfInTerritory::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsVibrate::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsVibrate::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLastFrameActionVerb::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionActionVerb::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLastFrameActionVerb::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionActionVerb::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLifterIsStateBindWithLiftable::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLifterIsStateBindWithLiftable::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLifterIsStateNothing::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLifterIsStateNothing::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionPlayerDebugImmediateGetFish::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionPlayerDebugImmediateGetFish::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionRequestingPath::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionRequestingPath::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionSelfPosIsValidNavMesh::vfn_18(pp::ParamVisitor& visitor) {
    return ConditionBase::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionSelfPosIsValidNavMesh::vfn_19(pp::ValueVisitor& visitor) {
    return ConditionBase::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
