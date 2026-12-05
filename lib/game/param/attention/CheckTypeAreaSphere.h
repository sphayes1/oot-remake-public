#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaSphere {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    float mAttentionRadius;
    float mAutoMarginBoot;
    float mAutoMarginDefault;
    float mAutoMarginLockOn;
    float mAutoMarginPickup;
    float mMarginRadius;
    float mModelRadius;
    bool mForceEditMargin;
    bool mForceEditModeArea;
    unsigned char mAttentionRadiusOverride;
    unsigned char mForceEditModeAreaOverride;
    unsigned char mModelRadiusOverride;
    unsigned char mForceEditMarginOverride;
    unsigned char mMarginRadiusOverride;
    unsigned char mAutoMarginDefaultOverride;
    unsigned char mAutoMarginLockOnOverride;
    unsigned char mAutoMarginBootOverride;
    unsigned char mAutoMarginPickupOverride;
};

}  // namespace game::attention
