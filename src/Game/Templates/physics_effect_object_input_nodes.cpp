#include "game/ai/gamePhysicsEffectObjectInputNodes.h"

namespace game::ai {

namespace objectBindingKeys {
inline constexpr char kAcceleration[] = "Acceleration";
inline constexpr char kActor[] = "Actor";
inline constexpr char kAlpha[] = "Alpha";
inline constexpr char kAngle[] = "Angle";
inline constexpr char kAngularSpeed[] = "AngularSpeed";
inline constexpr char kAzimuthEnd[] = "AzimuthEnd";
inline constexpr char kAzimuthStart[] = "AzimuthStart";
inline constexpr char kBanAreaRangeEdgeMax[] = "BanAreaRangeEdgeMax";
inline constexpr char kBanAreaRangeEdgeMin[] = "BanAreaRangeEdgeMin";
inline constexpr char kBaseNormal[] = "BaseNormal";
inline constexpr char kBool[] = "Bool";
inline constexpr char kCameraPos[] = "CameraPos";
inline constexpr char kCameraRot[] = "CameraRot";
inline constexpr char kCenter[] = "Center";
inline constexpr char kCheckLayerHitMaskEntity[] = "CheckLayerHitMaskEntity";
inline constexpr char kCheckLayerHitMasksensor[] = "CheckLayerHitMasksensor";
inline constexpr char kCheckNormal[] = "CheckNormal";
inline constexpr char kColor[] = "Color";
inline constexpr char kCurrentIdealFirePillarLength[] = "CurrentIdealFirePillarLength";
inline constexpr char kCurrentTargetIndex[] = "CurrentTargetIndex";
inline constexpr char kDecelerationCurv[] = "DecelerationCurv";
inline constexpr char kDecelerationDistance[] = "DecelerationDistance";
inline constexpr char kDirection[] = "Direction";
inline constexpr char kDrawFrame[] = "DrawFrame";
inline constexpr char kElevationEnd[] = "ElevationEnd";
inline constexpr char kElevationStart[] = "ElevationStart";
inline constexpr char kEmitSoundInBanArea[] = "EmitSoundInBanArea";
inline constexpr char kEnableBanArea[] = "EnableBanArea";
inline constexpr char kEndIndex[] = "EndIndex";
inline constexpr char kEndPos[] = "EndPos";
inline constexpr char kFirePillarLength[] = "FirePillarLength";
inline constexpr char kFirePillarMaxLength[] = "FirePillarMaxLength";
inline constexpr char kFirePillarShootSpeed[] = "FirePillarShootSpeed";
inline constexpr char kForwardRadian[] = "ForwardRadian";
inline constexpr char kHalfSizeX[] = "HalfSizeX";
inline constexpr char kHalfSizeY[] = "HalfSizeY";
inline constexpr char kHalfSizeZ[] = "HalfSizeZ";
inline constexpr char kHandleSLink1[] = "HandleSLink1";
inline constexpr char kHandleSLink2[] = "HandleSLink2";
inline constexpr char kHandleSLink3[] = "HandleSLink3";
inline constexpr char kHandleSLink4[] = "HandleSLink4";
inline constexpr char kHitCastPosition[] = "HitCastPosition";
inline constexpr char kHitNormal[] = "HitNormal";
inline constexpr char kHitPos[] = "HitPos";
inline constexpr char kHitPosition[] = "HitPosition";
inline constexpr char kHitRigidBody[] = "HitRigidBody";
inline constexpr char kImpulse[] = "Impulse";
inline constexpr char kInConstraintName[] = "InConstraintName";
inline constexpr char kInnerAngle[] = "InnerAngle";
inline constexpr char kIsActive[] = "IsActive";
inline constexpr char kIsCharaConActorForceBack[] = "IsCharaConActorForceBack";
inline constexpr char kIsCheckSelf[] = "IsCheckSelf";
inline constexpr char kIsContactAnything[] = "IsContactAnything";
inline constexpr char kIsControlBox[] = "IsControlBox";
inline constexpr char kIsCylinder[] = "IsCylinder";
inline constexpr char kIsDebugDraw[] = "IsDebugDraw";
inline constexpr char kIsEmitEffectBySelf[] = "IsEmitEffectBySelf";
inline constexpr char kIsEnableRot[] = "IsEnableRot";
inline constexpr char kIsExtendCylinderEdge[] = "IsExtendCylinderEdge";
inline constexpr char kIsHit[] = "IsHit";
inline constexpr char kIsNotLayerDefaultError[] = "IsNotLayerDefaultError";
inline constexpr char kIsOutputValid[] = "IsOutputValid";
inline constexpr char kLayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char kLength[] = "Length";
inline constexpr char kLightHash[] = "LightHash";
inline constexpr char kLightType[] = "LightType";
inline constexpr char kLinearVelocity[] = "LinearVelocity";
inline constexpr char kLocatioinalLightCreateType[] = "LocatioinalLightCreateType";
inline constexpr char kLoop[] = "Loop";
inline constexpr char kMat34F[] = "Mat34F";
inline constexpr char kMaxRadius[] = "MaxRadius";
inline constexpr char kMinMoveSpeed[] = "MinMoveSpeed";
inline constexpr char kMinRadius[] = "MinRadius";
inline constexpr char kNextTargetIndex[] = "NextTargetIndex";
inline constexpr char kNormalTargetMode[] = "NormalTargetMode";
inline constexpr char kNormalThreshold[] = "NormalThreshold";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kOtherRigidBodyPos[] = "OtherRigidBodyPos";
inline constexpr char kOuterAngle[] = "OuterAngle";
inline constexpr char kPosition[] = "Position";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kRadiusPlayer[] = "RadiusPlayer";
inline constexpr char kReverseRotate[] = "ReverseRotate";
inline constexpr char kRigidBody[] = "RigidBody";
inline constexpr char kRigidBodyConst[] = "RigidBodyConst";
inline constexpr char kRigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char kRigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char kRigidBodyForShape[] = "RigidBodyForShape";
inline constexpr char kRigidBodySensor[] = "RigidBodySensor";
inline constexpr char kRot[] = "Rot";
inline constexpr char kRotate[] = "Rotate";
inline constexpr char kRotateAxis[] = "RotateAxis";
inline constexpr char kRotateEndDegree[] = "RotateEndDegree";
inline constexpr char kRotateStartDegree[] = "RotateStartDegree";
inline constexpr char kShakeCurvX[] = "ShakeCurvX";
inline constexpr char kShakeCurvY[] = "ShakeCurvY";
inline constexpr char kShakeCurvZ[] = "ShakeCurvZ";
inline constexpr char kShakeTiming[] = "ShakeTiming";
inline constexpr char kSizeX[] = "SizeX";
inline constexpr char kSizeY[] = "SizeY";
inline constexpr char kSizeZ[] = "SizeZ";
inline constexpr char kSoundEmitDistanceFromListener[] = "SoundEmitDistanceFromListener";
inline constexpr char kSpeed[] = "Speed";
inline constexpr char kSpeedEnd[] = "SpeedEnd";
inline constexpr char kSpeedStart[] = "SpeedStart";
inline constexpr char kStartIndex[] = "StartIndex";
inline constexpr char kStartPos[] = "StartPos";
inline constexpr char kSubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
inline constexpr char kTargetMoveSpeed[] = "TargetMoveSpeed";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kThisLayerEntities[] = "ThisLayerEntities";
inline constexpr char kThisSubLayerEntities[] = "ThisSubLayerEntities";
inline constexpr char kThresholdWaitCounter[] = "ThresholdWaitCounter";
inline constexpr char kTransitionFrame[] = "TransitionFrame";
inline constexpr char kUseConstraintPivotRelativeVelocity[] = "UseConstraintPivotRelativeVelocity";
inline constexpr char kWait[] = "Wait";
inline constexpr char kWaitShakeCurvX[] = "WaitShakeCurvX";
inline constexpr char kWaitShakeCurvY[] = "WaitShakeCurvY";
inline constexpr char kWaitShakeCurvZ[] = "WaitShakeCurvZ";
inline constexpr char kWaitShakeTiming[] = "WaitShakeTiming";
inline constexpr char knormal[] = "normal";
}  // namespace objectBindingKeys

void ExecuteChemicalActivateWindCapsule::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsEmitEffectBySelf, mIsEmitEffectBySelf);
    bindObjectInput(objectBindingKeys::kMat34F, mMat34F);
    bindFloatInput(objectBindingKeys::kLength, mLength);
    bindFloatInput(objectBindingKeys::kRadius, mRadius);
    bindFloatInput(objectBindingKeys::kRadiusPlayer, mRadiusPlayer);
    bindFloatInput(objectBindingKeys::kSpeed, mSpeed);
    bindBoolInput(objectBindingKeys::kIsActive, mIsActive);
    bindBoolInput(objectBindingKeys::kIsCylinder, mIsCylinder);
    bindBoolInput(objectBindingKeys::kIsExtendCylinderEdge, mIsExtendCylinderEdge);
    bindBoolInput(objectBindingKeys::kIsCharaConActorForceBack, mIsCharaConActorForceBack);
    bindBoolInput(objectBindingKeys::kIsDebugDraw, mIsDebugDraw);
}

