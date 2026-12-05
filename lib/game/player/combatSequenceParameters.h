#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActionVerbContainerSelectorPath;
    unsigned char mReserved40[0x38];
    sead::SafeString mAinPath;
    sead::SafeString mBlackboardFlagOnFailureKey;
    sead::SafeString mBlackboardFlagOnSuccessKey;
    sead::SafeString mConditionsRef;
    BlackboardFlagOption mBlackboardFlagOnFailureOption;
    BlackboardFlagOption mBlackboardFlagOnSuccessOption;
    float mFailureForbidFrames;
    float mFailureForbidFramesPlay;
    unsigned int mLabelHash;
    float mSuccessForbidFrames;
    float mSuccessForbidFramesPlay;
    bool mContainerSuccessOnSuccess;
    bool mForbidAfterFailure;
    bool mForbidAfterSuccess;
    bool mIsInvertConditions;
    bool mIsSubActionExecuteNone;
    unsigned char mLabelHashOverride;
    unsigned char mAinPathOverride;
    unsigned char mConditionsRefOverride;
    unsigned char mIsInvertConditionsOverride;
    unsigned char mContainerSuccessOnSuccessOverride;
    unsigned char mActionVerbContainerSelectorPathOverride;
    unsigned char mReservedbf[0x1];
    unsigned char mForbidAfterSuccessOverride;
    unsigned char mSuccessForbidFramesOverride;
    unsigned char mSuccessForbidFramesPlayOverride;
    unsigned char mBlackboardFlagOnSuccessOptionOverride;
    unsigned char mBlackboardFlagOnSuccessKeyOverride;
    unsigned char mForbidAfterFailureOverride;
    unsigned char mFailureForbidFramesOverride;
    unsigned char mFailureForbidFramesPlayOverride;
    unsigned char mBlackboardFlagOnFailureOptionOverride;
    unsigned char mBlackboardFlagOnFailureKeyOverride;
    unsigned char mIsSubActionExecuteNoneOverride;
};

class ActionSeq_Simple : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    ActionSlot& getActionSlot();
    ActionVerb& getActionVerb();
    sead::SafeString& getActionVerbVariation();
    bool& getUsePathfinding();
    TargetSlot& getTargetSlot();
    bool& getSetTargetPosOnEnterOnly();
    PositionOffsetType& getPosOffsetType();
    sead::Vector3f& getPosOffsetrty();
    bool& getNotUseMoveControlSequence();
};

enum class ActionSeq_QuadrupedEscapeMinUseGearValue : int;
enum class __attribute__((visibility("hidden"))) ActionSeq_QuadrupedEscapeAutoStopAndTurnModeValue : int;

class ActionSeq_QuadrupedEscape : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsUseBeforeAction();
    float& getShouldEscapeDistance();
    float& getShouldEscapeDistanceRand();
    float& getContainEscapeDistance();
    ActionSeq_QuadrupedEscapeMinUseGearValue& getMinUseGear();
    ActionSeq_QuadrupedEscapeMinUseGearValue& getMaxUseGear();
    float& getFinishAngleRange();
    bool& getIsClearTargetOnFinish();
    bool& getIsCutGrass();
    float& getNavMeshCharacterRadiusScale();
    float& getNavMeshCharLocalSteeringScale();
    bool& getIsEnableNavMeshCharacterOffset();
    bool& getIsEmitTerrorWhenEscape();
    ActionSeq_QuadrupedEscapeAutoStopAndTurnModeValue& getAutoStopAndTurnMode();
};

}  // namespace game::bsa
