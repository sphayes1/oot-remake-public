#include "game/ai/gameAutoNodeParameters58.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorInstanceName[] = "ActorInstanceName";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorLinkBase[] = "ActorLinkBase";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AdditionalCompare[] = "AdditionalCompare";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AttackLink[] = "AttackLink";
inline constexpr char BaseProcId[] = "BaseProcId";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char Color[] = "Color";
inline constexpr char Color4f[] = "Color4f";
inline constexpr char Compare[] = "Compare";
inline constexpr char Count[] = "Count";
inline constexpr char CreateActor[] = "CreateActor";
inline constexpr char Descending[] = "Descending";
inline constexpr char DistanceFromPlayer[] = "DistanceFromPlayer";
inline constexpr char FacePos[] = "FacePos";
inline constexpr char FaceRot[] = "FaceRot";
inline constexpr char FairyEventMode[] = "FairyEventMode";
inline constexpr char FallHeight[] = "FallHeight";
inline constexpr char Formatter[] = "Formatter";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char Index[] = "Index";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterestEmitType[] = "InterestEmitType";
inline constexpr char InterestEmitTypes[] = "InterestEmitTypes";
inline constexpr char InterestReceiveParam[] = "InterestReceiveParam";
inline constexpr char InterestType[] = "InterestType";
inline constexpr char IsAlphaCalc[] = "IsAlphaCalc";
inline constexpr char IsAttacked[] = "IsAttacked";
inline constexpr char IsDug[] = "IsDug";
inline constexpr char IsEdge[] = "IsEdge";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFixedTarget[] = "IsFixedTarget";
inline constexpr char IsForceDiscover[] = "IsForceDiscover";
inline constexpr char IsInBox[] = "IsInBox";
inline constexpr char IsMaskTarget[] = "IsMaskTarget";
inline constexpr char IsOutsideTerritory[] = "IsOutsideTerritory";
inline constexpr char IsPredation[] = "IsPredation";
inline constexpr char IsReceiverd[] = "IsReceiverd";
inline constexpr char IsRotStable[] = "IsRotStable";
inline constexpr char IsUseEnemyPos[] = "IsUseEnemyPos";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char MaxCount[] = "MaxCount";
inline constexpr char MemoryData[] = "MemoryData";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MovableBoxType[] = "MovableBoxType";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char Position[] = "Position";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char Rot[] = "Rot";
inline constexpr char Scale[] = "Scale";
inline constexpr char SenderID[] = "SenderID";
inline constexpr char SenderName[] = "SenderName";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char SingleNote[] = "SingleNote";
inline constexpr char Size[] = "Size";
inline constexpr char StableFrame[] = "StableFrame";
inline constexpr char String[] = "String";
inline constexpr char SurfaceVelocity[] = "SurfaceVelocity";
inline constexpr char TargetEmitterID[] = "TargetEmitterID";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TerrorEmitSubType[] = "TerrorEmitSubType";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char U32[] = "U32";
inline constexpr char Value[] = "Value";
inline constexpr char Vector2f[] = "Vector2f";
inline constexpr char a[] = "a";
inline constexpr char b[] = "b";
inline constexpr char f32_X[] = "f32_X";
inline constexpr char f32_Y[] = "f32_Y";
inline constexpr char g[] = "g";
inline constexpr char isValid[] = "isValid";
inline constexpr char r[] = "r";
}  // namespace parameterKeys

void QueryEquipmentGetOwnerActorLink::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryFormatStringFromConstU32::bindParameters() {
    bindObjectInput(parameterKeys::U32, mU32);
    bindStringInput(parameterKeys::Formatter, mFormatter);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryGameDiggingHoleCheckLearnResponsePoint::bindParameters() {
    bindObjectInput(parameterKeys::BaseProcId, mBaseProcId);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGameModelCtrlGetModelFadeAlphaFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindFloatOutput(parameterKeys::Alpha, mAlpha);
}

void QueryGetContactPlayerFallHeight::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindFloatOutput(parameterKeys::FallHeight, mFallHeight);
}

void QueryGetEnemyCommonDamageColor::bindParameters() {
    bindBoolInput(parameterKeys::IsAlphaCalc, mIsAlphaCalc);
    bindFloatInput(parameterKeys::Count, mCount);
    bindFloatInput(parameterKeys::MaxCount, mMaxCount);
    bindObjectOutput(parameterKeys::Color, mColor);
}

void QueryGetFairyColor::bindParameters() {
    bindObjectInput(parameterKeys::CreateActor, mCreateActor);
    bindIntOutput(parameterKeys::Color, mColor);
}

void QueryGetFairyShouldMove::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntOutput(parameterKeys::FairyEventMode, mFairyEventMode);
}

void QueryGetIsDeadMemoryDataByDoAction::bindParameters() {
    bindObjectInput(parameterKeys::MemoryData, mMemoryData);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetIsDesignerCheckSceneFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryGetIsExistInterestEmitTypeToPerceptionData::bindParameters() {
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindInputList(parameterKeys::InterestEmitTypes, mInterestEmitTypes);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
    bindIntOutput(parameterKeys::InterestEmitType, mInterestEmitType);
}

void QueryGetMessageDataForTargetDiscovered::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindObjectOutput(parameterKeys::TargetEmitterID, mTargetEmitterID);
    bindBoolOutput(parameterKeys::IsForceDiscover, mIsForceDiscover);
    bindBoolOutput(parameterKeys::IsMaskTarget, mIsMaskTarget);
}

