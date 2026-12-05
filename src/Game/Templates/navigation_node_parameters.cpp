#include "game/ai/gameNavigationNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AABBMax[] = "AABBMax";
inline constexpr char AABBMin[] = "AABBMin";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActualGoalPos[] = "ActualGoalPos";
inline constexpr char ActualStartPos[] = "ActualStartPos";
inline constexpr char Affiliation[] = "Affiliation";
inline constexpr char AngleLimit[] = "AngleLimit";
inline constexpr char AnotherPos[] = "AnotherPos";
inline constexpr char AtArrivedDistance[] = "AtArrivedDistance";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char CenterDir[] = "CenterDir";
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char CheckDirection[] = "CheckDirection";
inline constexpr char CheckDistance[] = "CheckDistance";
inline constexpr char ClosestPointSearchRadius[] = "ClosestPointSearchRadius";
inline constexpr char ConsiderTerritory[] = "ConsiderTerritory";
inline constexpr char ContinueAddSearchAngle[] = "ContinueAddSearchAngle";
inline constexpr char ContinueReduceDistRatio[] = "ContinueReduceDistRatio";
inline constexpr char ContinueReduceRejectDistRatio[] = "ContinueReduceRejectDistRatio";
inline constexpr char Counter[] = "Counter";
inline constexpr char CursorPos[] = "CursorPos";
inline constexpr char DirRandomMinRatio[] = "DirRandomMinRatio";
inline constexpr char DirRangeDeg[] = "DirRangeDeg";
inline constexpr char DirToContactFire[] = "DirToContactFire";
inline constexpr char Direction[] = "Direction";
inline constexpr char Dist[] = "Dist";
inline constexpr char Distance[] = "Distance";
inline constexpr char DistanceOnRail[] = "DistanceOnRail";
inline constexpr char EmotionTime[] = "EmotionTime";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char FacePos[] = "FacePos";
inline constexpr char FinalPos[] = "FinalPos";
inline constexpr char ForwardDir[] = "ForwardDir";
inline constexpr char ForwardDirDistCoefficient[] = "ForwardDirDistCoefficient";
inline constexpr char FurthestHitPos[] = "FurthestHitPos";
inline constexpr char GoalPosition[] = "GoalPosition";
inline constexpr char HasLineOfSight[] = "HasLineOfSight";
inline constexpr char HeadPosition[] = "HeadPosition";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char IgnoreOppsiteDirToFace[] = "IgnoreOppsiteDirToFace";
inline constexpr char IsAllSuccess[] = "IsAllSuccess";
inline constexpr char IsAwayFromFire[] = "IsAwayFromFire";
inline constexpr char IsCancelAtEnemyAttention[] = "IsCancelAtEnemyAttention";
inline constexpr char IsCancelAtObjectAttention[] = "IsCancelAtObjectAttention";
inline constexpr char IsCheckBackward[] = "IsCheckBackward";
inline constexpr char IsCheckCounter[] = "IsCheckCounter";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsCliff[] = "IsCliff";
inline constexpr char IsContactFire[] = "IsContactFire";
inline constexpr char IsEmotionChange[] = "IsEmotionChange";
inline constexpr char IsLockOnAsEnemy[] = "IsLockOnAsEnemy";
inline constexpr char IsMoveAsEnemy[] = "IsMoveAsEnemy";
inline constexpr char IsOnEndPoint[] = "IsOnEndPoint";
inline constexpr char IsOnRail[] = "IsOnRail";
inline constexpr char IsOnRailPoint[] = "IsOnRailPoint";
inline constexpr char IsResultValid[] = "IsResultValid";
inline constexpr char IsSelectNearestGoal[] = "IsSelectNearestGoal";
inline constexpr char IsUpdateResultDir[] = "IsUpdateResultDir";
inline constexpr char IsUseBasePos[] = "IsUseBasePos";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidActorLink[] = "IsValidActorLink";
inline constexpr char IsValidActualGoalPos[] = "IsValidActualGoalPos";
inline constexpr char IsValidActualStartPos[] = "IsValidActualStartPos";
inline constexpr char IsValidAnotherPos[] = "IsValidAnotherPos";
inline constexpr char IsValidFinalPos[] = "IsValidFinalPos";
inline constexpr char IsValidHitPos[] = "IsValidHitPos";
inline constexpr char IsValidRot[] = "IsValidRot";
inline constexpr char IsValidTargetInfo[] = "IsValidTargetInfo";
inline constexpr char IsValidVelocity[] = "IsValidVelocity";
inline constexpr char IsWarp[] = "IsWarp";
inline constexpr char LOSResult[] = "LOSResult";
inline constexpr char LOSResultMode[] = "LOSResultMode";
inline constexpr char Length[] = "Length";
inline constexpr char LockOnPosition[] = "LockOnPosition";
inline constexpr char LookAtPos[] = "LookAtPos";
inline constexpr char LookTarget[] = "LookTarget";
inline constexpr char LookTimeSec[] = "LookTimeSec";
inline constexpr char LookWorldPos[] = "LookWorldPos";
inline constexpr char MaxFovy[] = "MaxFovy";
inline constexpr char MaxFovyAABBAreaRate[] = "MaxFovyAABBAreaRate";
inline constexpr char MessageExtensionId[] = "MessageExtensionId";
inline constexpr char MinFovy[] = "MinFovy";
inline constexpr char MinFovyAABBAreaRate[] = "MinFovyAABBAreaRate";
inline constexpr char NerestIndex[] = "NerestIndex";
inline constexpr char NextRailPointIndex[] = "NextRailPointIndex";
inline constexpr char NumChecks[] = "NumChecks";
inline constexpr char OnRailPointIndex[] = "OnRailPointIndex";
inline constexpr char OverHeadPos[] = "OverHeadPos";
inline constexpr char PointPos[] = "PointPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PrevRailPointIndex[] = "PrevRailPointIndex";
inline constexpr char RadiusLimit[] = "RadiusLimit";
inline constexpr char RailIndex[] = "RailIndex";
inline constexpr char Range[] = "Range";
inline constexpr char RejectDistRatio[] = "RejectDistRatio";
inline constexpr char ResetSearchPathContinueCount[] = "ResetSearchPathContinueCount";
inline constexpr char ResultDir[] = "ResultDir";
inline constexpr char RootPos[] = "RootPos";
inline constexpr char RootPosition[] = "RootPosition";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SearchNextPathRadius[] = "SearchNextPathRadius";
inline constexpr char SearchPathContinueCount[] = "SearchPathContinueCount";
inline constexpr char SetCheckDirection[] = "SetCheckDirection";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char StartPosition[] = "StartPosition";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TerritoryUserRatioKey[] = "TerritoryUserRatioKey";
inline constexpr char ToleranceAngle[] = "ToleranceAngle";
inline constexpr char TypeName[] = "TypeName";
inline constexpr char UseClosestPointSearchRadius[] = "UseClosestPointSearchRadius";
inline constexpr char UseFinalPosForFurthestHitPos[] = "UseFinalPosForFurthestHitPos";
inline constexpr char UseStartPos[] = "UseStartPos";
inline constexpr char UseStartPosition[] = "UseStartPosition";
inline constexpr char ValidDistance[] = "ValidDistance";
inline constexpr char Velocity[] = "Velocity";
}  // namespace parameterKeys

