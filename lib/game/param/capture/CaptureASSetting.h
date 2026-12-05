#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureASSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getPartial();
    sead::SafeString& getName();
    float& getFrame();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mPartial;
    float mFrame;
    unsigned char mPartialOverride;
    unsigned char mNameOverride;
    unsigned char mFrameOverride;
};

}  // namespace game::capture
