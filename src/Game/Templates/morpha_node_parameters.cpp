#include "game/ai/gameMorphaNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AddOffset[] = "AddOffset";
inline constexpr char ApproachRatio[] = "ApproachRatio";
inline constexpr char AttackType[] = "AttackType";
inline constexpr char AvoidAngle[] = "AvoidAngle";
inline constexpr char BoneStepTime[] = "BoneStepTime";
inline constexpr char BoxSize[] = "BoxSize";
inline constexpr char CoreEdge[] = "CoreEdge";
inline constexpr char CorePos[] = "CorePos";
inline constexpr char CoreRot[] = "CoreRot";
inline constexpr char EndRot[] = "EndRot";
inline constexpr char ExtendRange[] = "ExtendRange";
inline constexpr char FirstAction[] = "FirstAction";
inline constexpr char Forward[] = "Forward";
inline constexpr char Index[] = "Index";
inline constexpr char IsAttentionEnable[] = "IsAttentionEnable";
inline constexpr char IsEdge[] = "IsEdge";
inline constexpr char IsFixedMove[] = "IsFixedMove";
inline constexpr char IsHalfPhase[] = "IsHalfPhase";
inline constexpr char IsInBox[] = "IsInBox";
inline constexpr char IsLastDamage[] = "IsLastDamage";
inline constexpr char IsPutOut[] = "IsPutOut";
inline constexpr char IsRush[] = "IsRush";
inline constexpr char IsRushEnd[] = "IsRushEnd";
inline constexpr char IsShrinkEnd[] = "IsShrinkEnd";
inline constexpr char IsStop[] = "IsStop";
inline constexpr char IsSubTentacleSummon[] = "IsSubTentacleSummon";
inline constexpr char IsSubTentacleSummonEmit[] = "IsSubTentacleSummonEmit";
inline constexpr char IsSwipeChildAppear[] = "IsSwipeChildAppear";
inline constexpr char IsTransitionDesired[] = "IsTransitionDesired";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char JumpHight[] = "JumpHight";
inline constexpr char Length[] = "Length";
inline constexpr char LongJumpHight[] = "LongJumpHight";
inline constexpr char LongJumpLength[] = "LongJumpLength";
inline constexpr char MoveTarget[] = "MoveTarget";
inline constexpr char NearDist[] = "NearDist";
inline constexpr char NextTentacleAttack[] = "NextTentacleAttack";
inline constexpr char OppositionIndex[] = "OppositionIndex";
inline constexpr char ParentPos[] = "ParentPos";
inline constexpr char ParentTargetPos[] = "ParentTargetPos";
inline constexpr char PointA[] = "PointA";
inline constexpr char PointARot[] = "PointARot";
inline constexpr char PointB[] = "PointB";
inline constexpr char PointBRot[] = "PointBRot";
inline constexpr char Pos01[] = "Pos01";
inline constexpr char Pos02[] = "Pos02";
inline constexpr char Pos03[] = "Pos03";
inline constexpr char Pos04[] = "Pos04";
inline constexpr char Position[] = "Position";
inline constexpr char PreparationEnd[] = "PreparationEnd";
inline constexpr char RandSlamWight[] = "RandSlamWight";
inline constexpr char RandSlideWight[] = "RandSlideWight";
inline constexpr char RandSpinWight[] = "RandSpinWight";
inline constexpr char RandSwipWight[] = "RandSwipWight";
inline constexpr char RangeFix[] = "RangeFix";
inline constexpr char Rot01[] = "Rot01";
inline constexpr char Rot02[] = "Rot02";
inline constexpr char Rot03[] = "Rot03";
inline constexpr char Rot04[] = "Rot04";
inline constexpr char RotInit[] = "RotInit";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char RotStep[] = "RotStep";
inline constexpr char RotStopStep[] = "RotStopStep";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char RoundTripCount[] = "RoundTripCount";
inline constexpr char RushAttackApprochRate[] = "RushAttackApprochRate";
inline constexpr char RushAttackMoveSpeed[] = "RushAttackMoveSpeed";
inline constexpr char RushAttackReturnApprochRate[] = "RushAttackReturnApprochRate";
inline constexpr char RushAttackReturnRotMaxSpeed[] = "RushAttackReturnRotMaxSpeed";
inline constexpr char RushAttackReturnSpeed[] = "RushAttackReturnSpeed";
inline constexpr char ServiceTime[] = "ServiceTime";
inline constexpr char ShrinkMaxRatio[] = "ShrinkMaxRatio";
inline constexpr char ShrinkMinRatio[] = "ShrinkMinRatio";
inline constexpr char ShrinkMode[] = "ShrinkMode";
inline constexpr char ShrinkRatioMax[] = "ShrinkRatioMax";
inline constexpr char ShrinkRatioMaxInnner[] = "ShrinkRatioMaxInnner";
inline constexpr char ShrinkTime[] = "ShrinkTime";
inline constexpr char ShrinkWaitTime[] = "ShrinkWaitTime";
inline constexpr char SmallJumpCount[] = "SmallJumpCount";
inline constexpr char Speed[] = "Speed";
inline constexpr char StageOffset[] = "StageOffset";
inline constexpr char SubMaxNum[] = "SubMaxNum";
inline constexpr char TargetLinearVel[] = "TargetLinearVel";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetRot[] = "TargetRot";
inline constexpr char TargetVelocity[] = "TargetVelocity";
inline constexpr char TentaclePos[] = "TentaclePos";
inline constexpr char TimeOut[] = "TimeOut";
inline constexpr char Velocity[] = "Velocity";
}  // namespace parameterKeys

