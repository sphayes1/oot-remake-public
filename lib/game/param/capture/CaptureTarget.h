#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureTarget {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Vector2i& getSize();
    sead::SafeString& getDstRoot();

    unsigned char mReserved00[0x38];
    sead::SafeString mDstRoot;
    pp::Vector2i mSize;
    unsigned char mSizeOverride;
    unsigned char mDstRootOverride;
};

}  // namespace game::capture
