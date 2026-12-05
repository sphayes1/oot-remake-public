#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class DynamicNavMeshParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSourceRigidBody();
    sead::SafeString& getNavMeshSourceFileName();

    unsigned char mReserved00[0x38];
    sead::SafeString mNavMeshSourceFileName;
    sead::SafeString mSourceRigidBody;
    unsigned char mSourceRigidBodyOverride;
    unsigned char mNavMeshSourceFileNameOverride;
};

}  // namespace game::component
