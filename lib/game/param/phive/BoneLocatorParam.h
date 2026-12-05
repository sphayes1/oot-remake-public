#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BoneLocatorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x68];
    sead::SafeString mBoneName;
    sead::Vector3f mOffsetRotation;
    sead::Vector3f mOffsetTranslation;
    bool mUseModelRoot;
    unsigned char mUseModelRootOverride;
    unsigned char mBoneNameOverride;
    unsigned char mOffsetTranslationOverride;
    unsigned char mOffsetRotationOverride;
};

}  // namespace phive
