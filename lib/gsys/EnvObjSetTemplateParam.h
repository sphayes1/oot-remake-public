#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class EnvObjSetTemplateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mTemplateName;
    int mAmbientLightNum;
    int mDirectionalLightNum;
    int mFogNum;
    int mHemisphereLightNum;
    int mNum;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mNumOverride;
    unsigned char mAmbientLightNumOverride;
    unsigned char mDirectionalLightNumOverride;
    unsigned char mHemisphereLightNumOverride;
    unsigned char mFogNumOverride;
    unsigned char mTemplateNameOverride;
};

}  // namespace gsys
