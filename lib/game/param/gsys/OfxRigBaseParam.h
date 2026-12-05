#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class OfxRigBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getPresetIdx();
    sead::Vector3f& getOffset();
    sead::Vector3f& getDirection();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x6c];
    sead::Vector3f mDirection;
    sead::Vector3f mOffset;
    int mPresetIdx;
    unsigned char mPresetIdxOverride;
    unsigned char mOffsetOverride;
    unsigned char mDirectionOverride;
};

}  // namespace gsys
