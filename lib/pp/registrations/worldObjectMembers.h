#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace game::camera {
class PlayerCameraCollision;
class PlayerCameraRidingParam;
}  // namespace game::camera

namespace game::navi {
class NaviWaitParam;
}  // namespace game::navi

namespace game::sweepout {
class RigidBodyInfo;
}  // namespace game::sweepout

namespace game::ui {
class AmiiboDropActorInfoList;
class EnemyMuseumStatusParam;
}  // namespace game::ui

namespace agl {

class CloudParam;

class CloudParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mLayers;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mTextures;
    [[maybe_unused]] unsigned char mReserved68[0x4d];
    unsigned char mOverrideFlags[14];
};

}  // namespace agl

namespace game {

class AdjacentRoomsInfo;

class AdjacentRoomsInfoObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdjacentRoomsInfo;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mConnectedRoomInfo;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

class MapCaptureParam;

class MapCaptureParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mCaptureParamData;
    [[maybe_unused]] unsigned char mReserved48[0x30];
    pp::EmbeddedParameter mLightParamData;
    [[maybe_unused]] unsigned char mReserved80[0x41];
    unsigned char mOverrideFlags[6];
};

}  // namespace game

namespace game::aischedule {

class ScheduleBase;

class ScheduleBaseObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mActionSchedule;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mEventEntry;
    [[maybe_unused]] unsigned char mReserved68[0x21];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::aischedule

namespace game::animal {

class RiddenQuadrupedGameParam;

class RiddenQuadrupedGameParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mGearSteeringFilterMaxDelta;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mGearSteeringRatio;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mGearSteeringRatioKeepTurn;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mGearSteeringRatioKeepTurnRanch;
    [[maybe_unused]] unsigned char mReservedb8[0xcf];
    unsigned char mOverrideFlags[39];
};

}  // namespace game::animal

namespace game::bake {

class SceneLayerConfig;

class SceneLayerConfigObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mExtra;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mGrid;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::bake

namespace game::camera {

class PlayerCameraAIParam;

class PlayerCameraAIParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::camera::PlayerCameraCollision* mCollision;
    pp::EmbeddedParameter mHorseCameraVariationAdult;
    [[maybe_unused]] unsigned char mReserved48[0x28];
    pp::EmbeddedParameter mNormalCameraVariationAdult;
    [[maybe_unused]] unsigned char mReserved78[0x28];
    pp::EmbeddedParameter mNormalCameraVariationChild;
    [[maybe_unused]] unsigned char mReserveda8[0x28];
    pp::EmbeddedParameter mParams;
    [[maybe_unused]] unsigned char mReservedd8[0x30];
    pp::EmbeddedParameter mParamsEvent;
    [[maybe_unused]] unsigned char mReserved110[0x30];
    game::camera::PlayerCameraRidingParam* mRidingParam;
    pp::EmbeddedParameter mSwimCameraVariationAdult;
    [[maybe_unused]] unsigned char mReserved150[0x28];
    pp::EmbeddedParameter mSwimCameraVariationChild;
    [[maybe_unused]] unsigned char mReserved180[0x28];
    unsigned char mOverrideFlags[9];
};

class PlayerCameraRidingParam;

class PlayerCameraRidingParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mMotorcycleCameraDebugValue;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mMotorcycleHardSpringCoeffs;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mMotorcycleSoftSpringCoeffs;
    [[maybe_unused]] unsigned char mReserved90[0x32];
    unsigned char mOverrideFlags[9];
};

}  // namespace game::camera

namespace game::capture {

class CaptureActor;

class CaptureActorObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdditionalAS;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mDetailSettingList;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    pp::EmbeddedParameter mDisableClothList;
    [[maybe_unused]] unsigned char mReserved98[0x20];
    pp::EmbeddedParameter mDynamicEquipList;
    [[maybe_unused]] unsigned char mReservedc0[0x20];
    pp::EmbeddedParameter mInvisibleMaterial;
    [[maybe_unused]] unsigned char mReservede8[0x20];
    pp::EmbeddedParameter mModelUnitOverrideInfoList;
    [[maybe_unused]] unsigned char mReserved110[0x20];
    pp::EmbeddedParameter mStaticEquipList;
    [[maybe_unused]] unsigned char mReserved138[0x34];
    unsigned char mOverrideFlags[14];
};

}  // namespace game::capture

