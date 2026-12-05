#include "game/ai/gameControlObjectInputNodes.h"

namespace game::ai {

namespace objectBindingKeys {
inline constexpr char kActorLink[] = "ActorLink";
inline constexpr char kArriveDistance[] = "ArriveDistance";
inline constexpr char kArrivedThreshold[] = "ArrivedThreshold";
inline constexpr char kCategory[] = "Category";
inline constexpr char kContactWallPoint[] = "ContactWallPoint";
inline constexpr char kControllerHoldMask[] = "ControllerHoldMask";
inline constexpr char kControllerReleaseMask[] = "ControllerReleaseMask";
inline constexpr char kControllerTrigMask[] = "ControllerTrigMask";
inline constexpr char kCurveDeltaValue[] = "CurveDeltaValue";
inline constexpr char kCurveValue[] = "CurveValue";
inline constexpr char kCurveValueFrameSpeed[] = "CurveValueFrameSpeed";
inline constexpr char kCurveValueSpeed[] = "CurveValueSpeed";
inline constexpr char kCurveXScale[] = "CurveXScale";
inline constexpr char kCurvef[] = "Curvef";
inline constexpr char kDoPause[] = "DoPause";
inline constexpr char kElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char kExecuteOnlyAtEnter[] = "ExecuteOnlyAtEnter";
inline constexpr char kFrom[] = "From";
inline constexpr char kHitCastPosition[] = "HitCastPosition";
inline constexpr char kHitPosition[] = "HitPosition";
inline constexpr char kHitRigidBody[] = "HitRigidBody";
inline constexpr char kHoldA[] = "HoldA";
inline constexpr char kHoldB[] = "HoldB";
inline constexpr char kHoldDown[] = "HoldDown";
inline constexpr char kHoldL[] = "HoldL";
inline constexpr char kHoldLSPush[] = "HoldLSPush";
inline constexpr char kHoldLeft[] = "HoldLeft";
inline constexpr char kHoldMinus[] = "HoldMinus";
inline constexpr char kHoldPlus[] = "HoldPlus";
inline constexpr char kHoldR[] = "HoldR";
inline constexpr char kHoldRSPush[] = "HoldRSPush";
inline constexpr char kHoldRight[] = "HoldRight";
inline constexpr char kHoldUp[] = "HoldUp";
inline constexpr char kHoldX[] = "HoldX";
inline constexpr char kHoldY[] = "HoldY";
inline constexpr char kHoldZL[] = "HoldZL";
inline constexpr char kHoldZR[] = "HoldZR";
inline constexpr char kIsAirMove[] = "IsAirMove";
inline constexpr char kIsArrived[] = "IsArrived";
inline constexpr char kIsHitWall[] = "IsHitWall";
inline constexpr char kIsNotSetReverse[] = "IsNotSetReverse";
inline constexpr char kIsReverse[] = "IsReverse";
inline constexpr char kIsVFR[] = "IsVFR";
inline constexpr char kIsValid[] = "IsValid";
inline constexpr char kIsValidRail[] = "IsValidRail";
inline constexpr char kLength[] = "Length";
inline constexpr char kMessage[] = "Message";
inline constexpr char kNextIndex[] = "NextIndex";
inline constexpr char kPercentComplete[] = "PercentComplete";
inline constexpr char kPointIndex[] = "PointIndex";
inline constexpr char kPosition[] = "Position";
inline constexpr char kPrevIndex[] = "PrevIndex";
inline constexpr char kRailIndex[] = "RailIndex";
inline constexpr char kRailValidDistance[] = "RailValidDistance";
inline constexpr char kReleaseA[] = "ReleaseA";
inline constexpr char kReleaseB[] = "ReleaseB";
inline constexpr char kReleaseDown[] = "ReleaseDown";
inline constexpr char kReleaseL[] = "ReleaseL";
inline constexpr char kReleaseLSPush[] = "ReleaseLSPush";
inline constexpr char kReleaseLeft[] = "ReleaseLeft";
inline constexpr char kReleaseMinus[] = "ReleaseMinus";
inline constexpr char kReleasePlus[] = "ReleasePlus";
inline constexpr char kReleaseR[] = "ReleaseR";
inline constexpr char kReleaseRSPush[] = "ReleaseRSPush";
inline constexpr char kReleaseRight[] = "ReleaseRight";
inline constexpr char kReleaseUp[] = "ReleaseUp";
inline constexpr char kReleaseX[] = "ReleaseX";
inline constexpr char kReleaseY[] = "ReleaseY";
inline constexpr char kReleaseZL[] = "ReleaseZL";
inline constexpr char kReleaseZR[] = "ReleaseZR";
inline constexpr char kRemainingFrameTime[] = "RemainingFrameTime";
inline constexpr char kResult[] = "Result";
inline constexpr char kResultBeforeFinish[] = "ResultBeforeFinish";
inline constexpr char kResultOnFinish[] = "ResultOnFinish";
inline constexpr char kSlerpRate[] = "SlerpRate";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTo[] = "To";
inline constexpr char kTraceTargetDist[] = "TraceTargetDist";
inline constexpr char kTrigA[] = "TrigA";
inline constexpr char kTrigB[] = "TrigB";
inline constexpr char kTrigDown[] = "TrigDown";
inline constexpr char kTrigL[] = "TrigL";
inline constexpr char kTrigLSPush[] = "TrigLSPush";
inline constexpr char kTrigLeft[] = "TrigLeft";
inline constexpr char kTrigMinus[] = "TrigMinus";
inline constexpr char kTrigPlus[] = "TrigPlus";
inline constexpr char kTrigR[] = "TrigR";
inline constexpr char kTrigRSPush[] = "TrigRSPush";
inline constexpr char kTrigRight[] = "TrigRight";
inline constexpr char kTrigUp[] = "TrigUp";
inline constexpr char kTrigX[] = "TrigX";
inline constexpr char kTrigY[] = "TrigY";
inline constexpr char kTrigZL[] = "TrigZL";
inline constexpr char kTrigZR[] = "TrigZR";
}  // namespace objectBindingKeys

void ExecuteCurveCounter::bindParameters() {
    bindFloatOutput(objectBindingKeys::kPercentComplete, mPercentComplete);
    bindFloatOutput(objectBindingKeys::kRemainingFrameTime, mRemainingFrameTime);
    bindFloatOutput(objectBindingKeys::kElapsedFrameTime, mElapsedFrameTime);
    bindObjectInput(objectBindingKeys::kCurvef, mCurvef);
    bindFloatInput(objectBindingKeys::kCurveXScale, mCurveXScale);
    bindIntInput(objectBindingKeys::kResultBeforeFinish, mResultBeforeFinish);
    bindIntInput(objectBindingKeys::kResultOnFinish, mResultOnFinish);
    bindBoolInput(objectBindingKeys::kIsReverse, mIsReverse);
    bindBoolInput(objectBindingKeys::kDoPause, mDoPause);
    bindFloatOutput(objectBindingKeys::kCurveValue, mCurveValue);
    bindFloatOutput(objectBindingKeys::kCurveValueSpeed, mCurveValueSpeed);
    bindFloatOutput(objectBindingKeys::kCurveValueFrameSpeed, mCurveValueFrameSpeed);
    bindFloatOutput(objectBindingKeys::kCurveDeltaValue, mCurveDeltaValue);
}

void ExecuteCurveRailMove::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsNotSetReverse, mIsNotSetReverse);
    bindBoolSetting(objectBindingKeys::kIsAirMove, mIsAirMove);
    bindFloatSetting(objectBindingKeys::kRailValidDistance, mRailValidDistance);
    bindFloatInput(objectBindingKeys::kTraceTargetDist, mTraceTargetDist);
    bindFloatInput(objectBindingKeys::kArriveDistance, mArriveDistance);
    bindBoolInput(objectBindingKeys::kIsReverse, mIsReverse);
    bindObjectInput(objectBindingKeys::kActorLink, mActorLink);
    bindIntInput(objectBindingKeys::kRailIndex, mRailIndex);
    bindVectorOutput(objectBindingKeys::kTargetPos, mTargetPos);
    bindBoolOutput(objectBindingKeys::kIsValidRail, mIsValidRail);
}