void QueryGetReferenceLinkDstTransceiverId::bindParameters() {
    bindStringInput(parameterKeys::ActorInstanceName, mActorInstanceName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void QueryGetShootableActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::Index, mIndex);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryGetShootableTargetActor::bindParameters() {
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
    bindBoolOutput(parameterKeys::isValid, misValid);
}

void QueryGetSurfaceVelocity::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorOutput(parameterKeys::SurfaceVelocity, mSurfaceVelocity);
}

void QueryIsAttackedByPartyPriorityTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsAttacked, mIsAttacked);
    bindObjectOutput(parameterKeys::AttackLink, mAttackLink);
}

void QueryIsCurrentMiniGameScoreSound::bindParameters() {
    bindObjectInput(parameterKeys::SingleNote, mSingleNote);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsPlayedOcarinaNote::bindParameters() {
    bindObjectInput(parameterKeys::SingleNote, mSingleNote);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsPredationActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsPredation, mIsPredation);
}

void QueryIsTargetMemoryData::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindObjectInput(parameterKeys::MemoryData, mMemoryData);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLifeIsDamagedFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableGetLifterLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryMakeColor4fFromFloat::bindParameters() {
    bindFloatInput(parameterKeys::r, mr);
    bindFloatInput(parameterKeys::g, mg);
    bindFloatInput(parameterKeys::b, mb);
    bindFloatInput(parameterKeys::a, ma);
    bindObjectOutput(parameterKeys::Color4f, mColor4f);
}

void QueryMathVector2fGetElements::bindParameters() {
    bindObjectInput(parameterKeys::Vector2f, mVector2f);
    bindFloatOutput(parameterKeys::f32_X, mf32_X);
    bindFloatOutput(parameterKeys::f32_Y, mf32_Y);
}

void QueryMessageBlueFireReceiveMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolOutput(parameterKeys::IsReceiverd, mIsReceiverd);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::SenderID, mSenderID);
    bindStringOutput(parameterKeys::SenderName, mSenderName);
    bindBoolOutput(parameterKeys::IsFixedTarget, mIsFixedTarget);
}

void QueryMiniGameDiggingHoleGetNearestToPlayerPointData::bindParameters() {
    bindStringOutput(parameterKeys::InstanceName, mInstanceName);
    bindBoolOutput(parameterKeys::IsDug, mIsDug);
    bindObjectOutput(parameterKeys::BaseProcId, mBaseProcId);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindFloatOutput(parameterKeys::DistanceFromPlayer, mDistanceFromPlayer);
}

void QueryModelGetBoneLocalMatrix::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
    bindVectorOutput(parameterKeys::Scale, mScale);
}

void QueryMorphaGetCustomBBSubPos::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindVectorOutput(parameterKeys::Value, mValue);
    bindBoolOutput(parameterKeys::IsEdge, mIsEdge);
    bindBoolOutput(parameterKeys::IsInBox, mIsInBox);
    bindObjectOutput(parameterKeys::Rot, mRot);
}

void QueryMovableBoxGetMovableBoxTypeFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindIntOutput(parameterKeys::MovableBoxType, mMovableBoxType);
}

void QueryNaviGetRestraintActorLink::bindParameters() {
    bindBoolOutput(parameterKeys::IsUseEnemyPos, mIsUseEnemyPos);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryNestIsPerceiveIdOutsideOfTerritory::bindParameters() {
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNestIsTargetActorLinkOutsideOfTerritory::bindParameters() {
    bindObjectInput(parameterKeys::ActorLinkBase, mActorLinkBase);
    bindBoolOutput(parameterKeys::IsOutsideTerritory, mIsOutsideTerritory);
}

void QueryNpcExtractInterestReceiveParam::bindParameters() {
    bindObjectInput(parameterKeys::InterestReceiveParam, mInterestReceiveParam);
    bindIntOutput(parameterKeys::InterestType, mInterestType);
}

void QueryNpcFairyGetEventBasePosAndRot::bindParameters() {
    bindStringSetting(parameterKeys::BoneName, mBoneName);
    bindIntSetting(parameterKeys::StableFrame, mStableFrame);
    bindVectorOutput(parameterKeys::FacePos, mFacePos);
    bindObjectOutput(parameterKeys::FaceRot, mFaceRot);
    bindBoolOutput(parameterKeys::IsRotStable, mIsRotStable);
}

void QueryNpcFairyHasFairyMoveTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryPerceptionCheckTerrorEmitSubType::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntInput(parameterKeys::TerrorEmitSubType, mTerrorEmitSubType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void AutoParamNode_82ab3100::bindParameters() {
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::AdditionalCompare, mAdditionalCompare);
    bindObjectOutput(parameterKeys::Compare, mCompare);
}

void QueryPerceptionDataIsSuspiciousFlagOn::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPerceptionDataListGetSize::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindIntOutput(parameterKeys::Size, mSize);
}

}  // namespace game::ai
