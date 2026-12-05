#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MultiBoneIKBoneParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    float& getAngleMax();
    float& getTwistMax();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    float mAngleMax;
    float mTwistMax;
    unsigned char mBoneNameOverride;
    unsigned char mAngleMaxOverride;
    unsigned char mTwistMaxOverride;
};

}  // namespace phive