void ExecuteDebugLogPositionStuck::bindParameters() {
    bindBoolSetting(objectBindingKeys::kExecuteOnlyAtEnter, mExecuteOnlyAtEnter);
    bindStringInput(objectBindingKeys::kCategory, mCategory);
    bindStringInput(objectBindingKeys::kMessage, mMessage);
    bindBoolInput(objectBindingKeys::kIsHitWall, mIsHitWall);
    bindVectorInput(objectBindingKeys::kContactWallPoint, mContactWallPoint);
    bindObjectInput(objectBindingKeys::kHitRigidBody, mHitRigidBody);
    bindVectorInput(objectBindingKeys::kHitCastPosition, mHitCastPosition);
    bindVectorInput(objectBindingKeys::kHitPosition, mHitPosition);
}

void QueryActorRailCalcLengthPosition::bindParameters() {
    bindIntInput(objectBindingKeys::kRailIndex, mRailIndex);
    bindIntInput(objectBindingKeys::kPointIndex, mPointIndex);
    bindFloatInput(objectBindingKeys::kLength, mLength);
    bindObjectInput(objectBindingKeys::kActorLink, mActorLink);
    bindBoolOutput(objectBindingKeys::kIsValid, mIsValid);
    bindVectorOutput(objectBindingKeys::kPosition, mPosition);
    bindIntOutput(objectBindingKeys::kPrevIndex, mPrevIndex);
    bindIntOutput(objectBindingKeys::kNextIndex, mNextIndex);
}

