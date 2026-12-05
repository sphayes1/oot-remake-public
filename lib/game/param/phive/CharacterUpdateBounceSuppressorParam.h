#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterUpdateBounceSuppressorParamSuppressorTypeValue : int;

class CharacterUpdateBounceSuppressorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::CharacterUpdateBounceSuppressorParamSuppressorTypeValue& getSuppressorType();
    float& getThresholdDeg();
    float& getThresholdVelY();
    float& getRayScaleOnCheckGround();
    bool& getIsEnableCheckGround();
    bool& getIsEnableForceSuppress();
    bool& getIsEnableDownhill();
    bool& getIsEnableCustomQuerySelfLayer();
    sead::SafeString& getQuerySelfLayerCustom();
    bool& getIsEnableCustomQueryLayerHitMask();
    sead::SafeString& getQueryLayerHitMaskCustom();

    unsigned char mReserved00[0x60];
    sead::SafeString mQueryLayerHitMaskCustom;
    sead::SafeString mQuerySelfLayerCustom;
    float mRayScaleOnCheckGround;
    CharacterUpdateBounceSuppressorParamSuppressorTypeValue mSuppressorType;
    float mThresholdDeg;
    float mThresholdVelY;
    bool mIsEnableCheckGround;
    bool mIsEnableCustomQueryLayerHitMask;
    bool mIsEnableCustomQuerySelfLayer;
    bool mIsEnableDownhill;
    bool mIsEnableForceSuppress;
    unsigned char mSuppressorTypeOverride;
    unsigned char mReserved86[0x1];
    unsigned char mThresholdDegOverride;
    unsigned char mThresholdVelYOverride;
    unsigned char mRayScaleOnCheckGroundOverride;
    unsigned char mIsEnableCheckGroundOverride;
    unsigned char mIsEnableForceSuppressOverride;
    unsigned char mIsEnableDownhillOverride;
    unsigned char mIsEnableCustomQuerySelfLayerOverride;
    unsigned char mQuerySelfLayerCustomOverride;
    unsigned char mIsEnableCustomQueryLayerHitMaskOverride;
    unsigned char mQueryLayerHitMaskCustomOverride;
};

}  // namespace phive
