#include "game/ai/gameAutoNodeParameters11.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASKey[] = "ASKey";
inline constexpr char ActionSlots[] = "ActionSlots";
inline constexpr char ActionVerbAttr[] = "ActionVerbAttr";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AnchorType[] = "AnchorType";
inline constexpr char AngularInpulse[] = "AngularInpulse";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AnimName[] = "AnimName";
inline constexpr char AnimationTagMask[] = "AnimationTagMask";
inline constexpr char AttackerTypeA[] = "AttackerTypeA";
inline constexpr char AttackerTypeB[] = "AttackerTypeB";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char ContactWallNormal[] = "ContactWallNormal";
inline constexpr char ContactWallPoint[] = "ContactWallPoint";
inline constexpr char CrossKey[] = "CrossKey";
inline constexpr char CurrentGoal[] = "CurrentGoal";
inline constexpr char CurrentGoalOnNavMesh[] = "CurrentGoalOnNavMesh";
inline constexpr char DispError[] = "DispError";
inline constexpr char EventQueryPlayerState[] = "EventQueryPlayerState";
inline constexpr char ExtraOrder[] = "ExtraOrder";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GoodsFrontOffsetPosFromCamera[] = "GoodsFrontOffsetPosFromCamera";
inline constexpr char GoodsOffsetPosFromCamera[] = "GoodsOffsetPosFromCamera";
inline constexpr char HasAnySleepShootable[] = "HasAnySleepShootable";
inline constexpr char HasReceived[] = "HasReceived";
inline constexpr char ImpulseCorrection[] = "ImpulseCorrection";
inline constexpr char ImpulsePoint[] = "ImpulsePoint";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsBusy[] = "IsBusy";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDropTool[] = "IsDropTool";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsForceCopyPlayerCameraParamaterToEvent[] = "IsForceCopyPlayerCameraParamaterToEvent";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsInWater[] = "IsInWater";
inline constexpr char IsIncludeReady[] = "IsIncludeReady";
inline constexpr char IsInterference[] = "IsInterference";
inline constexpr char IsMemoryEquipment[] = "IsMemoryEquipment";
inline constexpr char IsNotState[] = "IsNotState";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsReserveCameraReset[] = "IsReserveCameraReset";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsSetWeaponDropFlag[] = "IsSetWeaponDropFlag";
inline constexpr char IsState[] = "IsState";
inline constexpr char IsSuccessCalcKnockBackDir[] = "IsSuccessCalcKnockBackDir";
inline constexpr char IsSupported[] = "IsSupported";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidEnter[] = "IsValidEnter";
inline constexpr char IsValidLeave[] = "IsValidLeave";
inline constexpr char IsValidOnNavMesh[] = "IsValidOnNavMesh";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char KeepCalculateFloat[] = "KeepCalculateFloat";
inline constexpr char Key[] = "Key";
inline constexpr char KnockBackDir[] = "KnockBackDir";
inline constexpr char LS[] = "LS";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LineA[] = "LineA";
inline constexpr char LineB[] = "LineB";
inline constexpr char LinearImpulse[] = "LinearImpulse";
inline constexpr char Material[] = "Material";
inline constexpr char MaxFrame[] = "MaxFrame";
inline constexpr char ModifierName[] = "ModifierName";
inline constexpr char Name[] = "Name";
inline constexpr char Name_Child[] = "Name_Child";
inline constexpr char Name_Child_Wide[] = "Name_Child_Wide";
inline constexpr char Name_Wide[] = "Name_Wide";
inline constexpr char NeedRebootPlayerCameraAIWhenChange[] = "NeedRebootPlayerCameraAIWhenChange";
inline constexpr char NeedRebootPlayerCameraAIWhenEventEnd[] = "NeedRebootPlayerCameraAIWhenEventEnd";
inline constexpr char Normal[] = "Normal";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char PartialMask[] = "PartialMask";
inline constexpr char Point[] = "Point";
inline constexpr char Position[] = "Position";
inline constexpr char Price[] = "Price";
inline constexpr char RS[] = "RS";
inline constexpr char ReceivedMessageType[] = "ReceivedMessageType";
inline constexpr char Result[] = "Result";
inline constexpr char RidableIsAllSeat[] = "RidableIsAllSeat";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char RotSubsAngleRate[] = "RotSubsAngleRate";
inline constexpr char S32[] = "S32";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SellerFroutVec[] = "SellerFroutVec";
inline constexpr char SellerPos[] = "SellerPos";
inline constexpr char SetEnable[] = "SetEnable";
inline constexpr char SleepNum[] = "SleepNum";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char UserShapeTag[] = "UserShapeTag";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char VariationId[] = "VariationId";
inline constexpr char VariationType[] = "VariationType";
inline constexpr char Vector[] = "Vector";
inline constexpr char WallAngleThreshold[] = "WallAngleThreshold";
}  // namespace parameterKeys

