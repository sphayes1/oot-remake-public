#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class EventOrderActorPosParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorName;
    sead::SafeString mKeyName;
    sead::SafeString mKeyNameX;
    sead::SafeString mKeyNameY;
    sead::SafeString mKeyNameZ;
    sead::Vector3f mOffset;
    float mOffsetX;
    float mOffsetY;
    float mOffsetZ;
    unsigned char mActorNameOverride;
    unsigned char mOffsetXOverride;
    unsigned char mOffsetYOverride;
    unsigned char mOffsetZOverride;
    unsigned char mKeyNameXOverride;
    unsigned char mKeyNameYOverride;
    unsigned char mKeyNameZOverride;
    unsigned char mOffsetOverride;
    unsigned char mKeyNameOverride;
};

}  // namespace engine::event
