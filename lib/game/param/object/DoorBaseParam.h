#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class __attribute__((visibility("hidden"))) DoorBaseParamDoorKindValue : int;

class DoorBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    DoorBaseParamDoorKindValue mDoorKind;
    float mFrontOffset;
    float mMoveDistAfterOpen;
    float mSideOffset;
    bool mIsLargeType;
    unsigned char mDoorKindOverride;
    unsigned char mIsLargeTypeOverride;
    unsigned char mSideOffsetOverride;
    unsigned char mFrontOffsetOverride;
    unsigned char mMoveDistAfterOpenOverride;
};

}  // namespace game::object
