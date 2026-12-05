#include "game/ai/gameActionSelectorBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kActionVerbContainerSelectorKey[] = "ActionVerbContainerSelectorKey";
inline constexpr char kActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char kAntiChatteringRatioIn[] = "AntiChatteringRatioIn";
inline constexpr char kAntiChatteringRatioIn2Out[] = "AntiChatteringRatioIn2Out";
inline constexpr char kAntiChatteringRatioOut[] = "AntiChatteringRatioOut";
inline constexpr char kAntiChatteringRatioOut2In[] = "AntiChatteringRatioOut2In";
inline constexpr char kBeginToCheckDir[] = "BeginToCheckDir";
inline constexpr char kChildChangeTiming[] = "ChildChangeTiming";
inline constexpr char kConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char kCountFrames[] = "CountFrames";
inline constexpr char kCurrentFrame[] = "CurrentFrame";
inline constexpr char kDirectionAngle[] = "DirectionAngle";
inline constexpr char kDirectionNum[] = "DirectionNum";
inline constexpr char kDist[] = "Dist";
inline constexpr char kDistance[] = "Distance";
inline constexpr char kDistanceMarginRatio[] = "DistanceMarginRatio";
inline constexpr char kDistanceThreshold_ToOff[] = "DistanceThreshold_ToOff";
inline constexpr char kDistanceThreshold_ToOn[] = "DistanceThreshold_ToOn";
inline constexpr char kDoAction[] = "DoAction";
inline constexpr char kEnterWithOnState[] = "EnterWithOnState";
inline constexpr char kFacing[] = "Facing";
inline constexpr char kFailure[] = "Failure";
inline constexpr char kFar[] = "Far";
inline constexpr char kFarDistance[] = "FarDistance";
inline constexpr char kFarHeightLimit[] = "FarHeightLimit";
inline constexpr char kFinish[] = "Finish";
inline constexpr char kFinishFrame[] = "FinishFrame";
inline constexpr char kForceOn[] = "ForceOn";
inline constexpr char kForceOnState[] = "ForceOnState";
inline constexpr char kFrameThreshold[] = "FrameThreshold";
inline constexpr char kHeight[] = "Height";
inline constexpr char kHeightLimit[] = "HeightLimit";
inline constexpr char kInputDir[] = "InputDir";
inline constexpr char kInputPos[] = "InputPos";
inline constexpr char kInsideRange[] = "InsideRange";
inline constexpr char kIsAtEitherEnd[] = "IsAtEitherEnd";
inline constexpr char kIsCountUpdateOnReset[] = "IsCountUpdateOnReset";
inline constexpr char kIsEnterOnly[] = "IsEnterOnly";
inline constexpr char kIsFirstOn[] = "IsFirstOn";
inline constexpr char kIsForceOffLastMotionTypeKinematic[] = "IsForceOffLastMotionTypeKinematic";
inline constexpr char kIsLoop[] = "IsLoop";
inline constexpr char kIsOnce[] = "IsOnce";
inline constexpr char kIsReverse[] = "IsReverse";
inline constexpr char kIsValid[] = "IsValid";
inline constexpr char kKeepTimeInOutMax[] = "KeepTimeInOutMax";
inline constexpr char kKeepTimeInOutMin[] = "KeepTimeInOutMin";
inline constexpr char kKeepTimeOutInMax[] = "KeepTimeOutInMax";
inline constexpr char kKeepTimeOutInMin[] = "KeepTimeOutInMin";
inline constexpr char kMinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char kMoveBasePos[] = "MoveBasePos";
inline constexpr char kMoveDir[] = "MoveDir";
inline constexpr char kMoveTargetPos[] = "MoveTargetPos";
inline constexpr char kNear[] = "Near";
inline constexpr char kNearDistance[] = "NearDistance";
inline constexpr char kNextPointIndex[] = "NextPointIndex";
inline constexpr char kNextPointPos[] = "NextPointPos";
inline constexpr char kNone[] = "None";
inline constexpr char kNoneFade[] = "NoneFade";
inline constexpr char kNotFacing[] = "NotFacing";
inline constexpr char kNotFinish[] = "NotFinish";
inline constexpr char kNotUseMoveControlSequence[] = "NotUseMoveControlSequence";
inline constexpr char kOff[] = "Off";
inline constexpr char kOffCondition[] = "OffCondition";
inline constexpr char kOn[] = "On";
inline constexpr char kOnCondition[] = "OnCondition";
inline constexpr char kOriginalSliderLenth[] = "OriginalSliderLenth";
inline constexpr char kOriginalSliderLimitMax[] = "OriginalSliderLimitMax";
inline constexpr char kOriginalSliderLimitMin[] = "OriginalSliderLimitMin";
inline constexpr char kOutsideRange[] = "OutsideRange";
inline constexpr char kPickedActionVerbContainerIndex[] = "PickedActionVerbContainerIndex";
inline constexpr char kPushPerBlockXAxis[] = "PushPerBlockXAxis";
inline constexpr char kPushPerBlockZAxis[] = "PushPerBlockZAxis";
inline constexpr char kPushedXAxis[] = "PushedXAxis";
inline constexpr char kPushedZAxis[] = "PushedZAxis";
inline constexpr char kRadiusScale[] = "RadiusScale";
inline constexpr char kRailIndex[] = "RailIndex";
inline constexpr char kRailPointIndex[] = "RailPointIndex";
inline constexpr char kRailPointPos[] = "RailPointPos";
inline constexpr char kRandomAddCountFrames[] = "RandomAddCountFrames";
inline constexpr char kRange[] = "Range";
inline constexpr char kRestitutionScale[] = "RestitutionScale";
inline constexpr char kResultPolicy[] = "ResultPolicy";
inline constexpr char kSuccessBack[] = "SuccessBack";
inline constexpr char kSuccessForward[] = "SuccessForward";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetType[] = "TargetType";
inline constexpr char kUseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char kUsePathfinding[] = "UsePathfinding";
inline constexpr char kUsePerceptionAvoidance[] = "UsePerceptionAvoidance";
inline constexpr char kWaitFrame[] = "WaitFrame";
inline constexpr char kWeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char kWeaponRangeType[] = "WeaponRangeType";
}  // namespace childBindingKeys