void QueryControllerTrigMaskChecker::bindParameters() {
    bindObjectInput(objectBindingKeys::kControllerTrigMask, mControllerTrigMask);
    bindBoolOutput(objectBindingKeys::kTrigA, mTrigA);
    bindBoolOutput(objectBindingKeys::kTrigB, mTrigB);
    bindBoolOutput(objectBindingKeys::kTrigX, mTrigX);
    bindBoolOutput(objectBindingKeys::kTrigY, mTrigY);
    bindBoolOutput(objectBindingKeys::kTrigL, mTrigL);
    bindBoolOutput(objectBindingKeys::kTrigR, mTrigR);
    bindBoolOutput(objectBindingKeys::kTrigZL, mTrigZL);
    bindBoolOutput(objectBindingKeys::kTrigZR, mTrigZR);
    bindBoolOutput(objectBindingKeys::kTrigPlus, mTrigPlus);
    bindBoolOutput(objectBindingKeys::kTrigMinus, mTrigMinus);
    bindBoolOutput(objectBindingKeys::kTrigUp, mTrigUp);
    bindBoolOutput(objectBindingKeys::kTrigDown, mTrigDown);
    bindBoolOutput(objectBindingKeys::kTrigLeft, mTrigLeft);
    bindBoolOutput(objectBindingKeys::kTrigRight, mTrigRight);
    bindBoolOutput(objectBindingKeys::kTrigLSPush, mTrigLSPush);
    bindBoolOutput(objectBindingKeys::kTrigRSPush, mTrigRSPush);
}

void QueryMathSlerpMatrix34f::bindParameters() {
    bindFloatSetting(objectBindingKeys::kArrivedThreshold, mArrivedThreshold);
    bindBoolSetting(objectBindingKeys::kIsVFR, mIsVFR);
    bindObjectInput(objectBindingKeys::kFrom, mFrom);
    bindObjectInput(objectBindingKeys::kTo, mTo);
    bindFloatInput(objectBindingKeys::kSlerpRate, mSlerpRate);
    bindObjectOutput(objectBindingKeys::kResult, mResult);
    bindBoolOutput(objectBindingKeys::kIsArrived, mIsArrived);
}