void ExecuteClothRequestExtraWindTransition::bindParameters() {
    bindObjectInput(objectBindingKeys::kActor, mActor);
    bindFloatInput(objectBindingKeys::kAzimuthStart, mAzimuthStart);
    bindFloatInput(objectBindingKeys::kAzimuthEnd, mAzimuthEnd);
    bindFloatInput(objectBindingKeys::kElevationStart, mElevationStart);
    bindFloatInput(objectBindingKeys::kElevationEnd, mElevationEnd);
    bindFloatInput(objectBindingKeys::kSpeedStart, mSpeedStart);
    bindFloatInput(objectBindingKeys::kSpeedEnd, mSpeedEnd);
    bindFloatInput(objectBindingKeys::kTransitionFrame, mTransitionFrame);
    bindBoolInput(objectBindingKeys::kLoop, mLoop);
}

void ExecuteDebugEntryRigidBodyShape::bindParameters() {
    bindObjectInput(objectBindingKeys::kRigidBodyConst, mRigidBodyConst);
    bindObjectInput(objectBindingKeys::kRigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(objectBindingKeys::kRigidBodySensor, mRigidBodySensor);
    bindStringInput(objectBindingKeys::kRigidBodyControllerName, mRigidBodyControllerName);
    bindIntInput(objectBindingKeys::kColor, mColor);
    bindFloatInput(objectBindingKeys::kAlpha, mAlpha);
    bindIntInput(objectBindingKeys::kDrawFrame, mDrawFrame);
}

void ExecuteSpoutLavaControlRigidBody::bindParameters() {
    bindFloatInput(objectBindingKeys::kFirePillarMaxLength, mFirePillarMaxLength);
    bindFloatInput(objectBindingKeys::kCurrentIdealFirePillarLength, mCurrentIdealFirePillarLength);
    bindFloatInput(objectBindingKeys::kFirePillarShootSpeed, mFirePillarShootSpeed);
    bindBoolInput(objectBindingKeys::kIsControlBox, mIsControlBox);
    bindBoolInput(objectBindingKeys::kShakeTiming, mShakeTiming);
    bindObjectInput(objectBindingKeys::kShakeCurvX, mShakeCurvX);
    bindObjectInput(objectBindingKeys::kShakeCurvY, mShakeCurvY);
    bindObjectInput(objectBindingKeys::kShakeCurvZ, mShakeCurvZ);
    bindBoolInput(objectBindingKeys::kWaitShakeTiming, mWaitShakeTiming);
    bindObjectInput(objectBindingKeys::kWaitShakeCurvX, mWaitShakeCurvX);
    bindObjectInput(objectBindingKeys::kWaitShakeCurvY, mWaitShakeCurvY);
    bindObjectInput(objectBindingKeys::kWaitShakeCurvZ, mWaitShakeCurvZ);
    bindFloatOutput(objectBindingKeys::kFirePillarLength, mFirePillarLength);
    bindBoolOutput(objectBindingKeys::kIsContactAnything, mIsContactAnything);
}

void OneShotXLinkEmitThunder::bindParameters() {
    bindFloatInput(objectBindingKeys::kMinRadius, mMinRadius);
    bindFloatInput(objectBindingKeys::kMaxRadius, mMaxRadius);
    bindFloatInput(objectBindingKeys::kForwardRadian, mForwardRadian);
    bindFloatInput(objectBindingKeys::kSoundEmitDistanceFromListener, mSoundEmitDistanceFromListener);
    bindObjectInput(objectBindingKeys::kCameraRot, mCameraRot);
    bindVectorInput(objectBindingKeys::kCameraPos, mCameraPos);
    bindBoolInput(objectBindingKeys::kEnableBanArea, mEnableBanArea);
    bindBoolInput(objectBindingKeys::kEmitSoundInBanArea, mEmitSoundInBanArea);
    bindFloatInput(objectBindingKeys::kBanAreaRangeEdgeMin, mBanAreaRangeEdgeMin);
    bindFloatInput(objectBindingKeys::kBanAreaRangeEdgeMax, mBanAreaRangeEdgeMax);
    bindObjectOutput(objectBindingKeys::kHandleSLink1, mHandleSLink1);
    bindObjectOutput(objectBindingKeys::kHandleSLink2, mHandleSLink2);
    bindObjectOutput(objectBindingKeys::kHandleSLink3, mHandleSLink3);
    bindObjectOutput(objectBindingKeys::kHandleSLink4, mHandleSLink4);
}

void OneshotCreateLocationalLight::bindParameters() {
    bindIntInput(objectBindingKeys::kLocatioinalLightCreateType, mLocatioinalLightCreateType);
    bindIntInput(objectBindingKeys::kLightType, mLightType);
    bindStringInput(objectBindingKeys::kLightHash, mLightHash);
    bindVectorInput(objectBindingKeys::kPosition, mPosition);
    bindObjectInput(objectBindingKeys::kRot, mRot);
    bindVectorInput(objectBindingKeys::kOffset, mOffset);
    bindVectorInput(objectBindingKeys::kDirection, mDirection);
    bindBoolInput(objectBindingKeys::kIsEnableRot, mIsEnableRot);
    bindFloatInput(objectBindingKeys::kInnerAngle, mInnerAngle);
    bindFloatInput(objectBindingKeys::kOuterAngle, mOuterAngle);
}

void QueryPhysicsCastShapeEntityWithLayerHitMask::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsDebugDraw, mIsDebugDraw);
    bindBoolSetting(objectBindingKeys::kIsCheckSelf, mIsCheckSelf);
    bindObjectInput(objectBindingKeys::kRigidBodyForShape, mRigidBodyForShape);
    bindVectorInput(objectBindingKeys::kStartPos, mStartPos);
    bindVectorInput(objectBindingKeys::kEndPos, mEndPos);
    bindIntInput(objectBindingKeys::kLayerHitMaskEntity, mLayerHitMaskEntity);
    bindIntInput(objectBindingKeys::kThisLayerEntities, mThisLayerEntities);
    bindIntInput(objectBindingKeys::kThisSubLayerEntities, mThisSubLayerEntities);
    bindIntInput(objectBindingKeys::kSubLayerHitMaskEntity, mSubLayerHitMaskEntity);
    bindBoolInput(objectBindingKeys::kIsNotLayerDefaultError, mIsNotLayerDefaultError);
    bindBoolOutput(objectBindingKeys::kIsHit, mIsHit);
    bindObjectOutput(objectBindingKeys::kHitRigidBody, mHitRigidBody);
    bindVectorOutput(objectBindingKeys::kHitPosition, mHitPosition);
    bindVectorOutput(objectBindingKeys::kHitCastPosition, mHitCastPosition);
    bindVectorOutput(objectBindingKeys::kHitNormal, mHitNormal);
}

void QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink::bindParameters() {
    bindObjectInput(objectBindingKeys::kActor, mActor);
    bindBoolOutput(objectBindingKeys::kIsOutputValid, mIsOutputValid);
    bindVectorOutput(objectBindingKeys::kCenter, mCenter);
    bindFloatOutput(objectBindingKeys::kHalfSizeX, mHalfSizeX);
    bindFloatOutput(objectBindingKeys::kHalfSizeY, mHalfSizeY);
    bindFloatOutput(objectBindingKeys::kHalfSizeZ, mHalfSizeZ);
    bindFloatOutput(objectBindingKeys::kSizeX, mSizeX);
    bindFloatOutput(objectBindingKeys::kSizeY, mSizeY);
    bindFloatOutput(objectBindingKeys::kSizeZ, mSizeZ);
}

void QueryPhysicsHasContactWithinCertainAngle::bindParameters() {
    bindIntSetting(objectBindingKeys::kNormalTargetMode, mNormalTargetMode);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMaskEntity, mCheckLayerHitMaskEntity);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMasksensor, mCheckLayerHitMasksensor);
    bindObjectInput(objectBindingKeys::kRigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(objectBindingKeys::kRigidBodySensor, mRigidBodySensor);
    bindFloatInput(objectBindingKeys::kAngle, mAngle);
    bindVectorInput(objectBindingKeys::kBaseNormal, mBaseNormal);
    bindBoolOutput(objectBindingKeys::kBool, mBool);
    bindVectorOutput(objectBindingKeys::knormal, mNormal);
}

