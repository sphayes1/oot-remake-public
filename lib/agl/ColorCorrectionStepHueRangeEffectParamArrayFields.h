#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace agl {

class ColorCorrectionStepHueRangeEffectParam;

// Members accessed by the array-registration visitor.
class ColorCorrectionStepHueRangeEffectParamArrayFields {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);

private:
    pp::VisitResult registerBaseArrays(pp::ArrayFieldVisitor& visitor);

    alignas(void*) unsigned char mReserved00[0x38];
    void* mBlue;
    void* mCyan;
    void* mGreen;
    void* mMagenta;
    void* mRed;
    void* mYellow;
    unsigned char mRedOverride;
    unsigned char mYellowOverride;
    unsigned char mGreenOverride;
    unsigned char mCyanOverride;
    unsigned char mBlueOverride;
    unsigned char mMagentaOverride;
};

}  // namespace agl
