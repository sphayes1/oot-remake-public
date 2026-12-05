#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ReactionParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x108];
    sead::SafeString mSpecifyRigidBodyControllerName;
    sead::SafeString mSpecifyRigidBodyName;
    unsigned char mReserved118[0x8];
    float mActivateTimerFrame;
    bool mIsSpecifyRigidBody;
    unsigned char mReserved125[0x1];
    unsigned char mActivateTimerFrameOverride;
    unsigned char mReserved127[0x3];
    unsigned char mIsSpecifyRigidBodyOverride;
    unsigned char mSpecifyRigidBodyControllerNameOverride;
    unsigned char mSpecifyRigidBodyNameOverride;
};

}  // namespace engine::component
