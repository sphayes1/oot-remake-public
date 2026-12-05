#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) MessageColorParamColorNameValue : int;

class MessageColorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    MessageColorParamColorNameValue& getColorName();
    unsigned int& getRed();
    unsigned int& getGreen();
    unsigned int& getBlue();
    unsigned int& getAlpha();

    unsigned char mReserved00[0x38];
    unsigned int mAlpha;
    unsigned int mBlue;
    MessageColorParamColorNameValue mColorName;
    unsigned int mGreen;
    unsigned int mRed;
    unsigned char mColorNameOverride;
    unsigned char mRedOverride;
    unsigned char mGreenOverride;
    unsigned char mBlueOverride;
    unsigned char mAlphaOverride;
};

}  // namespace game::ui
