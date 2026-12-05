#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ride {

class TowingHookParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mHookBoneName;
    sead::SafeString mRigidBodyAlias;
    sead::Vector3f mHookOffset;
    unsigned int mNameHash;
    unsigned char mRigidBodyAliasOverride;
    unsigned char mHookBoneNameOverride;
    unsigned char mHookOffsetOverride;
    unsigned char mNameHashOverride;
};

}  // namespace game::ride