namespace game::characterbase {

class FavoriteFoods;

class FavoriteFoodsObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mEatActorsHash;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mEatActorTags;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mFavoriteFoodActorsHash;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mFavoriteFoodActorTags;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::characterbase

namespace game::chm {

class MaterialParam;

class MaterialParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBurnElement;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mExplodeElement;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mLightElement;
    [[maybe_unused]] unsigned char mReserved90[0x28];
    pp::EmbeddedParameter mWaterElement;
    [[maybe_unused]] unsigned char mReservedc0[0x34];
    unsigned char mOverrideFlags[17];
};

}  // namespace game::chm

namespace game::drop {

class DropGlobalParam;

class DropGlobalParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mDropLotteryMasterData;
    pp::EmbeddedParameter mSharePreLoadActorList;
    [[maybe_unused]] unsigned char mReserved48[0x78];
    unsigned char mOverrideFlags[24];
};

class DropLotteryMasterData;

class DropLotteryMasterDataObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAreaUniqueRatio;
    [[maybe_unused]] unsigned char mReserved40[0x60];
    pp::EmbeddedParameter mBottleContentsAndCoefficients;
    [[maybe_unused]] unsigned char mReserveda8[0x40];
    pp::EmbeddedParameter mDepletedInfoData1;
    [[maybe_unused]] unsigned char mReservedf0[0x28];
    pp::EmbeddedParameter mDepletedInfoData2;
    [[maybe_unused]] unsigned char mReserved120[0x28];
    pp::EmbeddedParameter mDropUnlockCondition;
    [[maybe_unused]] unsigned char mReserved150[0x40];
    pp::EmbeddedParameter mReplaceSetting;
    [[maybe_unused]] unsigned char mReserved198[0x30];
    unsigned char mOverrideFlags[21];
};

}  // namespace game::drop

namespace game::effect {

class EffectModuleParam;

class EffectModuleParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCloudBeforeFirstIslandClear;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    void* mCloudBloodyMoon;
    pp::EmbeddedParameter mCloudRenderingParam;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    void* mCloudWeatherParamBadWeather;
    void* mCloudWeatherParamCloudy;
    [[maybe_unused]] unsigned char mReserveda0[0x50];
    unsigned char mOverrideFlags[5];
};

}  // namespace game::effect

namespace game::enemy {

class DungeonBossCommonParam;

class DungeonBossCommonParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mChanceTimeParameters;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mEventStartParameters;
    [[maybe_unused]] unsigned char mReserved78[0x3a];
    unsigned char mOverrideFlags[2];
};

class NestParam;

class NestParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mCustomTerritory;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    void* mDefaultTerritory;
    [[maybe_unused]] unsigned char mReserved88[0x2d];
    unsigned char mOverrideFlags[5];
};

class ScrubLeafParam;

class ScrubLeafParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAnimTable;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mNoInterruptionsASCommand;
    [[maybe_unused]] unsigned char mReserved78[0x20];
    pp::EmbeddedParameter mPartnerName;
    [[maybe_unused]] unsigned char mReserveda0[0x28];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::enemy

namespace game::generalcnt {

class CntSetting;

class CntSettingObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAddSetting;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mSetting;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::generalcnt

namespace game::navi {

class NaviBalloonMessageParam;

class NaviBalloonMessageParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mCondition;
    pp::EmbeddedParameter mConditionList;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mLabelList;
    [[maybe_unused]] unsigned char mReserved70[0x63];
    unsigned char mOverrideFlags[23];
};

class NaviHomePositionInfoPlayer;

class NaviHomePositionInfoPlayerObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBlockOffset;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mCautionLifeOffset;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mClamberOffset;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mClimbOffset;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    pp::EmbeddedParameter mDiveOffset;
    [[maybe_unused]] unsigned char mReservede0[0x20];
    game::navi::NaviWaitParam* mFlyParam;
    pp::EmbeddedParameter mGameOverOffsetHigher;
    [[maybe_unused]] unsigned char mReserved110[0x20];
    pp::EmbeddedParameter mGameOverOffsetLower;
    [[maybe_unused]] unsigned char mReserved138[0x20];
    pp::EmbeddedParameter mGrabEnemyOffset;
    [[maybe_unused]] unsigned char mReserved160[0x20];
    pp::EmbeddedParameter mGrabOffset;
    [[maybe_unused]] unsigned char mReserved188[0x20];
    pp::EmbeddedParameter mLiftOffset;
    [[maybe_unused]] unsigned char mReserved1b0[0x20];
    pp::EmbeddedParameter mLiftRockOffset;
    [[maybe_unused]] unsigned char mReserved1d8[0x20];
    pp::EmbeddedParameter mRideOffset;
    [[maybe_unused]] unsigned char mReserved200[0x20];
    pp::EmbeddedParameter mWaitOffset;
    [[maybe_unused]] unsigned char mReserved228[0x138];
    unsigned char mOverrideFlags[38];
};

