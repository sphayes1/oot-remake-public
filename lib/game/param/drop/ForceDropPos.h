#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class ForceDropPos {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mAppearBoneName;
    sead::Vector3f mLocalPosition;
    bool mIsEnable;
    unsigned char mIsEnableOverride;
    unsigned char mLocalPositionOverride;
    unsigned char mAppearBoneNameOverride;
};

}  // namespace game::drop
