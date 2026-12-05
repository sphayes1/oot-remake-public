#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HelperBoneConstraintSourceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getBoneNameId();
    float& getWeight();
    sead::Vector3f& getTranslateOffset();

    unsigned char mReserved00[0x60];
    int mBoneNameId;
    sead::Vector3f mTranslateOffset;
    float mWeight;
    unsigned char mBoneNameIdOverride;
    unsigned char mWeightOverride;
    unsigned char mTranslateOffsetOverride;
};

}  // namespace phive
