#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SheathParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa8];
    sead::SafeString mBindBoneName;
    sead::Vector3f mSheathRotateOffset;
    sead::Vector3f mSheathTransOffset;
    bool mIsOnlyExist;
    bool mIsQuiver;
    unsigned char mIsQuiverOverride;
    unsigned char mSheathTransOffsetOverride;
    unsigned char mSheathRotateOffsetOverride;
    unsigned char mBindBoneNameOverride;
    unsigned char mIsOnlyExistOverride;
};

}  // namespace game::component