void QueryActorGetRailNextPoint::bindParameters() {
    bindIntInput(childBindingKeys::kRailIndex, mRailIndex);
    bindIntInput(childBindingKeys::kRailPointIndex, mRailPointIndex);
    bindBoolInput(childBindingKeys::kIsReverse, mIsReverseInput);
    bindBoolOutput(childBindingKeys::kIsValid, mIsValid);
    bindIntOutput(childBindingKeys::kNextPointIndex, mNextPointIndex);
    bindVectorOutput(childBindingKeys::kNextPointPos, mNextPointPos);
    bindBoolOutput(childBindingKeys::kIsReverse, mIsReverseOutput);
    bindFloatOutput(childBindingKeys::kWaitFrame, mWaitFrame);
}

void QueryActorGetRailPoint::bindParameters() {
    bindIntInput(childBindingKeys::kRailIndex, mRailIndex);
    bindIntInput(childBindingKeys::kRailPointIndex, mRailPointIndexInput);
    bindBoolInput(childBindingKeys::kIsReverse, mIsReverseInput);
    bindVectorOutput(childBindingKeys::kRailPointPos, mRailPointPos);
    bindBoolOutput(childBindingKeys::kIsValid, mIsValid);
    bindIntOutput(childBindingKeys::kRailPointIndex, mRailPointIndexOutput);
    bindBoolOutput(childBindingKeys::kIsReverse, mIsReverseOutput);
    bindFloatOutput(childBindingKeys::kWaitFrame, mWaitFrame);
}

void QueryActorMovableBoxCalcMoveTargetPos::bindParameters() {
    bindVectorInput(childBindingKeys::kMoveBasePos, mMoveBasePos);
    bindIntInput(childBindingKeys::kMoveDir, mMoveDirInput);
    bindIntInput(childBindingKeys::kPushPerBlockXAxis, mPushPerBlockXAxis);
    bindIntInput(childBindingKeys::kPushedXAxis, mPushedXAxis);
    bindIntInput(childBindingKeys::kPushPerBlockZAxis, mPushPerBlockZAxis);
    bindIntInput(childBindingKeys::kPushedZAxis, mPushedZAxis);
    bindVectorOutput(childBindingKeys::kMoveTargetPos, mMoveTargetPos);
    bindVectorOutput(childBindingKeys::kMoveDir, mMoveDirOutput);
}

