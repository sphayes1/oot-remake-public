#include "game/ai/gameAutoNodeParameters39.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char AbyssLength[] = "AbyssLength";
inline constexpr char AddValue[] = "AddValue";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char CurColor[] = "CurColor";
inline constexpr char CurrentValue[] = "CurrentValue";
inline constexpr char DiggingHoleLotteryResult[] = "DiggingHoleLotteryResult";
inline constexpr char Dir[] = "Dir";
inline constexpr char Distance[] = "Distance";
inline constexpr char DistanceSpilitPoeFarthestFromHomePos[] = "DistanceSpilitPoeFarthestFromHomePos";
inline constexpr char F32[] = "F32";
inline constexpr char FromVec[] = "FromVec";
inline constexpr char Gear[] = "Gear";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char IgnoreNum[] = "IgnoreNum";
inline constexpr char Index[] = "Index";
inline constexpr char InitialValue[] = "InitialValue";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsCalcStepRate[] = "IsCalcStepRate";
inline constexpr char IsCatch[] = "IsCatch";
inline constexpr char IsDebugForceNoTurnCollect[] = "IsDebugForceNoTurnCollect";
inline constexpr char IsDisableLookIKAtReceiveTerror[] = "IsDisableLookIKAtReceiveTerror";
inline constexpr char IsDispDebugDraw[] = "IsDispDebugDraw";
inline constexpr char IsDispDebugInfoGiveWayInfo[] = "IsDispDebugInfoGiveWayInfo";
inline constexpr char IsDispDestinationAnchor[] = "IsDispDestinationAnchor";
inline constexpr char IsDispDiggingHoleEndWaitEventArea[] = "IsDispDiggingHoleEndWaitEventArea";
inline constexpr char IsDispDiggingHoleIsNearToPlayerArea[] = "IsDispDiggingHoleIsNearToPlayerArea";
inline constexpr char IsDispDiggingHoleStartEventArea[] = "IsDispDiggingHoleStartEventArea";
inline constexpr char IsDispModelAlphaInformation[] = "IsDispModelAlphaInformation";
inline constexpr char IsDispOuterCircle[] = "IsDispOuterCircle";
inline constexpr char IsDispRailMoveInformation[] = "IsDispRailMoveInformation";
inline constexpr char IsDispTiltArea[] = "IsDispTiltArea";
inline constexpr char IsEnforcingDiggingHoleLottery[] = "IsEnforcingDiggingHoleLottery";
inline constexpr char IsFlyTurnLeft[] = "IsFlyTurnLeft";
inline constexpr char IsForceRestCurrentPoint[] = "IsForceRestCurrentPoint";
inline constexpr char IsFound[] = "IsFound";
inline constexpr char IsIn[] = "IsIn";
inline constexpr char IsInBox[] = "IsInBox";
inline constexpr char IsLeft[] = "IsLeft";
inline constexpr char IsLookAtPlayer[] = "IsLookAtPlayer";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOutside[] = "IsOutside";
inline constexpr char IsOutsideTerritory[] = "IsOutsideTerritory";
inline constexpr char IsPassedLimit[] = "IsPassedLimit";
inline constexpr char IsReceiverd[] = "IsReceiverd";
inline constexpr char IsResetEnter[] = "IsResetEnter";
inline constexpr char IsShowForbidAutoPlacementArea[] = "IsShowForbidAutoPlacementArea";
inline constexpr char IsSquareRoot[] = "IsSquareRoot";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidAll[] = "IsValidAll";
inline constexpr char LRAngle[] = "LRAngle";
inline constexpr char Length[] = "Length";
inline constexpr char LimitSec[] = "LimitSec";
inline constexpr char LineD[] = "LineD";
inline constexpr char LineP[] = "LineP";
inline constexpr char LinearaVelocity[] = "LinearaVelocity";
inline constexpr char Max[] = "Max";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Min[] = "Min";
inline constexpr char OutPos[] = "OutPos";
inline constexpr char Output[] = "Output";
inline constexpr char PlaneNormal[] = "PlaneNormal";
inline constexpr char PlanePos[] = "PlanePos";
inline constexpr char PlayTime[] = "PlayTime";
inline constexpr char PointPos[] = "PointPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char RailPointIndex[] = "RailPointIndex";
inline constexpr char Rate[] = "Rate";
inline constexpr char RayDir[] = "RayDir";
inline constexpr char RayStartPos[] = "RayStartPos";
inline constexpr char Result[] = "Result";
inline constexpr char Right[] = "Right";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char S32[] = "S32";
inline constexpr char ShootHeight[] = "ShootHeight";
inline constexpr char ShootInterval[] = "ShootInterval";
inline constexpr char ShootVel[] = "ShootVel";
inline constexpr char SoilState[] = "SoilState";
inline constexpr char Speed[] = "Speed";
inline constexpr char SquaredDistance[] = "SquaredDistance";
inline constexpr char StartForward[] = "StartForward";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char T[] = "T";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetValue[] = "TargetValue";
inline constexpr char TimerSec[] = "TimerSec";
inline constexpr char ToVec[] = "ToVec";
inline constexpr char UDAngle[] = "UDAngle";
inline constexpr char UpperAS[] = "UpperAS";
inline constexpr char UserRatioKey[] = "UserRatioKey";
inline constexpr char Value[] = "Value";
inline constexpr char WaitPositionOffsetType[] = "WaitPositionOffsetType";
inline constexpr char WallLength[] = "WallLength";
}  // namespace parameterKeys

