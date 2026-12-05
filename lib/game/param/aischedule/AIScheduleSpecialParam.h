#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class AIScheduleSpecialParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    sead::SafeString mIsProhibitSaveSpawnInfoGd;
    sead::SafeString mSaveSpawnInfoChallengeName;
    unsigned char mReserved70[0x28];
    sead::SafeString mSpawnLiftableGameData;
    unsigned int mIsProhibitSaveSpawnInfoGdHash;
    unsigned int mSpawnLiftableGameDataHash;
    unsigned int mSpawnPosGameDataHash;
    unsigned int mSpawnRotGameDataHash;
    bool mIgnoreNpcSpecialWhenNpcSpecial;
    bool mIgnoreNpcWhenAIScheduleLOD;
    bool mIsCheckForwardOnChangeSchedule;
    bool mIsForceCreateInitialWeapon;
    bool mIsNotEquipStaticEquipment;
    bool mIsNotForceSleepInBed;
    bool mIsSaveSpawnInfoGameData;
    bool mIsUpdateLayerWhenSpecifiedEvent;
    bool mNeedCancelHouseOwnerEventByWarp;
    bool mNotDrawEquipmentIfInvisible;
    unsigned char mIsSaveSpawnInfoGameDataOverride;
    unsigned char mSaveSpawnInfoChallengeNameOverride;
    unsigned char mReservedbc[0x1];
    unsigned char mIsProhibitSaveSpawnInfoGdOverride;
    unsigned char mSpawnLiftableGameDataOverride;
    unsigned char mSpawnPosGameDataHashOverride;
    unsigned char mSpawnRotGameDataHashOverride;
    unsigned char mIsProhibitSaveSpawnInfoGdHashOverride;
    unsigned char mSpawnLiftableGameDataHashOverride;
    unsigned char mIgnoreNpcSpecialWhenNpcSpecialOverride;
    unsigned char mIsForceCreateInitialWeaponOverride;
    unsigned char mIsNotEquipStaticEquipmentOverride;
    unsigned char mIsNotForceSleepInBedOverride;
    unsigned char mIsCheckForwardOnChangeScheduleOverride;
    unsigned char mIgnoreNpcWhenAIScheduleLODOverride;
    unsigned char mNotDrawEquipmentIfInvisibleOverride;
    unsigned char mIsUpdateLayerWhenSpecifiedEventOverride;
    unsigned char mNeedCancelHouseOwnerEventByWarpOverride;
};

}  // namespace game::aischedule