void SelectorActionVerbContainerStateSelector::bindParameters() {
    bindStringInput(childBindingKeys::kActionVerbContainerSelectorKey, mActionVerbContainerSelectorKey);
    bindIntInput(childBindingKeys::kPickedActionVerbContainerIndex, mPickedActionVerbContainerIndex);
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPos);
    bindIntOutput(childBindingKeys::kActionVerb, mActionVerb);
    bindStringOutput(childBindingKeys::kActionVerbVariation, mActionVerbVariation);
    bindBoolOutput(childBindingKeys::kUsePathfinding, mUsePathfinding);
    bindBoolOutput(childBindingKeys::kNotUseMoveControlSequence, mNotUseMoveControlSequence);
    bindBoolOutput(childBindingKeys::kUsePerceptionAvoidance, mUsePerceptionAvoidance);
    bindBoolOutput(childBindingKeys::kUseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance);
    bindIntOutput(childBindingKeys::kResultPolicy, mResultPolicy);
    mDoActionChild = findChildIndex(childBindingKeys::kDoAction, true);
}

void SelectorAgonyStone::bindParameters() {
    bindFloatInput(childBindingKeys::kNearDistance, mNearDistance);
    bindFloatInput(childBindingKeys::kFarDistance, mFarDistance);
    bindFloatInput(childBindingKeys::kHeightLimit, mHeightLimit);
    bindFloatInput(childBindingKeys::kFarHeightLimit, mFarHeightLimit);
    bindIntOutput(childBindingKeys::kTargetType, mTargetType);
    bindFloatOutput(childBindingKeys::kDist, mDist);
    bindFloatOutput(childBindingKeys::kHeight, mHeight);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mNoneFadeChild = findChildIndex(childBindingKeys::kNoneFade, true);
    mNearChild = findChildIndex(childBindingKeys::kNear, true);
    mFarChild = findChildIndex(childBindingKeys::kFar, true);
}

void SelectorGenericFrameCounter::bindParameters() {
    bindFloatSetting(childBindingKeys::kCountFrames, mCountFrames);
    bindBoolSetting(childBindingKeys::kIsLoop, mIsLoop);
    bindFloatSetting(childBindingKeys::kRandomAddCountFrames, mRandomAddCountFrames);
    bindBoolSetting(childBindingKeys::kIsCountUpdateOnReset, mIsCountUpdateOnReset);
    bindFloatOutput(childBindingKeys::kCurrentFrame, mCurrentFrame);
    bindFloatOutput(childBindingKeys::kFinishFrame, mFinishFrame);
    mNotFinishChild = findChildIndex(childBindingKeys::kNotFinish, true);
    mFinishChild = findChildIndex(childBindingKeys::kFinish, true);
}

void SelectorPathfindingLOSFrontOrBack::bindParameters() {
    bindBoolSetting(childBindingKeys::kIsEnterOnly, mIsEnterOnly);
    bindIntSetting(childBindingKeys::kDirectionNum, mDirectionNum);
    bindFloatSetting(childBindingKeys::kDirectionAngle, mDirectionAngle);
    bindFloatSetting(childBindingKeys::kDistance, mDistance);
    bindFloatSetting(childBindingKeys::kRadiusScale, mRadiusScale);
    bindVectorInput(childBindingKeys::kBeginToCheckDir, mBeginToCheckDir);
    mSuccessForwardChild = findChildIndex(childBindingKeys::kSuccessForward, true);
    mSuccessBackChild = findChildIndex(childBindingKeys::kSuccessBack, true);
    mFailureChild = findChildIndex(childBindingKeys::kFailure, true);
}

