#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

class ActorPositionData {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBoneName();
    sead::Vector3f& getPositionOffset();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    sead::Vector3f mPositionOffset;
    unsigned char mBoneNameOverride;
    unsigned char mPositionOffsetOverride;
};

}  // namespace game::apc
