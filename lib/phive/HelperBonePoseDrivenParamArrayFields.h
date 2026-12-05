#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace phive {

class HelperBonePoseDrivenParam;

// Members accessed by the array-registration visitor.
class HelperBonePoseDrivenParamArrayFields {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    alignas(void*) unsigned char mBaseRotate[0x28];
    void* mBendH;
    void* mBendV;
    unsigned char mReserved70[0x8];
    void* mRoll;
    void* mScaleX;
    void* mScaleY;
    void* mScaleZ;
    void* mTranslateX;
    void* mTranslateY;
    void* mTranslateZ;
    unsigned char mReservedb0[0x30];
    unsigned char mBaseRotateOverride;
    unsigned char mReservede1[0x4];
    unsigned char mRollOverride;
    unsigned char mBendHOverride;
    unsigned char mBendVOverride;
    unsigned char mTranslateXOverride;
    unsigned char mTranslateYOverride;
    unsigned char mTranslateZOverride;
    unsigned char mScaleXOverride;
    unsigned char mScaleYOverride;
    unsigned char mScaleZOverride;
};

}  // namespace phive