class NaviParam;

class NaviParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mHideOffsetAdult;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mHideOffsetChild;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    pp::EmbeddedParameter mHomePositionPlayer;
    [[maybe_unused]] unsigned char mReserved98[0x104];
    unsigned char mOverrideFlags[32];
};

}  // namespace game::navi

namespace game::npc {

class BlockerParam;

class BlockerParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x90];
    void* mEndLookOutBallonMessageParam;
    [[maybe_unused]] unsigned char mReserved98[0x8];
    void* mLookOutBallonMessageParam;
    [[maybe_unused]] unsigned char mReserveda8[0x30];
    unsigned char mOverrideFlags[23];
};

class Dampe002DampeRaceParam;

class Dampe002DampeRaceParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBalloonParamList;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mFireBallShootDirArr;
    [[maybe_unused]] unsigned char mReserved68[0x54];
    unsigned char mOverrideFlags[14];
};

class FeverMaskParam;

class FeverMaskParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mAiScheduleBallonMessageParam;
    pp::EmbeddedParameter mChallengeStepNameArray;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    void* mFeverEndBallonMessageParam;
    void* mFeverStart2ndBallonMessageParam;
    void* mFeverStartBallonMessageParam;
    [[maybe_unused]] unsigned char mReserved80[0x12];
    unsigned char mOverrideFlags[7];
};

class InterestReceiveParam;

class InterestReceiveParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mInterests;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mStrongInterests;
    [[maybe_unused]] unsigned char mReserved68[0x24];
    unsigned char mOverrideFlags[2];
};

class NpcKokiri006ChildParam;

class NpcKokiri006ChildParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mBeforeMenuBallonMessageParam;
    pp::EmbeddedParameter mTrainingMenuParamArray;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    void* mTurnToNearBalloonMessageParam;
    void* mTurnToSwordBalloonMessageParam;
    [[maybe_unused]] unsigned char mReserved78[0x14];
    unsigned char mOverrideFlags[8];
};

class NpcSpecialParam;

class NpcSpecialParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    void* mGiveWayReaction;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mOffScreenWarpList;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    void* mSongOfTheStormEndAction;
    void* mSongOfTheStormIndoorMsg;
    void* mSongOfTheStormOutdoorMsg;
    void* mSongOfTheStormOutsideEnd;
    void* mSongOfTheStormOutsideStart;
    void* mStaggerMsg;
    [[maybe_unused]] unsigned char mReservedd8[0xc4];
    unsigned char mOverrideFlags[56];
};

class SecurityGuardAlertModeParam;

class SecurityGuardAlertModeParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mCheckAfterGetUp;
    void* mCheckAfterSpreadGetUp;
    void* mCheckCancelAfterGetUp;
    void* mCheckCancelAfterSpreadGetUp;
    void* mCloseToPlayer;
    void* mCustomLOSAreaParam;
    [[maybe_unused]] unsigned char mReserved68[0x18];
    void* mGetUpBalloonMsg;
    pp::EmbeddedParameter mTurnAroundDirectionList;
    [[maybe_unused]] unsigned char mReserved90[0x6f];
    unsigned char mOverrideFlags[23];
};

}  // namespace game::npc

namespace game::physics {

class FoliageLikeBoneModifierParam;

class FoliageLikeBoneModifierParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDownBoneName;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mDownModifierName;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mFixedRotAxisBoneInfo;
    [[maybe_unused]] unsigned char mReserved90[0x30];
    pp::EmbeddedParameter mWindModifierName;
    [[maybe_unused]] unsigned char mReservedc8[0x3c];
    unsigned char mOverrideFlags[14];
};

}  // namespace game::physics

namespace game::ragdollreaction {

class AutoReactionParam;

class AutoReactionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mIgnoreAutoReactionActionVerbs;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mIgnoreAutoReactionFormKeys;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mIgnoreAutoReactionKeyPair;
    [[maybe_unused]] unsigned char mReserved90[0x22];
    unsigned char mOverrideFlags[3];
};

}  // namespace game::ragdollreaction

