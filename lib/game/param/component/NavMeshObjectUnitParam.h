#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) NavMeshObjectUnitParamSilhouetteModeValue : int;

class NavMeshObjectUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseAlias();
    sead::SafeString& getAlias();
    sead::SafeString& getControllerName();
    sead::SafeString& getRigidBodyName();
    game::component::NavMeshObjectUnitParamSilhouetteModeValue& getSilhouetteMode();
    sead::SafeString& getPaintedMaterial();
    bool& getIsPaintOwnerId();
    bool& getIsCreateObstacle();
    bool& getIsForceEnableObstacle();
    bool& getIsAddToWorldOnReset();
    float& getSilhouetteExpantion();
    int& getSilhouetteDetailLevel();
    bool& getIsIgnoreOverflow();

    unsigned char mReserved00[0x38];
    sead::SafeString mAlias;
    sead::SafeString mControllerName;
    sead::SafeString mPaintedMaterial;
    sead::SafeString mRigidBodyName;
    int mSilhouetteDetailLevel;
    float mSilhouetteExpantion;
    NavMeshObjectUnitParamSilhouetteModeValue mSilhouetteMode;
    bool mIsAddToWorldOnReset;
    bool mIsCreateObstacle;
    bool mIsForceEnableObstacle;
    bool mIsIgnoreOverflow;
    bool mIsPaintOwnerId;
    bool mIsUseAlias;
    unsigned char mIsUseAliasOverride;
    unsigned char mAliasOverride;
    unsigned char mControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
    unsigned char mSilhouetteModeOverride;
    unsigned char mPaintedMaterialOverride;
    unsigned char mIsPaintOwnerIdOverride;
    unsigned char mIsCreateObstacleOverride;
    unsigned char mIsForceEnableObstacleOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mSilhouetteExpantionOverride;
    unsigned char mSilhouetteDetailLevelOverride;
    unsigned char mIsIgnoreOverflowOverride;
};

}  // namespace game::component
