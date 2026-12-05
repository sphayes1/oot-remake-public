#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureExpandParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAttachBone;
    float mToBottom;
    float mToLeft;
    float mToRight;
    float mToTop;
    unsigned char mAttachBoneOverride;
    unsigned char mToTopOverride;
    unsigned char mToBottomOverride;
    unsigned char mToLeftOverride;
    unsigned char mToRightOverride;
};

}  // namespace game::capture
