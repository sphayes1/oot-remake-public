#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) ActiveCameraAlphaParamAlphaControlTypeValue : int;

class ActiveCameraAlphaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    ActiveCameraAlphaParamAlphaControlTypeValue& getAlphaControlType();
    float& getAlpha();
    float& getAlphaFadeOutFrame();
    bool& getIsMaterialSpecified();
    bool& getIsEnableAreaAlpha();

    unsigned char mReserved00[0x88];
    float mAlpha;
    ActiveCameraAlphaParamAlphaControlTypeValue mAlphaControlType;
    float mAlphaFadeOutFrame;
    bool mEnable;
    bool mIsEnableAreaAlpha;
    bool mIsMaterialSpecified;
    unsigned char mEnableOverride;
    unsigned char mAlphaControlTypeOverride;
    unsigned char mAlphaOverride;
    unsigned char mAlphaFadeOutFrameOverride;
    unsigned char mReserved9b[0x1];
    unsigned char mIsMaterialSpecifiedOverride;
    unsigned char mReserved9d[0x1];
    unsigned char mIsEnableAreaAlphaOverride;
};

}  // namespace game::component
