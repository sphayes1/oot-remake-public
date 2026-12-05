#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class PrequelDofMgrParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDefaultBlur;
    float mDefaultDist;
    float mDefaultF;
    bool mIsEnableDofFarCancel;
    unsigned char mDefaultDistOverride;
    unsigned char mDefaultFOverride;
    unsigned char mDefaultBlurOverride;
    unsigned char mIsEnableDofFarCancelOverride;
};

}  // namespace game::wm