void QueryLikeLikeEatPushPos::bindParameters() {
    bindFloatInput(parameterKeys::AbyssLength, mAbyssLength);
    bindFloatInput(parameterKeys::WallLength, mWallLength);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryLookIKCalcCurrentRotationPolarAngle::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindFloatOutput(parameterKeys::UDAngle, mUDAngle);
    bindFloatOutput(parameterKeys::LRAngle, mLRAngle);
}

void QueryMathAddCalc::bindParameters() {
    bindFloatInput(parameterKeys::CurrentValue, mCurrentValue);
    bindFloatInput(parameterKeys::TargetValue, mTargetValue);
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathAddContinuation::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetEnter, mIsResetEnter);
    bindBoolSetting(parameterKeys::IsCalcStepRate, mIsCalcStepRate);
    bindFloatInput(parameterKeys::InitialValue, mInitialValue);
    bindFloatInput(parameterKeys::AddValue, mAddValue);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryMathCalcInputPositionProjectionToPlane::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindVectorInput(parameterKeys::PlaneNormal, mPlaneNormal);
    bindVectorInput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::OutPos, mOutPos);
}

void QueryMathCalcRayToPlaneHitPos::bindParameters() {
    bindVectorInput(parameterKeys::PlanePos, mPlanePos);
    bindVectorInput(parameterKeys::PlaneNormal, mPlaneNormal);
    bindVectorInput(parameterKeys::RayStartPos, mRayStartPos);
    bindVectorInput(parameterKeys::RayDir, mRayDir);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryMathCalcSquaredDistancePointToLine::bindParameters() {
    bindBoolSetting(parameterKeys::IsSquareRoot, mIsSquareRoot);
    bindVectorInput(parameterKeys::PointPos, mPointPos);
    bindVectorInput(parameterKeys::LineP, mLineP);
    bindVectorInput(parameterKeys::LineD, mLineD);
    bindFloatOutput(parameterKeys::SquaredDistance, mSquaredDistance);
    bindFloatOutput(parameterKeys::T, mT);
}

void QueryMathChaseVec3fToVec3f::bindParameters() {
    bindVectorInput(parameterKeys::FromVec, mFromVec);
    bindVectorInput(parameterKeys::ToVec, mToVec);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindVectorOutput(parameterKeys::Result, mResult);
    bindBoolOutput(parameterKeys::IsArrived, mIsArrived);
}

void QueryMathClampS32::bindParameters() {
    bindIntInput(parameterKeys::Min, mMin);
    bindIntInput(parameterKeys::Value, mValue);
    bindIntInput(parameterKeys::Max, mMax);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryMathRandomF32Once::bindParameters() {
    bindFloatSetting(parameterKeys::Min, mMin);
    bindFloatSetting(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void QueryMathRandomS32OnceIgnoreNumber::bindParameters() {
    bindIntInput(parameterKeys::Min, mMin);
    bindIntInput(parameterKeys::Max, mMax);
    bindIntInput(parameterKeys::IgnoreNum, mIgnoreNum);
    bindIntOutput(parameterKeys::Output, mOutput);
}

void QueryMessageCrushActorReceiveMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolOutput(parameterKeys::IsReceiverd, mIsReceiverd);
}

void QueryMessageFallingRockReceiveMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolOutput(parameterKeys::IsReceiverd, mIsReceiverd);
}

void QueryMiniGameDiggingHoleGetNearestDemoLocatorData::bindParameters() {
    bindStringOutput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Right, mRight);
}

void QueryMiniGameDiggingHoleSoilMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::SoilState, mSoilState);
}

void QueryMiniGameTimer::bindParameters() {
    bindIntInput(parameterKeys::LimitSec, mLimitSec);
    bindBoolOutput(parameterKeys::IsPassedLimit, mIsPassedLimit);
    bindIntOutput(parameterKeys::TimerSec, mTimerSec);
}

void QueryMoblinClubGetNearestShootablePosAndDist::bindParameters() {
    bindBoolOutput(parameterKeys::IsFound, mIsFound);
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryMorphaIsInBox::bindParameters() {
    bindFloatInput(parameterKeys::Length, mLength);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsInBox, mIsInBox);
}

void QueryMorphaRotationCenter::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorOutput(parameterKeys::CenterPos, mCenterPos);
}

