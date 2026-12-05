#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actorholder {

class ActorHoldModelBindElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    unsigned int mModelBindType;
    sead::Vector3f mRotOffset;
    sead::Vector3f mTransOffset;
    unsigned char mBoneNameOverride;
    unsigned char mTransOffsetOverride;
    unsigned char mRotOffsetOverride;
    unsigned char mModelBindTypeOverride;
};

}  // namespace game::actorholder