void SelectorRangeAntiChattering::bindParameters() {
    bindFloatSetting(childBindingKeys::kAntiChatteringRatioIn2Out, mAntiChatteringRatioIn2Out);
    bindFloatSetting(childBindingKeys::kAntiChatteringRatioOut2In, mAntiChatteringRatioOut2In);
    bindIntSetting(childBindingKeys::kKeepTimeInOutMin, mKeepTimeInOutMin);
    bindIntSetting(childBindingKeys::kKeepTimeInOutMax, mKeepTimeInOutMax);
    bindIntSetting(childBindingKeys::kKeepTimeOutInMin, mKeepTimeOutInMin);
    bindIntSetting(childBindingKeys::kKeepTimeOutInMax, mKeepTimeOutInMax);
    bindFloatInput(childBindingKeys::kRange, mRange);
    bindFloatInput(childBindingKeys::kDistance, mDistance);
    bindBoolInput(childBindingKeys::kConsiderWeaponRange, mConsiderWeaponRange);
    bindIntInput(childBindingKeys::kWeaponRangeCalcMethod, mWeaponRangeCalcMethod);
    bindIntInput(childBindingKeys::kWeaponRangeType, mWeaponRangeType);
    mInsideRangeChild = findChildIndex(childBindingKeys::kInsideRange, true);
    mOutsideRangeChild = findChildIndex(childBindingKeys::kOutsideRange, true);
}

void SelectorSwitchStepBootup::bindParameters() {
    bindFloatSetting(childBindingKeys::kOriginalSliderLimitMax, mOriginalSliderLimitMax);
    bindFloatSetting(childBindingKeys::kOriginalSliderLimitMin, mOriginalSliderLimitMin);
    bindBoolInput(childBindingKeys::kOnCondition, mOnCondition);
    bindBoolInput(childBindingKeys::kOffCondition, mOffCondition);
    bindBoolInput(childBindingKeys::kIsFirstOn, mIsFirstOn);
    bindBoolInput(childBindingKeys::kForceOn, mForceOn);
    bindBoolOutput(childBindingKeys::kChildChangeTiming, mChildChangeTiming);
    mOnChild = findChildIndex(childBindingKeys::kOn, true);
    mOffChild = findChildIndex(childBindingKeys::kOff, true);
}

void SelectorSwitchStepOnOff::bindParameters() {
    bindFloatSetting(childBindingKeys::kDistanceThreshold_ToOn, mDistanceThreshold_ToOn);
    bindFloatSetting(childBindingKeys::kDistanceThreshold_ToOff, mDistanceThreshold_ToOff);
    bindIntSetting(childBindingKeys::kFrameThreshold, mFrameThreshold);
    bindFloatSetting(childBindingKeys::kDistanceMarginRatio, mDistanceMarginRatio);
    bindFloatSetting(childBindingKeys::kRestitutionScale, mRestitutionScale);
    bindBoolSetting(childBindingKeys::kIsOnce, mIsOnce);
    bindBoolSetting(childBindingKeys::kIsForceOffLastMotionTypeKinematic, mIsForceOffLastMotionTypeKinematic);
    bindBoolInput(childBindingKeys::kEnterWithOnState, mEnterWithOnState);
    bindBoolInput(childBindingKeys::kForceOnState, mForceOnState);
    bindBoolOutput(childBindingKeys::kIsAtEitherEnd, mIsAtEitherEnd);
    bindFloatOutput(childBindingKeys::kOriginalSliderLenth, mOriginalSliderLenth);
    mOnChild = findChildIndex(childBindingKeys::kOn, true);
    mOffChild = findChildIndex(childBindingKeys::kOff, true);
}

void SelectorVectorIsFacingTargetPos::bindParameters() {
    bindFloatSetting(childBindingKeys::kAntiChatteringRatioIn, mAntiChatteringRatioIn);
    bindFloatSetting(childBindingKeys::kAntiChatteringRatioOut, mAntiChatteringRatioOut);
    bindVectorInput(childBindingKeys::kInputPos, mInputPos);
    bindVectorInput(childBindingKeys::kInputDir, mInputDir);
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPos);
    bindFloatInput(childBindingKeys::kMinAngleConsiderFacingDeg, mMinAngleConsiderFacingDeg);
    mFacingChild = findChildIndex(childBindingKeys::kFacing, true);
    mNotFacingChild = findChildIndex(childBindingKeys::kNotFacing, true);
}

}  // namespace game::ai
