#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class __attribute__((visibility("hidden"))) CheckOverrideParamOverrideAttentionTypeValue : int;

class CheckOverrideParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    CheckOverrideParamOverrideAttentionTypeValue& getOverrideAttentionType();
    float& getOffsetAngle();
    float& getOffsetRadius();
    float& getOffsetHeight();

    unsigned char mReserved00[0x38];
    float mOffsetAngle;
    float mOffsetHeight;
    float mOffsetRadius;
    CheckOverrideParamOverrideAttentionTypeValue mOverrideAttentionType;
    unsigned char mOverrideAttentionTypeOverride;
    unsigned char mOffsetAngleOverride;
    unsigned char mOffsetRadiusOverride;
    unsigned char mOffsetHeightOverride;
};

}  // namespace game::attention
