#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class AliasEntityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAliasEntity;
    sead::SafeString mControllerName;
    sead::SafeString mRigidBodyName;
    bool mIsCharacterController;
    unsigned char mAliasEntityOverride;
    unsigned char mIsCharacterControllerOverride;
    unsigned char mControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
};

}  // namespace phive
