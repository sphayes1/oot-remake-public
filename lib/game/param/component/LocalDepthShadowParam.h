#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) LocalDepthShadowParamTypeValue : int;

class LocalDepthShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::LocalDepthShadowParamTypeValue& getType();
    bool& getIsEnable();
    bool& getIsDisableDynamicDepthShadow();
    float& getLength();
    bool& getIsSetLengthInDungeon();
    float& getLengthInDungeon();
    sead::Vector3f& getAabbSizeOffset();
    float& getAlphaScale();
    bool& getIsSetAoAlphaScale();
    float& getAoAlphaScale();
    float& getMinDistResScale();
    float& getMaxDistResScale();
    bool& getIsOverwritePolygonOffset();
    bool& getIsDirBelow();
    bool& getIsCalcBelowLengthWIthRayCast();
    bool& getIsSharpInDungeon();
    bool& getIsHideShadowOnCalcSkip();
    bool& getIsDirLocalYInDungeon();
    bool& getIsCalcRayCastInDungeon();
    float& getResolustionMagInDungeon();
    float& getLocalHeightDampStart();
    float& getLocalHeightDampEnd();
    bool& getEnableUpperDmap();
    bool& getEnableUpperDmapForce();
    bool& getEnableOverwriteUpperDampParam();
    float& getUpperDampParamStart();
    float& getUpperDampParamEnd();
    bool& getEnabeAoFadeAboveCamera();
    bool& getIsForceEnableDistanceFade();
    float& getDistanceFadeStart();
    float& getDistanceFadeEnd();

    unsigned char mReserved00[0x40];
    sead::Vector3f mAabbSizeOffset;
    float mAlphaScale;
    float mAoAlphaScale;
    float mDistanceFadeEnd;
    float mDistanceFadeStart;
    float mLength;
    float mLengthInDungeon;
    float mLocalHeightDampEnd;
    float mLocalHeightDampStart;
    float mMaxDistResScale;
    float mMinDistResScale;
    float mResolustionMagInDungeon;
    LocalDepthShadowParamTypeValue mType;
    float mUpperDampParamEnd;
    float mUpperDampParamStart;
    bool mEnabeAoFadeAboveCamera;
    bool mEnableOverwriteUpperDampParam;
    bool mEnableUpperDmap;
    bool mEnableUpperDmapForce;
    bool mIsCalcBelowLengthWIthRayCast;
    bool mIsCalcRayCastInDungeon;
    bool mIsDirBelow;
    bool mIsDirLocalYInDungeon;
    bool mIsDisableDynamicDepthShadow;
    bool mIsEnable;
    bool mIsForceEnableDistanceFade;
    bool mIsHideShadowOnCalcSkip;
    bool mIsOverwritePolygonOffset;
    bool mIsSetAoAlphaScale;
    bool mIsSetLengthInDungeon;
    bool mIsSharpInDungeon;
    unsigned char mTypeOverride;
    unsigned char mIsEnableOverride;
    unsigned char mIsDisableDynamicDepthShadowOverride;
    unsigned char mLengthOverride;
    unsigned char mIsSetLengthInDungeonOverride;
    unsigned char mLengthInDungeonOverride;
    unsigned char mAabbSizeOffsetOverride;
    unsigned char mAlphaScaleOverride;
    unsigned char mIsSetAoAlphaScaleOverride;
    unsigned char mAoAlphaScaleOverride;
    unsigned char mMinDistResScaleOverride;
    unsigned char mMaxDistResScaleOverride;
    unsigned char mIsOverwritePolygonOffsetOverride;
    unsigned char mReserveda1[0x1];
    unsigned char mIsDirBelowOverride;
    unsigned char mIsCalcBelowLengthWIthRayCastOverride;
    unsigned char mIsSharpInDungeonOverride;
    unsigned char mIsHideShadowOnCalcSkipOverride;
    unsigned char mIsDirLocalYInDungeonOverride;
    unsigned char mIsCalcRayCastInDungeonOverride;
    unsigned char mResolustionMagInDungeonOverride;
    unsigned char mLocalHeightDampStartOverride;
    unsigned char mLocalHeightDampEndOverride;
    unsigned char mEnableUpperDmapOverride;
    unsigned char mEnableUpperDmapForceOverride;
    unsigned char mEnableOverwriteUpperDampParamOverride;
    unsigned char mUpperDampParamStartOverride;
    unsigned char mUpperDampParamEndOverride;
    unsigned char mEnabeAoFadeAboveCameraOverride;
    unsigned char mIsForceEnableDistanceFadeOverride;
    unsigned char mDistanceFadeStartOverride;
    unsigned char mDistanceFadeEndOverride;
};

}  // namespace game::component
