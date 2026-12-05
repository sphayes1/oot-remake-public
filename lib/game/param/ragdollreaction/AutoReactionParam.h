#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ragdollreaction {

class AutoReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsPausedLookIK();
    bool& getIsEndRagdollIgnoreAutoReact();

    unsigned char mReserved00[0xb0];
    bool mIsEndRagdollIgnoreAutoReact;
    bool mIsPausedLookIK;
    unsigned char mReservedb2[0x3];
    unsigned char mIsPausedLookIKOverride;
    unsigned char mIsEndRagdollIgnoreAutoReactOverride;
};

}  // namespace game::ragdollreaction