void QueryActorGetNearestPointOnRail::bindParameters() {
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
    bindFloatInput(parameterKeys::DistanceOnRail, mDistanceOnRail);
    bindBoolInput(parameterKeys::IsUseBasePos, mIsUseBasePos);
    bindVectorInput(parameterKeys::BasePos, mBasePos);
    bindVectorOutput(parameterKeys::PointPos, mPointPos);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsOnRail, mIsOnRail);
    bindIntOutput(parameterKeys::NextRailPointIndex, mNextRailPointIndex);
    bindIntOutput(parameterKeys::PrevRailPointIndex, mPrevRailPointIndex);
    bindBoolOutput(parameterKeys::IsOnRailPoint, mIsOnRailPoint);
    bindIntOutput(parameterKeys::OnRailPointIndex, mOnRailPointIndex);
    bindBoolOutput(parameterKeys::IsOnEndPoint, mIsOnEndPoint);
}

void QueryPathfindingCheckLineOfSight::bindParameters() {
    bindBoolInput(parameterKeys::UseStartPosition, mUseStartPosition);
    bindVectorInput(parameterKeys::StartPosition, mStartPosition);
    bindVectorInput(parameterKeys::GoalPosition, mGoalPosition);
    bindBoolOutput(parameterKeys::HasLineOfSight, mHasLineOfSight);
    bindBoolOutput(parameterKeys::IsValidActualStartPos, mIsValidActualStartPos);
    bindVectorOutput(parameterKeys::ActualStartPos, mActualStartPos);
    bindBoolOutput(parameterKeys::IsValidActualGoalPos, mIsValidActualGoalPos);
    bindVectorOutput(parameterKeys::ActualGoalPos, mActualGoalPos);
    bindBoolOutput(parameterKeys::IsValidFinalPos, mIsValidFinalPos);
    bindVectorOutput(parameterKeys::FinalPos, mFinalPos);
    bindBoolOutput(parameterKeys::IsValidHitPos, mIsValidHitPos);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryGetNaviAttentionInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValidActorLink, mIsValidActorLink);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
    bindFloatOutput(parameterKeys::Range, mRange);
    bindFloatOutput(parameterKeys::AtArrivedDistance, mAtArrivedDistance);
    bindIntOutput(parameterKeys::Affiliation, mAffiliation);
    bindVectorOutput(parameterKeys::LockOnPosition, mLockOnPosition);
    bindIntOutput(parameterKeys::MessageExtensionId, mMessageExtensionId);
    bindBoolOutput(parameterKeys::IsMoveAsEnemy, mIsMoveAsEnemy);
    bindBoolOutput(parameterKeys::IsLockOnAsEnemy, mIsLockOnAsEnemy);
}