void SeqQueryControllerHoldMaskChecker::bindParameters() {
    bindObjectInput(objectBindingKeys::kControllerHoldMask, mControllerHoldMask);
    bindBoolOutput(objectBindingKeys::kHoldA, mHoldA);
    bindBoolOutput(objectBindingKeys::kHoldB, mHoldB);
    bindBoolOutput(objectBindingKeys::kHoldX, mHoldX);
    bindBoolOutput(objectBindingKeys::kHoldY, mHoldY);
    bindBoolOutput(objectBindingKeys::kHoldL, mHoldL);
    bindBoolOutput(objectBindingKeys::kHoldR, mHoldR);
    bindBoolOutput(objectBindingKeys::kHoldZL, mHoldZL);
    bindBoolOutput(objectBindingKeys::kHoldZR, mHoldZR);
    bindBoolOutput(objectBindingKeys::kHoldPlus, mHoldPlus);
    bindBoolOutput(objectBindingKeys::kHoldMinus, mHoldMinus);
    bindBoolOutput(objectBindingKeys::kHoldUp, mHoldUp);
    bindBoolOutput(objectBindingKeys::kHoldDown, mHoldDown);
    bindBoolOutput(objectBindingKeys::kHoldLeft, mHoldLeft);
    bindBoolOutput(objectBindingKeys::kHoldRight, mHoldRight);
    bindBoolOutput(objectBindingKeys::kHoldLSPush, mHoldLSPush);
    bindBoolOutput(objectBindingKeys::kHoldRSPush, mHoldRSPush);
}

void SeqQueryControllerReleaseMaskChecker::bindParameters() {
    bindObjectInput(objectBindingKeys::kControllerReleaseMask, mControllerReleaseMask);
    bindBoolOutput(objectBindingKeys::kReleaseA, mReleaseA);
    bindBoolOutput(objectBindingKeys::kReleaseB, mReleaseB);
    bindBoolOutput(objectBindingKeys::kReleaseX, mReleaseX);
    bindBoolOutput(objectBindingKeys::kReleaseY, mReleaseY);
    bindBoolOutput(objectBindingKeys::kReleaseL, mReleaseL);
    bindBoolOutput(objectBindingKeys::kReleaseR, mReleaseR);
    bindBoolOutput(objectBindingKeys::kReleaseZL, mReleaseZL);
    bindBoolOutput(objectBindingKeys::kReleaseZR, mReleaseZR);
    bindBoolOutput(objectBindingKeys::kReleasePlus, mReleasePlus);
    bindBoolOutput(objectBindingKeys::kReleaseMinus, mReleaseMinus);
    bindBoolOutput(objectBindingKeys::kReleaseUp, mReleaseUp);
    bindBoolOutput(objectBindingKeys::kReleaseDown, mReleaseDown);
    bindBoolOutput(objectBindingKeys::kReleaseLeft, mReleaseLeft);
    bindBoolOutput(objectBindingKeys::kReleaseRight, mReleaseRight);
    bindBoolOutput(objectBindingKeys::kReleaseLSPush, mReleaseLSPush);
    bindBoolOutput(objectBindingKeys::kReleaseRSPush, mReleaseRSPush);
}

void SeqQueryControllerTrigMaskChecker::bindParameters() {
    bindObjectInput(objectBindingKeys::kControllerTrigMask, mControllerTrigMask);
    bindBoolOutput(objectBindingKeys::kTrigA, mTrigA);
    bindBoolOutput(objectBindingKeys::kTrigB, mTrigB);
    bindBoolOutput(objectBindingKeys::kTrigX, mTrigX);
    bindBoolOutput(objectBindingKeys::kTrigY, mTrigY);
    bindBoolOutput(objectBindingKeys::kTrigL, mTrigL);
    bindBoolOutput(objectBindingKeys::kTrigR, mTrigR);
    bindBoolOutput(objectBindingKeys::kTrigZL, mTrigZL);
    bindBoolOutput(objectBindingKeys::kTrigZR, mTrigZR);
    bindBoolOutput(objectBindingKeys::kTrigPlus, mTrigPlus);
    bindBoolOutput(objectBindingKeys::kTrigMinus, mTrigMinus);
    bindBoolOutput(objectBindingKeys::kTrigUp, mTrigUp);
    bindBoolOutput(objectBindingKeys::kTrigDown, mTrigDown);
    bindBoolOutput(objectBindingKeys::kTrigLeft, mTrigLeft);
    bindBoolOutput(objectBindingKeys::kTrigRight, mTrigRight);
    bindBoolOutput(objectBindingKeys::kTrigLSPush, mTrigLSPush);
    bindBoolOutput(objectBindingKeys::kTrigRSPush, mTrigRSPush);
}

}  // namespace game::ai
