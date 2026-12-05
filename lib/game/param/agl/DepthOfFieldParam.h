#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class DepthOfFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mDepthBlurAdd;
    float mDofFarMax;
    unsigned int mDoftype;
    float mEnd;
    float mFarEnd;
    pp::Color4f mFarMulColor;
    float mFarStart;
    float mIndirectScale;
    float mIndirectTexRotate;
    sead::Vector2f mIndirectTexScale;
    sead::Vector2f mIndirectTexTrans;
    float mLevel;
    float mMAperture;
    float mMFNumber;
    float mMFocalDistance;
    float mMFocalRange;
    float mMMaxCoCSize;
    unsigned int mMQuality;
    float mSaturateMin;
    float mStart;
    int mVignettingBlend;
    float mVignettingBlur;
    pp::Color4f mVignettingColor;
    sead::Vector2f mVignettingShape0Range;
    sead::Vector2f mVignettingShape0Scale;
    sead::Vector2f mVignettingShape0Trans;
    int mVignettingShape0Type;
    sead::Vector2f mVignettingShape1Range;
    sead::Vector2f mVignettingShape1Scale;
    sead::Vector2f mVignettingShape1Trans;
    int mVignettingShape1Type;
    bool mDepthBlur;
    bool mEnable;
    bool mEnableColorControl;
    bool mEnableColorReverse;
    bool mEnableDofFarMax;
    bool mEnableIndirectFromFull;
    bool mEnableReduceDraw;
    bool mEnableVignetting2Shape;
    bool mEnableVignettingBlur;
    bool mEnableVignettingColor;
    bool mFarEnable;
    bool mIndirectDepthCancelenable;
    bool mIndirectEnable;
    bool mMEnableNearCoc;
    bool mMIsUseLensParamInEachView;
    bool mNearEnable;
    unsigned char mLevelOverride;
    unsigned char mStartOverride;
    unsigned char mEndOverride;
    unsigned char mNearEnableOverride;
    unsigned char mFarEnableOverride;
    unsigned char mDepthBlurOverride;
    unsigned char mEnableVignettingColorOverride;
    unsigned char mEnableVignettingBlurOverride;
    unsigned char mEnableVignetting2ShapeOverride;
    unsigned char mEnableColorControlOverride;
    unsigned char mEnableColorReverseOverride;
    unsigned char mIndirectEnableOverride;
    unsigned char mIndirectDepthCancelenableOverride;
    unsigned char mEnableReduceDrawOverride;
    unsigned char mFarStartOverride;
    unsigned char mFarEndOverride;
    unsigned char mDepthBlurAddOverride;
    unsigned char mSaturateMinOverride;
    unsigned char mReserved136[0x1];
    unsigned char mIndirectTexTransOverride;
    unsigned char mIndirectTexRotateOverride;
    unsigned char mIndirectTexScaleOverride;
    unsigned char mIndirectScaleOverride;
    unsigned char mVignettingBlurOverride;
    unsigned char mVignettingBlendOverride;
    unsigned char mVignettingColorOverride;
    unsigned char mFarMulColorOverride;
    unsigned char mVignettingShape0TypeOverride;
    unsigned char mVignettingShape0RangeOverride;
    unsigned char mVignettingShape0ScaleOverride;
    unsigned char mVignettingShape0TransOverride;
    unsigned char mVignettingShape1TypeOverride;
    unsigned char mVignettingShape1RangeOverride;
    unsigned char mVignettingShape1ScaleOverride;
    unsigned char mVignettingShape1TransOverride;
    unsigned char mEnableDofFarMaxOverride;
    unsigned char mDofFarMaxOverride;
    unsigned char mEnableIndirectFromFullOverride;
    unsigned char mEnableOverride;
    unsigned char mDoftypeOverride;
    unsigned char mMIsUseLensParamInEachViewOverride;
    unsigned char mMEnableNearCocOverride;
    unsigned char mMQualityOverride;
    unsigned char mMFNumberOverride;
    unsigned char mMApertureOverride;
    unsigned char mMFocalDistanceOverride;
    unsigned char mMFocalRangeOverride;
    unsigned char mMMaxCoCSizeOverride;
};

}  // namespace agl