void QueryPhysicsHasContactWithinCertainAngleAndGetImpulse::bindParameters() {
    bindIntSetting(objectBindingKeys::kNormalTargetMode, mNormalTargetMode);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMaskEntity, mCheckLayerHitMaskEntity);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMasksensor, mCheckLayerHitMasksensor);
    bindObjectInput(objectBindingKeys::kRigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(objectBindingKeys::kRigidBodySensor, mRigidBodySensor);
    bindFloatInput(objectBindingKeys::kAngle, mAngle);
    bindVectorInput(objectBindingKeys::kBaseNormal, mBaseNormal);
    bindBoolOutput(objectBindingKeys::kBool, mBool);
    bindFloatOutput(objectBindingKeys::kImpulse, mImpulse);
}

void QueryPhysicsHasContactWithinCertainAngle_JabuElevator::bindParameters() {
    bindIntSetting(objectBindingKeys::kNormalTargetMode, mNormalTargetMode);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMaskEntity, mCheckLayerHitMaskEntity);
    bindIntSetting(objectBindingKeys::kCheckLayerHitMasksensor, mCheckLayerHitMasksensor);
    bindObjectInput(objectBindingKeys::kRigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(objectBindingKeys::kRigidBodySensor, mRigidBodySensor);
    bindFloatInput(objectBindingKeys::kAngle, mAngle);
    bindVectorInput(objectBindingKeys::kBaseNormal, mBaseNormal);
    bindBoolOutput(objectBindingKeys::kBool, mBool);
    bindVectorOutput(objectBindingKeys::knormal, mNormal);
    bindVectorOutput(objectBindingKeys::kOtherRigidBodyPos, mOtherRigidBodyPos);
}