namespace game::reaction {

class HitReactionConditionParam;

class HitReactionConditionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mBadCondition;
    [[maybe_unused]] unsigned char mReserved48[0x38];
    pp::EmbeddedParameter mDamageAttrs;
    [[maybe_unused]] unsigned char mReserved88[0x90];
    pp::EmbeddedParameter mDamageElements;
    [[maybe_unused]] unsigned char mReserved120[0x30];
    pp::EmbeddedParameter mDamageFlags;
    [[maybe_unused]] unsigned char mReserved158[0x30];
    pp::EmbeddedParameter mDamageTypes;
    [[maybe_unused]] unsigned char mReserved190[0x50];
    pp::EmbeddedParameter mSourceAffiliation;
    [[maybe_unused]] unsigned char mReserved1e8[0x28];
    pp::EmbeddedParameter mTargetAffiliation;
    [[maybe_unused]] unsigned char mReserved218[0x38];
    unsigned char mOverrideFlags[21];
};

}  // namespace game::reaction

namespace game::scene {

class ResidentActorMgrParam;

class ResidentActorMgrParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdult;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mChild;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mCommon;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    unsigned char mOverrideFlags[3];
};

}  // namespace game::scene

namespace game::sensorhit {

class ExcludeListElement;

class ExcludeListElementObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAttackIdentifier;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mAttackIdentifierHash;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mExternalDamageAttributes;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mExternalDamageElements;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    pp::EmbeddedParameter mExternalDamageTypes;
    [[maybe_unused]] unsigned char mReservede0[0x20];
    unsigned char mOverrideFlags[5];
};

}  // namespace game::sensorhit

namespace game::shop {

class GoodsParam;

class GoodsParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mConditionalPriceOffsetList;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    void* mRelease;
    [[maybe_unused]] unsigned char mReserved70[0x9];
    unsigned char mOverrideFlags[6];
};

}  // namespace game::shop

namespace game::sweepout {

class SweepOutParamElement;

class SweepOutParamElementObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mNoHitRigidBodys;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mReentryDefenceLayers;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    game::sweepout::RigidBodyInfo* mRigidBodyForSweepOutCheck;
    [[maybe_unused]] unsigned char mReserved98[0x8];
    pp::EmbeddedParameter mSweepOutCheckTypes;
    [[maybe_unused]] unsigned char mReserveda8[0x37];
    unsigned char mOverrideFlags[14];
};

}  // namespace game::sweepout

namespace game::ui {

class AmiiboSetting;

class AmiiboSettingObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mAmiiboDropActorSettingSet;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    game::ui::AmiiboDropActorInfoList* mDefaultDropActorInfo;
    unsigned char mOverrideFlags[2];
};

class ChallengeMenuParam;

class ChallengeMenuParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mNextActionContent;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mUseNextActionContentStep;
    [[maybe_unused]] unsigned char mReserved70[0x4c];
    unsigned char mOverrideFlags[8];
};

class EnemyMuseumTable;

class EnemyMuseumTableObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::ui::EnemyMuseumStatusParam* mContinuousAdultStatus;
    game::ui::EnemyMuseumStatusParam* mContinuousAdultStatusMQ;
    game::ui::EnemyMuseumStatusParam* mContinuousChildStatus;
    game::ui::EnemyMuseumStatusParam* mContinuousChildStatusMQ;
    pp::EmbeddedParameter mStatusArray;
    [[maybe_unused]] unsigned char mReserved60[0x20];
    unsigned char mOverrideFlags[5];
};

class PouchTable;

class PouchTableObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCollectArray;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mEquipmentArray;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mImportantDoF;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mItemArray;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    pp::EmbeddedParameter mMedalArray;
    [[maybe_unused]] unsigned char mReservede0[0x20];
    pp::EmbeddedParameter mNoDisplayArray;
    [[maybe_unused]] unsigned char mReserved108[0x20];
    pp::EmbeddedParameter mOcarinaArray;
    [[maybe_unused]] unsigned char mReserved130[0x20];
    pp::EmbeddedParameter mStoneArray;
    [[maybe_unused]] unsigned char mReserved158[0x68];
    unsigned char mOverrideFlags[17];
};

class ScreenCaptureSettingTable;

class ScreenCaptureSettingTableObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBoostOnlyTable;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mSettingTable;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::ui