void QueryPathfindingCheckLineOfSightWithLimitedAngle::bindParameters() {
    bindIntSetting(parameterKeys::LOSResultMode, mLOSResultMode);
    bindBoolSetting(parameterKeys::UseFinalPosForFurthestHitPos, mUseFinalPosForFurthestHitPos);
    bindVectorInput(parameterKeys::CenterDir, mCenterDir);
    bindFloatInput(parameterKeys::DirRangeDeg, mDirRangeDeg);
    bindIntInput(parameterKeys::NumChecks, mNumChecks);
    bindFloatInput(parameterKeys::Dist, mDist);
    bindBoolInput(parameterKeys::IsSelectNearestGoal, mIsSelectNearestGoal);
    bindBoolInput(parameterKeys::ConsiderTerritory, mConsiderTerritory);
    bindStringInput(parameterKeys::TerritoryUserRatioKey, mTerritoryUserRatioKey);
    bindIntInput(parameterKeys::CharacterType, mCharacterType);
    bindBoolInput(parameterKeys::UseStartPos, mUseStartPos);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorOutput(parameterKeys::FurthestHitPos, mFurthestHitPos);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::LOSResult, mLOSResult);
    bindBoolOutput(parameterKeys::IsAllSuccess, mIsAllSuccess);
}

void ExecuteNaviBallonMessageRequest::bindParameters() {
    bindStringOutput(parameterKeys::TypeName, mTypeName);
    bindBoolOutput(parameterKeys::IsEmotionChange, mIsEmotionChange);
    bindIntOutput(parameterKeys::EmotionType, mEmotionType);
    bindFloatOutput(parameterKeys::EmotionTime, mEmotionTime);
    bindIntOutput(parameterKeys::LookTarget, mLookTarget);
    bindFloatOutput(parameterKeys::LookTimeSec, mLookTimeSec);
    bindVectorOutput(parameterKeys::LookWorldPos, mLookWorldPos);
    bindBoolOutput(parameterKeys::IsCancelAtObjectAttention, mIsCancelAtObjectAttention);
    bindBoolOutput(parameterKeys::IsCancelAtEnemyAttention, mIsCancelAtEnemyAttention);
}

void QueryTargetGetTargetInfoForNavi::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValidTargetInfo, mIsValidTargetInfo);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::CursorPos, mCursorPos);
    bindVectorOutput(parameterKeys::LookAtPos, mLookAtPos);
    bindVectorOutput(parameterKeys::OverHeadPos, mOverHeadPos);
    bindVectorOutput(parameterKeys::RootPos, mRootPos);
    bindBoolOutput(parameterKeys::IsValidRot, mIsValidRot);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindBoolOutput(parameterKeys::IsValidVelocity, mIsValidVelocity);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindVectorOutput(parameterKeys::ForwardDir, mForwardDir);
    bindFloatOutput(parameterKeys::Range, mRange);
    bindBoolOutput(parameterKeys::IsValidAnotherPos, mIsValidAnotherPos);
    bindVectorOutput(parameterKeys::AnotherPos, mAnotherPos);
}

void QueryCheckCliffWithLOS::bindParameters() {
    bindFloatSetting(parameterKeys::CheckDistance, mCheckDistance);
    bindBoolSetting(parameterKeys::IsCheckBackward, mIsCheckBackward);
    bindBoolSetting(parameterKeys::SetCheckDirection, mSetCheckDirection);
    bindVectorInput(parameterKeys::CheckDirection, mCheckDirection);
    bindIntInput(parameterKeys::CharacterType, mCharacterType);
    bindBoolOutput(parameterKeys::IsCliff, mIsCliff);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
    bindVectorOutput(parameterKeys::FinalPos, mFinalPos);
}

void QueryActorGetNearestPointOnRailInfo::bindParameters() {
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::PointPos, mPointPos);
    bindIntOutput(parameterKeys::NerestIndex, mNerestIndex);
    bindIntOutput(parameterKeys::NextRailPointIndex, mNextRailPointIndex);
    bindIntOutput(parameterKeys::PrevRailPointIndex, mPrevRailPointIndex);
    bindFloatOutput(parameterKeys::Length, mLength);
}

