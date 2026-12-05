#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

enum class __attribute__((visibility("hidden"))) TerrorParamTerrorReceiveTypeValue : int;

class TerrorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mDirectInputPerceiveRadius;
    int mMaxDelayFrames;
    float mPerceiveRadiusOffset;
    TerrorParamTerrorReceiveTypeValue mTerrorReceiveType;
    bool mIsDirectInput;
    unsigned char mIsDirectInputOverride;
    unsigned char mDirectInputPerceiveRadiusOverride;
    unsigned char mPerceiveRadiusOffsetOverride;
    unsigned char mTerrorReceiveTypeOverride;
    unsigned char mMaxDelayFramesOverride;
};

}  // namespace game::perception
