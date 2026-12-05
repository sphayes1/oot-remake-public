#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class WorldInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    float mFloorVoxelSearchDistance;
    float mInWaterClothSway;
    float mSplashWaterCheckRayStartYOffset;
    float mVoxelQueryOffsetY;
    float mWindScale;
    float mWindScaleInDoor;
    bool mCheckShadowByVolume;
    bool mIsCheckInShadow;
    bool mIsCheckWet;
    bool mIsPrioritizingValidRoomIdxVoxel;
    bool mIsSearchAroundVoxel;
    bool mIsSelfUnderroof;
    bool mNotInvalideFarVoxel;
    bool mUseActorPos;
    unsigned char mUseActorPosOverride;
    unsigned char mFloorVoxelSearchDistanceOverride;
    unsigned char mIsSearchAroundVoxelOverride;
    unsigned char mNotInvalideFarVoxelOverride;
    unsigned char mIsPrioritizingValidRoomIdxVoxelOverride;
    unsigned char mVoxelQueryOffsetYOverride;
    unsigned char mIsCheckInShadowOverride;
    unsigned char mCheckShadowByVolumeOverride;
    unsigned char mIsSelfUnderroofOverride;
    unsigned char mWindScaleOverride;
    unsigned char mWindScaleInDoorOverride;
    unsigned char mIsCheckWetOverride;
    unsigned char mInWaterClothSwayOverride;
    unsigned char mSplashWaterCheckRayStartYOffsetOverride;
};

}  // namespace game::component
