#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) SceneryParamBaseNoisePresetValue : int;
enum class __attribute__((visibility("hidden"))) SceneryParamEnvSoundTypeValue : int;
enum class __attribute__((visibility("hidden"))) SceneryParamEnvWaterSoundModeValue : int;
enum class __attribute__((visibility("hidden"))) SceneryParamVoiceEffectTypeValue : int;

class SceneryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBgmName();
    float& getBgmVolume();
    bool& getBgmRestingVolumeIsEnabled();
    game::sound::SceneryParamBaseNoisePresetValue& getBaseNoisePreset();
    sead::SafeString& getBaseAmbientSound();
    game::sound::SceneryParamEnvSoundTypeValue& getEnvSoundType();
    float& getEnvIndoorFilterMaxValue();
    float& getForestDensity();
    game::sound::SceneryParamEnvWaterSoundModeValue& getEnvWaterSoundMode();
    float& getEnvWaterSoundVolume();
    float& getEnvTreeSoundVolume();
    float& getEnvRainSoundVolume();
    float& getEnvBirdSoundVolume();
    sead::SafeString& getForbidEnvAnimalSequenceRange1();
    sead::SafeString& getForbidEnvAnimalSequenceRange2();
    float& getRoomReverbGain();
    sead::SafeString& getFieldDepthDelayPreset();
    sead::SafeString& getReverbParamSnapShotFilePath();
    sead::SafeString& getReverbParamSnapShotFileName();
    unsigned int& getReverbParamSnapShotNameHash();
    game::sound::SceneryParamVoiceEffectTypeValue& getVoiceEffectType();
    sead::SafeString& getDuckingName();
    unsigned int& getDuckingHash();
    bool& getIsEnabledTimeDivisionSound();
    bool& getIsDisableEftLocEruptionSE();

    unsigned char mReserved00[0x50];
    sead::SafeString mBaseAmbientSound;
    sead::SafeString mBgmName;
    sead::SafeString mDuckingName;
    sead::SafeString mFieldDepthDelayPreset;
    sead::SafeString mForbidEnvAnimalSequenceRange1;
    sead::SafeString mForbidEnvAnimalSequenceRange2;
    sead::SafeString mReverbParamSnapShotFileName;
    sead::SafeString mReverbParamSnapShotFilePath;
    SceneryParamBaseNoisePresetValue mBaseNoisePreset;
    float mBgmVolume;
    unsigned int mDuckingHash;
    float mEnvBirdSoundVolume;
    float mEnvIndoorFilterMaxValue;
    float mEnvRainSoundVolume;
    SceneryParamEnvSoundTypeValue mEnvSoundType;
    float mEnvTreeSoundVolume;
    SceneryParamEnvWaterSoundModeValue mEnvWaterSoundMode;
    float mEnvWaterSoundVolume;
    float mForestDensity;
    unsigned int mReverbParamSnapShotNameHash;
    float mRoomReverbGain;
    SceneryParamVoiceEffectTypeValue mVoiceEffectType;
    bool mBgmRestingVolumeIsEnabled;
    bool mIsDisableEftLocEruptionSE;
    bool mIsEnabledTimeDivisionSound;
    unsigned char mBgmNameOverride;
    unsigned char mBgmVolumeOverride;
    unsigned char mBgmRestingVolumeIsEnabledOverride;
    unsigned char mBaseNoisePresetOverride;
    unsigned char mBaseAmbientSoundOverride;
    unsigned char mEnvSoundTypeOverride;
    unsigned char mEnvIndoorFilterMaxValueOverride;
    unsigned char mForestDensityOverride;
    unsigned char mEnvWaterSoundModeOverride;
    unsigned char mEnvWaterSoundVolumeOverride;
    unsigned char mEnvTreeSoundVolumeOverride;
    unsigned char mEnvRainSoundVolumeOverride;
    unsigned char mEnvBirdSoundVolumeOverride;
    unsigned char mForbidEnvAnimalSequenceRange1Override;
    unsigned char mForbidEnvAnimalSequenceRange2Override;
    unsigned char mRoomReverbGainOverride;
    unsigned char mFieldDepthDelayPresetOverride;
    unsigned char mReverbParamSnapShotFilePathOverride;
    unsigned char mReverbParamSnapShotFileNameOverride;
    unsigned char mReverbParamSnapShotNameHashOverride;
    unsigned char mVoiceEffectTypeOverride;
    unsigned char mDuckingNameOverride;
    unsigned char mDuckingHashOverride;
    unsigned char mIsEnabledTimeDivisionSoundOverride;
    unsigned char mIsDisableEftLocEruptionSEOverride;
};

}  // namespace game::sound
