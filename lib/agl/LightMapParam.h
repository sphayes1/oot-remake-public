#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class LightMapParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    int& getLightingHint();
    bool& getHdrEnable();
    sead::SafeString& getRimLightRef();
    bool& getRimEnable();
    float& getRimEffect();
    float& getRimWidth();
    float& getRimAngle();
    float& getRimPow();
    sead::SafeString& getParentMap();
    sead::SafeString& getCopyMap();
    int& getMappingType();
    int& getPriority();

    unsigned char mReserved00[0x60];
    sead::SafeString mCopyMap;
    unsigned char mReserved68[0x50];
    sead::SafeString mName;
    sead::SafeString mParentMap;
    sead::SafeString mRimLightRef;
    int mLightingHint;
    int mMappingType;
    int mPriority;
    float mRimAngle;
    float mRimEffect;
    float mRimPow;
    float mRimWidth;
    bool mHdrEnable;
    bool mRimEnable;
    unsigned char mNameOverride;
    unsigned char mLightingHintOverride;
    unsigned char mHdrEnableOverride;
    unsigned char mRimLightRefOverride;
    unsigned char mRimEnableOverride;
    unsigned char mRimEffectOverride;
    unsigned char mRimWidthOverride;
    unsigned char mRimAngleOverride;
    unsigned char mRimPowOverride;
    unsigned char mParentMapOverride;
    unsigned char mCopyMapOverride;
    unsigned char mMappingTypeOverride;
    unsigned char mPriorityOverride;
};

}  // namespace agl
