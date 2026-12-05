#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class RigidBodyInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEntityRbControllerName;
    sead::SafeString mEntityRbName;
    bool mIsUseMainRigidBody;
    bool mIsUseRopeRigidBody;
    unsigned char mIsUseMainRigidBodyOverride;
    unsigned char mEntityRbControllerNameOverride;
    unsigned char mEntityRbNameOverride;
    unsigned char mIsUseRopeRigidBodyOverride;
};

}  // namespace game::sweepout
