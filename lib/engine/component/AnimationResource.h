#pragma once

#include "engine/engineValueFields.h"

namespace engine::component {

// Storage and override flags used by this class's registration visitor.
class AnimationResourceFields : public AnimationResource {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mModelProjectName;
    sead::SafeString mRetargetModel;
    bool mIgnoreRetargetRate;
    bool mIsRetarget;
    unsigned char mModelProjectNameOverride;
    unsigned char mIsRetargetOverride;
    unsigned char mRetargetModelOverride;
    unsigned char mIgnoreRetargetRateOverride;
};

}  // namespace engine::component
