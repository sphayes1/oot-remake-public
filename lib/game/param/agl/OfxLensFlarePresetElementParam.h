#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class OfxLensFlarePresetElementParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getTextureIdx();
    int& getTexture2Idx();
    float& getPosition();
    float& getRotate();
    float& getIntensity();
    bool& getIsSizeZoom();
    sead::Vector2f& getSize();
    pp::Color4f& getColor();
    int& getBlendMode();
    bool& getIsEnableDraw();
    bool& getIsEnableRotate();
    bool& getIsEnableRotateInv();
    bool& getIsEnableOccludedScaling();
    bool& getIsEnableOccludedDec();
    bool& getIsEnableOccludedAlpha();
    bool& getIsEnableRotatePos();
    float& getRotatePosRate();
    bool& getIsEnableEdgeScaling();
    sead::Vector2f& getEdgeScaleRate();
    float& getCenterPosScalingRate();
    float& getCenterPosScalingPow();
    float& getCenterPosAlphaRate();
    float& getCenterPosAlphaPow();
    bool& getIsEnableOctagon();
    bool& getIsEnableAngleOcclusion();
    float& getAngleCenter();
    float& getAngleWidth();
    float& getAnglePower();

    unsigned char mReserved00[0x38];
    float mAngleCenter;
    float mAnglePower;
    float mAngleWidth;
    int mBlendMode;
    float mCenterPosAlphaPow;
    float mCenterPosAlphaRate;
    float mCenterPosScalingPow;
    float mCenterPosScalingRate;
    pp::Color4f mColor;
    sead::Vector2f mEdgeScaleRate;
    float mIntensity;
    float mPosition;
    float mRotate;
    float mRotatePosRate;
    sead::Vector2f mSize;
    int mTexture2Idx;
    int mTextureIdx;
    bool mIsEnableAngleOcclusion;
    bool mIsEnableDraw;
    bool mIsEnableEdgeScaling;
    bool mIsEnableOccludedAlpha;
    bool mIsEnableOccludedDec;
    bool mIsEnableOccludedScaling;
    bool mIsEnableOctagon;
    bool mIsEnableRotate;
    bool mIsEnableRotateInv;
    bool mIsEnableRotatePos;
    bool mIsSizeZoom;
    unsigned char mTextureIdxOverride;
    unsigned char mTexture2IdxOverride;
    unsigned char mPositionOverride;
    unsigned char mRotateOverride;
    unsigned char mIntensityOverride;
    unsigned char mIsSizeZoomOverride;
    unsigned char mSizeOverride;
    unsigned char mColorOverride;
    unsigned char mBlendModeOverride;
    unsigned char mIsEnableDrawOverride;
    unsigned char mIsEnableRotateOverride;
    unsigned char mIsEnableRotateInvOverride;
    unsigned char mIsEnableOccludedScalingOverride;
    unsigned char mIsEnableOccludedDecOverride;
    unsigned char mIsEnableOccludedAlphaOverride;
    unsigned char mIsEnableRotatePosOverride;
    unsigned char mRotatePosRateOverride;
    unsigned char mIsEnableEdgeScalingOverride;
    unsigned char mEdgeScaleRateOverride;
    unsigned char mCenterPosScalingRateOverride;
    unsigned char mCenterPosScalingPowOverride;
    unsigned char mCenterPosAlphaRateOverride;
    unsigned char mCenterPosAlphaPowOverride;
    unsigned char mIsEnableOctagonOverride;
    unsigned char mIsEnableAngleOcclusionOverride;
    unsigned char mAngleCenterOverride;
    unsigned char mAngleWidthOverride;
    unsigned char mAnglePowerOverride;
};

}  // namespace agl