void QueryNaviGetPlayerInfo::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPosition, mTargetPosition);
    bindVectorOutput(parameterKeys::RootPosition, mRootPosition);
    bindVectorOutput(parameterKeys::HeadPosition, mHeadPosition);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindVectorOutput(parameterKeys::Speed, mSpeed);
    bindFloatOutput(parameterKeys::Range, mRange);
    bindBoolOutput(parameterKeys::IsWarp, mIsWarp);
    bindBoolOutput(parameterKeys::IsChild, mIsChild);
}

void ExecutePathfindingRequestPathWithAngleContinuouslyModule::bindParameters() {
    bindFloatSetting(parameterKeys::AngleLimit, mAngleLimit);
    bindFloatSetting(parameterKeys::RadiusLimit, mRadiusLimit);
    bindFloatSetting(parameterKeys::DirRandomMinRatio, mDirRandomMinRatio);
    bindFloatSetting(parameterKeys::ForwardDirDistCoefficient, mForwardDirDistCoefficient);
    bindFloatSetting(parameterKeys::RejectDistRatio, mRejectDistRatio);
    bindFloatSetting(parameterKeys::ContinueAddSearchAngle, mContinueAddSearchAngle);
    bindFloatSetting(parameterKeys::ContinueReduceDistRatio, mContinueReduceDistRatio);
    bindFloatSetting(parameterKeys::ContinueReduceRejectDistRatio, mContinueReduceRejectDistRatio);
    bindFloatSetting(parameterKeys::SearchNextPathRadius, mSearchNextPathRadius);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
    bindBoolInput(parameterKeys::ResetSearchPathContinueCount, mResetSearchPathContinueCount);
    bindIntOutput(parameterKeys::SearchPathContinueCount, mSearchPathContinueCount);
}

void QueryPathfindingCheckLineOfSightWithDir::bindParameters() {
    bindVectorInput(parameterKeys::Direction, mDirection);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolInput(parameterKeys::UseStartPos, mUseStartPos);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindBoolInput(parameterKeys::UseClosestPointSearchRadius, mUseClosestPointSearchRadius);
    bindFloatInput(parameterKeys::ClosestPointSearchRadius, mClosestPointSearchRadius);
    bindBoolOutput(parameterKeys::HasLineOfSight, mHasLineOfSight);
    bindBoolOutput(parameterKeys::IsValidActualStartPos, mIsValidActualStartPos);
    bindVectorOutput(parameterKeys::ActualStartPos, mActualStartPos);
    bindBoolOutput(parameterKeys::IsValidFinalPos, mIsValidFinalPos);
    bindVectorOutput(parameterKeys::FinalPos, mFinalPos);
    bindBoolOutput(parameterKeys::IsValidHitPos, mIsValidHitPos);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryPerceptionGetDirAwayFromAllies::bindParameters() {
    bindVectorInput(parameterKeys::FacePos, mFacePos);
    bindBoolInput(parameterKeys::IgnoreOppsiteDirToFace, mIgnoreOppsiteDirToFace);
    bindFloatInput(parameterKeys::ValidDistance, mValidDistance);
    bindBoolInput(parameterKeys::IsAwayFromFire, mIsAwayFromFire);
    bindBoolInput(parameterKeys::IsCheckCounter, mIsCheckCounter);
    bindFloatInput(parameterKeys::Counter, mCounter);
    bindBoolOutput(parameterKeys::IsResultValid, mIsResultValid);
    bindVectorOutput(parameterKeys::ResultDir, mResultDir);
    bindBoolOutput(parameterKeys::IsContactFire, mIsContactFire);
    bindVectorOutput(parameterKeys::DirToContactFire, mDirToContactFire);
    bindBoolOutput(parameterKeys::IsUpdateResultDir, mIsUpdateResultDir);
}

void QueryNaviGetHintCameraTargetInfo::bindParameters() {
    bindVectorOutput(parameterKeys::LookAtPos, mLookAtPos);
    bindFloatOutput(parameterKeys::ToleranceAngle, mToleranceAngle);
    bindVectorOutput(parameterKeys::AABBMin, mAABBMin);
    bindVectorOutput(parameterKeys::AABBMax, mAABBMax);
    bindFloatOutput(parameterKeys::MaxFovy, mMaxFovy);
    bindFloatOutput(parameterKeys::MinFovy, mMinFovy);
    bindFloatOutput(parameterKeys::MaxFovyAABBAreaRate, mMaxFovyAABBAreaRate);
    bindFloatOutput(parameterKeys::MinFovyAABBAreaRate, mMinFovyAABBAreaRate);
}

}  // namespace game::ai
