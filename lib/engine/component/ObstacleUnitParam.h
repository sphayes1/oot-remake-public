#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ObstacleUnitParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAlias;
    sead::SafeString mControllerName;
    sead::SafeString mMaterial;
    sead::SafeString mRigidBodyName;
    int mSilhouetteDetailLevel;
    float mSilhouetteExpantion;
    int mSilhouetteMode;
    bool mIsAddToWorldOnReset;
    bool mIsCreateObstacle;
    bool mIsForceEnableObstacle;
    bool mIsUseAlias;
    unsigned char mIsUseAliasOverride;
    unsigned char mAliasOverride;
    unsigned char mControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
    unsigned char mSilhouetteModeOverride;
    unsigned char mMaterialOverride;
    unsigned char mIsCreateObstacleOverride;
    unsigned char mIsForceEnableObstacleOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mSilhouetteExpantionOverride;
    unsigned char mSilhouetteDetailLevelOverride;
};

}  // namespace engine::component
