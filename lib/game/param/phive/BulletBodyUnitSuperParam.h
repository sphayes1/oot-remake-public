#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class BulletBodyUnitSuperParamWarpModeValue : int;
enum class __attribute__((visibility("hidden"))) BulletBodyUnitSuperParamSweepTypeValue : int;

class BulletBodyUnitSuperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mExternalContactCollectionName;
    sead::SafeString mName;
    sead::SafeString mShapeName;
    int mInternalContactCollectionSize;
    BulletBodyUnitSuperParamSweepTypeValue mSweepType;
    BulletBodyUnitSuperParamWarpModeValue mWarpMode;
    bool mIsAddToWorldOnReset;
    unsigned char mNameOverride;
    unsigned char mShapeNameOverride;
    unsigned char mInternalContactCollectionSizeOverride;
    unsigned char mExternalContactCollectionNameOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mWarpModeOverride;
    unsigned char mSweepTypeOverride;
};

}  // namespace phive
