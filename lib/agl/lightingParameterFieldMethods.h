#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace agl {
class ColorCorrectionStepHueRangeEffectElementParam;
class ColorCorrectionStepLuminanceRangeEffectElementParam;
}  // namespace agl

namespace agl {

class ColorCorrectionStepHueRangeEffectParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ColorCorrectionStepHueRangeEffectParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    agl::ColorCorrectionStepHueRangeEffectElementParam* mBlue;
    agl::ColorCorrectionStepHueRangeEffectElementParam* mCyan;
    agl::ColorCorrectionStepHueRangeEffectElementParam* mGreen;
    agl::ColorCorrectionStepHueRangeEffectElementParam* mMagenta;
    agl::ColorCorrectionStepHueRangeEffectElementParam* mRed;
    agl::ColorCorrectionStepHueRangeEffectElementParam* mYellow;
    unsigned char mOverrideFlags[6];
};

class ColorCorrectionStepLuminanceRangeEffectParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ColorCorrectionStepLuminanceRangeEffectParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    agl::ColorCorrectionStepLuminanceRangeEffectElementParam* mHigh;
    agl::ColorCorrectionStepLuminanceRangeEffectElementParam* mLow;
    agl::ColorCorrectionStepLuminanceRangeEffectElementParam* mMid;
    [[maybe_unused]] unsigned char mReserved50[0xa];
    unsigned char mOverrideFlags[3];
};

}  // namespace agl

namespace agl {
class HemisphereLightParam;
pp::VisitResult visitValues(HemisphereLightParam& owner, pp::ValueVisitor& visitor);
}  // namespace agl
