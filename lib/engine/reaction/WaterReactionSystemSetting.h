#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class WaterReactionSystemSetting {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mPropertyNameAngle;
    sead::SafeString mPropertyNameEffectMaterial;
    sead::SafeString mPropertyNameMaterial;
    sead::SafeString mPropertyNameProjAreaInWater;
    sead::SafeString mPropertyNameSoundMaterial;
    sead::SafeString mPropertyNameSubMaterial;
    sead::SafeString mPropertyNameWaterBodySpeed;
    sead::SafeString mPropertyNameWaterDepth;
    sead::SafeString mReactionTypePathWaterFloatDown;
    sead::SafeString mReactionTypePathWaterFloatUp;
    sead::SafeString mReactionTypeWaterEnter;
    sead::SafeString mReactionTypeWaterExit;
    sead::SafeString mReactionTypeWaterFloatDown;
    sead::SafeString mReactionTypeWaterFloatMove;
    sead::SafeString mReactionTypeWaterFloatRotateIn;
    sead::SafeString mReactionTypeWaterFloatRotateOut;
    sead::SafeString mReactionTypeWaterFloatUp;
    sead::SafeString mReactionTypeWaterIn;
    sead::SafeString mReactionTypeWaterOut;
    sead::SafeString mWaterGroudLayerHitMask;
    sead::SafeString mWaterLayerHitMask;
    float mThresholdSizeFloatRotate;
    float mThresholdWaterFloatMove;
    float mWaterEffectSize;
    bool mIsEnabledWaterEnter;
    bool mIsEnabledWaterExit;
    bool mIsEnabledWaterFloatDown;
    bool mIsEnabledWaterFloatMove;
    bool mIsEnabledWaterFloatRotateIn;
    bool mIsEnabledWaterFloatRotateOut;
    bool mIsEnabledWaterFloatUp;
    bool mIsEnabledWaterIn;
    bool mIsEnabledWaterOut;
    unsigned char mWaterLayerHitMaskOverride;
    unsigned char mWaterGroudLayerHitMaskOverride;
    unsigned char mWaterEffectSizeOverride;
    unsigned char mPropertyNameMaterialOverride;
    unsigned char mPropertyNameSubMaterialOverride;
    unsigned char mPropertyNameEffectMaterialOverride;
    unsigned char mPropertyNameSoundMaterialOverride;
    unsigned char mPropertyNameWaterDepthOverride;
    unsigned char mPropertyNameAngleOverride;
    unsigned char mPropertyNameProjAreaInWaterOverride;
    unsigned char mPropertyNameWaterBodySpeedOverride;
    unsigned char mIsEnabledWaterInOverride;
    unsigned char mIsEnabledWaterEnterOverride;
    unsigned char mIsEnabledWaterOutOverride;
    unsigned char mIsEnabledWaterExitOverride;
    unsigned char mIsEnabledWaterFloatUpOverride;
    unsigned char mReactionTypePathWaterFloatUpOverride;
    unsigned char mIsEnabledWaterFloatDownOverride;
    unsigned char mReactionTypePathWaterFloatDownOverride;
    unsigned char mIsEnabledWaterFloatMoveOverride;
    unsigned char mThresholdWaterFloatMoveOverride;
    unsigned char mIsEnabledWaterFloatRotateInOverride;
    unsigned char mIsEnabledWaterFloatRotateOutOverride;
    unsigned char mThresholdSizeFloatRotateOverride;
    unsigned char mReactionTypeWaterInOverride;
    unsigned char mReactionTypeWaterEnterOverride;
    unsigned char mReactionTypeWaterOutOverride;
    unsigned char mReactionTypeWaterExitOverride;
    unsigned char mReactionTypeWaterFloatUpOverride;
    unsigned char mReactionTypeWaterFloatDownOverride;
    unsigned char mReactionTypeWaterFloatMoveOverride;
    unsigned char mReactionTypeWaterFloatRotateInOverride;
    unsigned char mReactionTypeWaterFloatRotateOutOverride;
};

}  // namespace engine::reaction