void ExecuteMorphaRandomJump::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::JumpHight, mJumpHight);
    bindFloatInput(parameterKeys::Length, mLength);
    bindIntInput(parameterKeys::SmallJumpCount, mSmallJumpCount);
    bindFloatInput(parameterKeys::LongJumpHight, mLongJumpHight);
    bindFloatInput(parameterKeys::LongJumpLength, mLongJumpLength);
    bindFloatInput(parameterKeys::AvoidAngle, mAvoidAngle);
}

void ExecuteMorphaRushAttack::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RushAttackMoveSpeed, mRushAttackMoveSpeed);
    bindFloatInput(parameterKeys::RushAttackApprochRate, mRushAttackApprochRate);
    bindFloatInput(parameterKeys::RushAttackReturnSpeed, mRushAttackReturnSpeed);
    bindFloatInput(parameterKeys::RushAttackReturnApprochRate, mRushAttackReturnApprochRate);
    bindFloatInput(parameterKeys::RushAttackReturnRotMaxSpeed, mRushAttackReturnRotMaxSpeed);
    bindBoolOutput(parameterKeys::IsRush, mIsRush);
    bindBoolOutput(parameterKeys::IsRushEnd, mIsRushEnd);
}

void ExecuteMorphaSpinMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RotSpeed, mRotSpeed);
    bindFloatInput(parameterKeys::ShrinkWaitTime, mShrinkWaitTime);
    bindFloatInput(parameterKeys::ShrinkTime, mShrinkTime);
    bindFloatInput(parameterKeys::ShrinkMinRatio, mShrinkMinRatio);
    bindFloatInput(parameterKeys::ShrinkMaxRatio, mShrinkMaxRatio);
    bindBoolInput(parameterKeys::IsStop, mIsStop);
    bindFloatInput(parameterKeys::RotStep, mRotStep);
    bindFloatInput(parameterKeys::RotStopStep, mRotStopStep);
    bindFloatInput(parameterKeys::RotInit, mRotInit);
    bindBoolInput(parameterKeys::EndRot, mEndRot);
    bindVectorOutput(parameterKeys::MoveTarget, mMoveTarget);
    bindVectorOutput(parameterKeys::Forward, mForward);
}

void ExecuteMorphaSubTentaclePos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::ParentTargetPos, mParentTargetPos);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolInput(parameterKeys::IsFixedMove, mIsFixedMove);
    bindIntInput(parameterKeys::SubMaxNum, mSubMaxNum);
    bindVectorInput(parameterKeys::TargetVelocity, mTargetVelocity);
    bindVectorInput(parameterKeys::TargetRot, mTargetRot);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsInBox, mIsInBox);
    bindVectorOutput(parameterKeys::CorePos, mCorePos);
    bindObjectOutput(parameterKeys::CoreRot, mCoreRot);
    bindBoolOutput(parameterKeys::IsEdge, mIsEdge);
    bindBoolOutput(parameterKeys::CoreEdge, mCoreEdge);
}

void ExecuteMorphaSwarmRandomTentaclePos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolInput(parameterKeys::IsFixedMove, mIsFixedMove);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsInBox, mIsInBox);
    bindBoolOutput(parameterKeys::IsEdge, mIsEdge);
}

