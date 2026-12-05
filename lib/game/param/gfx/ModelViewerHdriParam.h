#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class ModelViewerHdriParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getEnvPaletteName();
    sead::SafeString& getLabelName();
    float& getRotateY();

    unsigned char mReserved00[0x38];
    sead::SafeString mEnvPaletteName;
    sead::SafeString mLabelName;
    float mRotateY;
    unsigned char mEnvPaletteNameOverride;
    unsigned char mLabelNameOverride;
    unsigned char mRotateYOverride;
};

}  // namespace game::gfx
