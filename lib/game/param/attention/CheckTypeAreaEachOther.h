#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaEachOther {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAttentionBottom;
    float mAttentionRadius;
    float mAttentionTop;
    float mMarginBottom;
    float mMarginRadius;
    float mMarginTop;
    float mModelBottom;
    float mModelRadius;
    float mModelTop;
    float mReceiverOffsetBottom;
    float mReceiverOffsetTop;
    bool mForceEditMargin;
    bool mForceEditModeArea;
    unsigned char mAttentionRadiusOverride;
    unsigned char mAttentionTopOverride;
    unsigned char mAttentionBottomOverride;
    unsigned char mForceEditModeAreaOverride;
    unsigned char mModelRadiusOverride;
    unsigned char mModelTopOverride;
    unsigned char mModelBottomOverride;
    unsigned char mForceEditMarginOverride;
    unsigned char mMarginRadiusOverride;
    unsigned char mMarginTopOverride;
    unsigned char mMarginBottomOverride;
    unsigned char mReceiverOffsetTopOverride;
    unsigned char mReceiverOffsetBottomOverride;
};

}  // namespace game::attention
