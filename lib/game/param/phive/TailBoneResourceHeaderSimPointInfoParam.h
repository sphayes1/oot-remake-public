#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceHeaderSimPointInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSimPointName();
    int& getTargetBoneIndex();

    unsigned char mReserved00[0x38];
    sead::SafeString mSimPointName;
    int mTargetBoneIndex;
    unsigned char mSimPointNameOverride;
    unsigned char mTargetBoneIndexOverride;
};

}  // namespace phive