void QueryPhysicsIsEntityHitSpecific::bindParameters() {
    bindObjectInput(objectBindingKeys::kRigidBodyEntity, mRigidBodyEntity);
    bindIntInput(objectBindingKeys::kLayerHitMaskEntity, mLayerHitMaskEntity);
    bindVectorInput(objectBindingKeys::kCheckNormal, mCheckNormal);
    bindFloatInput(objectBindingKeys::kNormalThreshold, mNormalThreshold);
    bindBoolOutput(objectBindingKeys::kIsHit, mIsHit);
    bindVectorOutput(objectBindingKeys::kHitPos, mHitPos);
    bindVectorOutput(objectBindingKeys::kHitNormal, mHitNormal);
}

void QueryRollingRockSpeedDecayCalcMoveSpeed::bindParameters() {
    bindFloatSetting(objectBindingKeys::kMinMoveSpeed, mMinMoveSpeed);
    bindFloatSetting(objectBindingKeys::kAcceleration, mAcceleration);
    bindFloatSetting(objectBindingKeys::kDecelerationDistance, mDecelerationDistance);
    bindVectorInput(objectBindingKeys::kTargetPos, mTargetPos);
    bindFloatInput(objectBindingKeys::kTargetMoveSpeed, mTargetMoveSpeed);
    bindIntInput(objectBindingKeys::kCurrentTargetIndex, mCurrentTargetIndex);
    bindIntInput(objectBindingKeys::kNextTargetIndex, mNextTargetIndex);
    bindIntInput(objectBindingKeys::kStartIndex, mStartIndex);
    bindIntInput(objectBindingKeys::kEndIndex, mEndIndex);
    bindObjectInput(objectBindingKeys::kDecelerationCurv, mDecelerationCurv);
    bindVectorOutput(objectBindingKeys::kLinearVelocity, mLinearVelocity);
}

void RigidBodyCheckRotateModule::bindParameters() {
    bindFloatSetting(objectBindingKeys::kRotateStartDegree, mRotateStartDegree);
    bindFloatSetting(objectBindingKeys::kRotateEndDegree, mRotateEndDegree);
    bindIntSetting(objectBindingKeys::kRotateAxis, mRotateAxis);
    bindFloatSetting(objectBindingKeys::kThresholdWaitCounter, mThresholdWaitCounter);
    bindBoolSetting(objectBindingKeys::kUseConstraintPivotRelativeVelocity, mUseConstraintPivotRelativeVelocity);
    bindObjectInput(objectBindingKeys::kRigidBody, mRigidBody);
    bindStringInput(objectBindingKeys::kInConstraintName, mInConstraintName);
    bindFloatOutput(objectBindingKeys::kAngularSpeed, mAngularSpeed);
    mRotateChild = findChildIndex(objectBindingKeys::kRotate, true);
    mReverseRotateChild = findChildIndex(objectBindingKeys::kReverseRotate, true);
    mWaitChild = findChildIndex(objectBindingKeys::kWait, true);
}

}  // namespace game::ai