void QueryCalcImpulseFromSensorHit::bindParameters() {
    bindFloatSetting(parameterKeys::ImpulseCorrection, mImpulseCorrection);
    bindVectorOutput(parameterKeys::LinearImpulse, mLinearImpulse);
    bindVectorOutput(parameterKeys::AngularInpulse, mAngularInpulse);
    bindVectorOutput(parameterKeys::ImpulsePoint, mImpulsePoint);
}

void HoldPlayerrCheckEventQueryPlayerState::bindParameters() {
    bindIntInput(parameterKeys::EventQueryPlayerState, mEventQueryPlayerState);
    bindBoolOutput(parameterKeys::IsState, mIsState);
    bindBoolOutput(parameterKeys::IsNotState, mIsNotState);
}

void QueryASHasCommand::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void QueryGetAngularVelocityToDamageHitDir::bindParameters() {
    bindFloatSetting(parameterKeys::RotSubsAngleRate, mRotSubsAngleRate);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void OneShotGenericSetEventCameraChasePlayerCamera::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindBoolInput(parameterKeys::IsReserveCameraReset, mIsReserveCameraReset);
    bindBoolInput(parameterKeys::NeedRebootPlayerCameraAIWhenChange, mNeedRebootPlayerCameraAIWhenChange);
    bindBoolInput(parameterKeys::NeedRebootPlayerCameraAIWhenEventEnd, mNeedRebootPlayerCameraAIWhenEventEnd);
    bindBoolInput(parameterKeys::IsForceCopyPlayerCameraParamaterToEvent, mIsForceCopyPlayerCameraParamaterToEvent);
}

void ExecuteRequestAndWaitPathQuery::bindParameters() {
    bindIntInput(parameterKeys::AnchorType, mAnchorType);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void OneShotEnableConstraintsWithVehicle::bindParameters() {
    bindVectorInput(parameterKeys::TransOffset, mTransOffset);
    bindVectorInput(parameterKeys::RotOffset, mRotOffset);
}

void QueryPhysicsCctCheckWallHit::bindParameters() {
    bindFloatSetting(parameterKeys::WallAngleThreshold, mWallAngleThreshold);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::ContactWallNormal, mContactWallNormal);
    bindVectorOutput(parameterKeys::ContactWallPoint, mContactWallPoint);
}

void QueryPhysicsGetSupportSurfaceNormal::bindParameters() {
    bindBoolOutput(parameterKeys::IsSupported, mIsSupported);
    bindVectorOutput(parameterKeys::Normal, mNormal);
}

void OneShotPlayerSetRequestASInfo::bindParameters() {
    bindIntInput(parameterKeys::ActionSlots, mActionSlots);
    bindStringInput(parameterKeys::ASKey, mASKey);
    bindIntInput(parameterKeys::PartialMask, mPartialMask);
    bindIntInput(parameterKeys::AnimationTagMask, mAnimationTagMask);
}

void QueryIsOverCurrentMoneyIfSell::bindParameters() {
    bindIntInput(parameterKeys::Price, mPrice);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPathfindingGetCurrentGoal::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::CurrentGoal, mCurrentGoal);
    bindBoolOutput(parameterKeys::IsValidOnNavMesh, mIsValidOnNavMesh);
    bindVectorOutput(parameterKeys::CurrentGoalOnNavMesh, mCurrentGoalOnNavMesh);
}

void QuerySensorHitIsMatchAttackerType::bindParameters() {
    bindIntInput(parameterKeys::AttackerTypeA, mAttackerTypeA);
    bindIntInput(parameterKeys::AttackerTypeB, mAttackerTypeB);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotGameBalanceChangeAttackIntervalParam::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolInput(parameterKeys::IsReset, mIsReset);
}

void QueryIsTargetHaveActionVerbAttribute::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::ActionVerbAttr, mActionVerbAttr);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryPhysicsCctGetWaterType::bindParameters() {
    bindBoolOutput(parameterKeys::IsInWater, mIsInWater);
    bindIntOutput(parameterKeys::Material, mMaterial);
}

void ExecuteInterruptSmashCommonProcess::bindParameters() {
    bindBoolSetting(parameterKeys::IsMemoryEquipment, mIsMemoryEquipment);
    bindBoolSetting(parameterKeys::IsDropTool, mIsDropTool);
    bindBoolSetting(parameterKeys::IsSetWeaponDropFlag, mIsSetWeaponDropFlag);
}