void ExecuteMorphaTentacleExtendAS::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::ExtendRange, mExtendRange);
    bindBoolInput(parameterKeys::ShrinkMode, mShrinkMode);
    bindBoolInput(parameterKeys::RangeFix, mRangeFix);
    bindFloatInput(parameterKeys::ApproachRatio, mApproachRatio);
    bindFloatInput(parameterKeys::ShrinkRatioMax, mShrinkRatioMax);
    bindFloatInput(parameterKeys::ShrinkRatioMaxInnner, mShrinkRatioMaxInnner);
    bindBoolOutput(parameterKeys::IsShrinkEnd, mIsShrinkEnd);
}

void ExecuteMorphaTentacleRideMove::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::BoneStepTime, mBoneStepTime);
    bindFloatInput(parameterKeys::ServiceTime, mServiceTime);
    bindIntInput(parameterKeys::RoundTripCount, mRoundTripCount);
    bindIntInput(parameterKeys::OppositionIndex, mOppositionIndex);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindVectorOutput(parameterKeys::TargetPosition, mTargetPosition);
    bindBoolOutput(parameterKeys::PreparationEnd, mPreparationEnd);
    bindBoolOutput(parameterKeys::IsPutOut, mIsPutOut);
    bindBoolOutput(parameterKeys::IsSwipeChildAppear, mIsSwipeChildAppear);
    bindBoolOutput(parameterKeys::IsTransitionDesired, mIsTransitionDesired);
    bindBoolOutput(parameterKeys::IsAttentionEnable, mIsAttentionEnable);
    bindBoolOutput(parameterKeys::IsSubTentacleSummon, mIsSubTentacleSummon);
    bindBoolOutput(parameterKeys::IsSubTentacleSummonEmit, mIsSubTentacleSummonEmit);
}

void OneShotMorphaCalcNextAction::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsLastDamage, mIsLastDamage);
    bindFloatInput(parameterKeys::BoxSize, mBoxSize);
    bindFloatInput(parameterKeys::RandSlamWight, mRandSlamWight);
    bindFloatInput(parameterKeys::RandSwipWight, mRandSwipWight);
    bindFloatInput(parameterKeys::RandSlideWight, mRandSlideWight);
    bindFloatInput(parameterKeys::RandSpinWight, mRandSpinWight);
    bindIntOutput(parameterKeys::AttackType, mAttackType);
}

void QueryMorphaGetTentaclePos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::StageOffset, mStageOffset);
    bindFloatInput(parameterKeys::AddOffset, mAddOffset);
    bindIntInput(parameterKeys::NextTentacleAttack, mNextTentacleAttack);
    bindFloatInput(parameterKeys::TimeOut, mTimeOut);
    bindFloatInput(parameterKeys::NearDist, mNearDist);
    bindBoolInput(parameterKeys::FirstAction, mFirstAction);
    bindBoolInput(parameterKeys::IsFixedMove, mIsFixedMove);
    bindBoolInput(parameterKeys::IsHalfPhase, mIsHalfPhase);
    bindVectorOutput(parameterKeys::TentaclePos, mTentaclePos);
}

void QueryMorphaGetTentacleSubPos::bindParameters() {
    bindVectorInput(parameterKeys::ParentPos, mParentPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::NextTentacleAttack, mNextTentacleAttack);
    bindFloatInput(parameterKeys::BoxSize, mBoxSize);
    bindVectorInput(parameterKeys::TargetLinearVel, mTargetLinearVel);
    bindVectorOutput(parameterKeys::PointA, mPointA);
    bindVectorOutput(parameterKeys::PointB, mPointB);
    bindObjectOutput(parameterKeys::PointARot, mPointARot);
    bindObjectOutput(parameterKeys::PointBRot, mPointBRot);
}

void QueryMorphaSpinSubPos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos01, mPos01);
    bindVectorOutput(parameterKeys::Pos02, mPos02);
    bindVectorOutput(parameterKeys::Pos03, mPos03);
    bindVectorOutput(parameterKeys::Pos04, mPos04);
    bindObjectOutput(parameterKeys::Rot01, mRot01);
    bindObjectOutput(parameterKeys::Rot02, mRot02);
    bindObjectOutput(parameterKeys::Rot03, mRot03);
    bindObjectOutput(parameterKeys::Rot04, mRot04);
}

}  // namespace game::ai