void QueryMorphaTentacleGetAvoidDir::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::Dir, mDir);
}

void QueryMorphaTentacleIsCatchStart::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Length, mLength);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindBoolOutput(parameterKeys::IsCatch, mIsCatch);
    bindBoolOutput(parameterKeys::IsLeft, mIsLeft);
}

void QueryMorphaTentacleSwarmRot::bindParameters() {
    bindVectorInput(parameterKeys::StartForward, mStartForward);
    bindBoolInput(parameterKeys::IsIn, mIsIn);
    bindVectorOutput(parameterKeys::TargetDir, mTargetDir);
}

void QueryMorphaTentacleSwipeLeftRight::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsLeft, mIsLeft);
}

void QueryMoveFireWallCalcAngularVelocity::bindParameters() {
    bindVectorInput(parameterKeys::LinearaVelocity, mLinearaVelocity);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryNaviASGetHoldEventInfoBindFairyFromPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryNaviGetWaitPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindIntOutput(parameterKeys::WaitPositionOffsetType, mWaitPositionOffsetType);
}

void QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio::bindParameters() {
    bindStringInput(parameterKeys::UserRatioKey, mUserRatioKey);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsOutside, mIsOutside);
}

void QueryNestIsTargetSlotOutsideOfTerritory::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsOutsideTerritory, mIsOutsideTerritory);
}

void QueryNpcBlockerDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispOuterCircle, mIsDispOuterCircle);
    bindBoolOutput(parameterKeys::IsDispDestinationAnchor, mIsDispDestinationAnchor);
    bindBoolOutput(parameterKeys::IsDispTiltArea, mIsDispTiltArea);
    bindBoolOutput(parameterKeys::IsDisableLookIKAtReceiveTerror, mIsDisableLookIKAtReceiveTerror);
}

void QueryNpcBlockerIsSensorHitAny::bindParameters() {
    bindStringInput(parameterKeys::ControllerName, mControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcDampe001DebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDiggingHoleIsNearToPlayerArea, mIsDispDiggingHoleIsNearToPlayerArea);
    bindBoolOutput(parameterKeys::IsDispDiggingHoleStartEventArea, mIsDispDiggingHoleStartEventArea);
    bindBoolOutput(parameterKeys::IsDispDiggingHoleEndWaitEventArea, mIsDispDiggingHoleEndWaitEventArea);
    bindBoolOutput(parameterKeys::IsEnforcingDiggingHoleLottery, mIsEnforcingDiggingHoleLottery);
    bindIntOutput(parameterKeys::DiggingHoleLotteryResult, mDiggingHoleLotteryResult);
}

void QueryNpcDampe002GetDampeRaceParamFireBall::bindParameters() {
    bindIntOutput(parameterKeys::ShootInterval, mShootInterval);
    bindFloatOutput(parameterKeys::ShootVel, mShootVel);
    bindFloatOutput(parameterKeys::ShootHeight, mShootHeight);
}

void QueryNpcDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDebugInfoGiveWayInfo, mIsDispDebugInfoGiveWayInfo);
    bindBoolOutput(parameterKeys::IsDebugForceNoTurnCollect, mIsDebugForceNoTurnCollect);
}

void QueryNpcFairyDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDebugDraw, mIsDispDebugDraw);
    bindIntOutput(parameterKeys::CurColor, mCurColor);
}

void QueryNpcFairyShouldMoveTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryNpcGetMoveControlInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
    bindBoolOutput(parameterKeys::IsLookAtPlayer, mIsLookAtPlayer);
    bindIntOutput(parameterKeys::Gear, mGear);
    bindStringOutput(parameterKeys::UpperAS, mUpperAS);
    bindFloatOutput(parameterKeys::PlayTime, mPlayTime);
}

void QueryNpcGuidePoeDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispModelAlphaInformation, mIsDispModelAlphaInformation);
    bindBoolOutput(parameterKeys::IsDispRailMoveInformation, mIsDispRailMoveInformation);
}

void QueryNpcGuidePoeGetIsFlyTurnLeft::bindParameters() {
    bindIntInput(parameterKeys::RailPointIndex, mRailPointIndex);
    bindBoolOutput(parameterKeys::IsFlyTurnLeft, mIsFlyTurnLeft);
}

void QueryNpcHylia048BottleShopGetSplitPoeData::bindParameters() {
    bindBoolOutput(parameterKeys::IsValidAll, mIsValidAll);
    bindFloatOutput(parameterKeys::DistanceSpilitPoeFarthestFromHomePos, mDistanceSpilitPoeFarthestFromHomePos);
}

void QueryNpcHyliaRunningManChildDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsForceRestCurrentPoint, mIsForceRestCurrentPoint);
    bindBoolOutput(parameterKeys::IsShowForbidAutoPlacementArea, mIsShowForbidAutoPlacementArea);
}

}  // namespace game::ai
