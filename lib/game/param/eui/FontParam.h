#pragma once

#include "pp/ppParamVisitor.h"

namespace eui {

class FontParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnableRuby();
    bool& getIsJustifyRuby();
    float& getRubyScale();
    float& getRubyScaleMin();
    float& getRubyFontSizeMin();
    float& getRubyScaleMax();
    float& getRubyFontSizeMax();
    float& getRubyBaseLinkOffsetRatio();
    float& getRubyBaseLinkOffset();
    float& getRubyCharSpace();
    float& getRubyItalicXOffsetFactor();
    float& getRubyOpacity();
    float& getPictFontScale();
    float& getRubyItalicFactor();
    float& getDropShadowAlphaRestriction();

    unsigned char mReserved00[0x60];
    float mDropShadowAlphaRestriction;
    float mPictFontScale;
    float mRubyBaseLinkOffset;
    float mRubyBaseLinkOffsetRatio;
    float mRubyCharSpace;
    float mRubyFontSizeMax;
    float mRubyFontSizeMin;
    float mRubyItalicFactor;
    float mRubyItalicXOffsetFactor;
    float mRubyOpacity;
    float mRubyScale;
    float mRubyScaleMax;
    float mRubyScaleMin;
    bool mIsEnableRuby;
    bool mIsJustifyRuby;
    unsigned char mIsEnableRubyOverride;
    unsigned char mIsJustifyRubyOverride;
    unsigned char mRubyScaleOverride;
    unsigned char mRubyScaleMinOverride;
    unsigned char mRubyFontSizeMinOverride;
    unsigned char mRubyScaleMaxOverride;
    unsigned char mRubyFontSizeMaxOverride;
    unsigned char mRubyBaseLinkOffsetRatioOverride;
    unsigned char mRubyBaseLinkOffsetOverride;
    unsigned char mRubyCharSpaceOverride;
    unsigned char mRubyItalicXOffsetFactorOverride;
    unsigned char mRubyOpacityOverride;
    unsigned char mPictFontScaleOverride;
    unsigned char mRubyItalicFactorOverride;
    unsigned char mDropShadowAlphaRestrictionOverride;
};

}  // namespace eui
