#pragma once

#include "pp/ppParamVisitor.h"

namespace game::shop {

class ReleaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mReleaseGameData;
    sead::SafeString mSoldOutGameData;
    bool mIsCheckReleaseGameData;
    bool mIsCheckSoldOutGameData;
    unsigned char mIsCheckReleaseGameDataOverride;
    unsigned char mReleaseGameDataOverride;
    unsigned char mIsCheckSoldOutGameDataOverride;
    unsigned char mSoldOutGameDataOverride;
};

}  // namespace game::shop
