#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureActorASSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAS();
    bool& getIsUseSkeletalAnim();
    float& getASFrame();

    unsigned char mReserved00[0x38];
    sead::SafeString mAS;
    float mASFrame;
    bool mIsUseSkeletalAnim;
    unsigned char mASOverride;
    unsigned char mIsUseSkeletalAnimOverride;
    unsigned char mASFrameOverride;
};

}  // namespace game::capture