void QueryDamageCalculatorGetKnockBackDirection::bindParameters() {
    bindVectorOutput(parameterKeys::KnockBackDir, mKnockBackDir);
    bindBoolOutput(parameterKeys::IsSuccessCalcKnockBackDir, mIsSuccessCalcKnockBackDir);
}

void SeqOneShotSetNonStructGameDataString64::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::Value, mValue);
}

void ExecutePlayerCameraChase::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
    bindIntSetting(parameterKeys::VariationType, mVariationType);
    bindIntInput(parameterKeys::VariationId, mVariationId);
}

void SeqQueryGetScreenAnimMaxFrame::bindParameters() {
    bindStringInput(parameterKeys::AnimName, mAnimName);
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindFloatOutput(parameterKeys::MaxFrame, mMaxFrame);
}

void QueryMathAbsS32::bindParameters() {
    bindIntInput(parameterKeys::Input, mInput);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryGetNonStructGameDataBoolExp::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryRidableIsEnableExtraOrder::bindParameters() {
    bindBoolInput(parameterKeys::RidableIsAllSeat, mRidableIsAllSeat);
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindIntInput(parameterKeys::ExtraOrder, mExtraOrder);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotSetLayerVisible::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void QuerySensorHitIsContactUserShapeTag::bindParameters() {
    bindIntInput(parameterKeys::UserShapeTag, mUserShapeTag);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
}

void SeqQueryLogicalDisjunction::bindParameters() {
    bindBoolInput(parameterKeys::ValueA, mValueA);
    bindBoolInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void ExecuteGenericWaitFramByPlug::bindParameters() {
    bindBoolSetting(parameterKeys::IsBusy, mIsBusy);
    bindIntInput(parameterKeys::S32, mS32);
}

void QueryMathSubS32::bindParameters() {
    bindIntInput(parameterKeys::InputA, mInputA);
    bindIntInput(parameterKeys::InputB, mInputB);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryBSAIsBrainVerbExist::bindParameters() {
    bindIntInput(parameterKeys::BrainVerb, mBrainVerb);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySkulltulasDescentPos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsInterference, mIsInterference);
    bindFloatInput(parameterKeys::OffsetY, mOffsetY);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void OnShotPhysicsCctEnableFloatWater::bindParameters() {
    bindBoolSetting(parameterKeys::KeepCalculateFloat, mKeepCalculateFloat);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecutePhysicsBoneModifierEnable::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindStringInput(parameterKeys::ModifierName, mModifierName);
    bindBoolInput(parameterKeys::SetEnable, mSetEnable);
}

void SeqOneShotSetMoveCursorControllerMask::bindParameters() {
    bindBoolInput(parameterKeys::CrossKey, mCrossKey);
    bindBoolInput(parameterKeys::LS, mLS);
    bindBoolInput(parameterKeys::RS, mRS);
}

void QueryCalcClosestPointToLine::bindParameters() {
    bindVectorInput(parameterKeys::LineA, mLineA);
    bindVectorInput(parameterKeys::LineB, mLineB);
    bindVectorInput(parameterKeys::Point, mPoint);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryShooterHasAnySleepShootable::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolInput(parameterKeys::IsIncludeReady, mIsIncludeReady);
    bindIntInput(parameterKeys::SleepNum, mSleepNum);
    bindBoolOutput(parameterKeys::HasAnySleepShootable, mHasAnySleepShootable);
}

void QueryBlackboardGetS32::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryReceiveShopItemMessage::bindParameters() {
    bindBoolOutput(parameterKeys::HasReceived, mHasReceived);
    bindIntOutput(parameterKeys::ReceivedMessageType, mReceivedMessageType);
    bindVectorOutput(parameterKeys::SellerPos, mSellerPos);
    bindVectorOutput(parameterKeys::SellerFroutVec, mSellerFroutVec);
    bindFloatOutput(parameterKeys::GoodsFrontOffsetPosFromCamera, mGoodsFrontOffsetPosFromCamera);
    bindVectorOutput(parameterKeys::GoodsOffsetPosFromCamera, mGoodsOffsetPosFromCamera);
}

void ExecutePlayerCameraLockOn::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
    bindIntSetting(parameterKeys::VariationType, mVariationType);
    bindIntInput(parameterKeys::VariationId, mVariationId);
}

void ExecuteActorPositionCalculatorSetAttackPointDataInvalid::bindParameters() {
    bindBoolSetting(parameterKeys::IsValidEnter, mIsValidEnter);
    bindBoolSetting(parameterKeys::IsValidLeave, mIsValidLeave);
    bindStringInput(parameterKeys::Name, mName);
}

}  // namespace game::ai
