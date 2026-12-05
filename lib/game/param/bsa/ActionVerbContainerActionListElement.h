#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionVerbContainerActionListElementActionVerbValue : int;
enum class __attribute__((visibility("hidden"))) ActionVerbContainerActionListElementExecModeOnStartFailedValue : int;
enum class __attribute__((visibility("hidden"))) ActionVerbContainerActionListElementResultPolicyValue : int;

class ActionVerbContainerActionListElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::ActionVerbContainerActionListElementActionVerbValue& getActionVerb();
    sead::SafeString& getActionVerbVariation();
    bool& getIsUsePathFinding();
    bool& getIsNotUseMoveCtrlSeq();
    bool& getUsePerceptionAvoidance();
    bool& getIsUseNavMeshCharacterAvoidance();
    game::bsa::ActionVerbContainerActionListElementResultPolicyValue& getResultPolicy();
    float& getTimeoutTime();
    bool& getIsDoNextActionOnTimeout();
    bool& getIsInvertStartCondition();
    game::bsa::ActionVerbContainerActionListElementExecModeOnStartFailedValue& getExecModeOnStartFailed();
    game::bsa::ActionVerbContainerActionListElementActionVerbValue& getAltActionVerb();
    sead::SafeString& getAltActionVerbVariation();
    bool& getIsUsePathFindingAlt();
    bool& getIsNotUseMoveCtrlSeqAlt();
    bool& getUsePerceptionAvoidanceAlt();
    bool& getIsUseNavMeshCharacterAvoidAlt();
    game::bsa::ActionVerbContainerActionListElementResultPolicyValue& getAltResultPolicy();
    bool& getIsInvertEndCondition();

    unsigned char mReserved00[0x38];
    sead::SafeString mActionVerbVariation;
    sead::SafeString mAltActionVerbVariation;
    unsigned char mReserved48[0x50];
    ActionVerbContainerActionListElementActionVerbValue mActionVerb;
    ActionVerbContainerActionListElementActionVerbValue mAltActionVerb;
    ActionVerbContainerActionListElementResultPolicyValue mAltResultPolicy;
    ActionVerbContainerActionListElementExecModeOnStartFailedValue mExecModeOnStartFailed;
    ActionVerbContainerActionListElementResultPolicyValue mResultPolicy;
    float mTimeoutTime;
    bool mIsDoNextActionOnTimeout;
    bool mIsInvertEndCondition;
    bool mIsInvertStartCondition;
    bool mIsNotUseMoveCtrlSeq;
    bool mIsNotUseMoveCtrlSeqAlt;
    bool mIsUseNavMeshCharacterAvoidAlt;
    bool mIsUseNavMeshCharacterAvoidance;
    bool mIsUsePathFinding;
    bool mIsUsePathFindingAlt;
    bool mUsePerceptionAvoidance;
    bool mUsePerceptionAvoidanceAlt;
    unsigned char mActionVerbOverride;
    unsigned char mActionVerbVariationOverride;
    unsigned char mIsUsePathFindingOverride;
    unsigned char mIsNotUseMoveCtrlSeqOverride;
    unsigned char mUsePerceptionAvoidanceOverride;
    unsigned char mIsUseNavMeshCharacterAvoidanceOverride;
    unsigned char mResultPolicyOverride;
    unsigned char mTimeoutTimeOverride;
    unsigned char mIsDoNextActionOnTimeoutOverride;
    unsigned char mReservedc4[0x1];
    unsigned char mIsInvertStartConditionOverride;
    unsigned char mExecModeOnStartFailedOverride;
    unsigned char mAltActionVerbOverride;
    unsigned char mAltActionVerbVariationOverride;
    unsigned char mIsUsePathFindingAltOverride;
    unsigned char mIsNotUseMoveCtrlSeqAltOverride;
    unsigned char mUsePerceptionAvoidanceAltOverride;
    unsigned char mIsUseNavMeshCharacterAvoidAltOverride;
    unsigned char mAltResultPolicyOverride;
    unsigned char mReservedce[0x1];
    unsigned char mIsInvertEndConditionOverride;
};

}  // namespace game::bsa
