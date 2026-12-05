#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace game::foliage {

class ResTexName;

class ResTexNameObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mPoly1;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mPoly2;
    [[maybe_unused]] unsigned char mReserved68[0x3c];
    unsigned char mOverrideFlags[6];
};

}  // namespace game::foliage

namespace game::gfx {

class LocalDepthShadowParam;

class LocalDepthShadowParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDemoLocalDepthShadowSetting;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mLocalDepthShadowSetting;
    [[maybe_unused]] unsigned char mReserved68[0x34];
    unsigned char mOverrideFlags[2];
};

class ModelSceneEnvParam;

class ModelSceneEnvParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mFishingWatermTurbidityParam;
    [[maybe_unused]] unsigned char mReserved40[0x8];
    pp::EmbeddedParameter mWaterFogParam;
    [[maybe_unused]] unsigned char mReserved50[0x15c];
    unsigned char mOverrideFlags[43];
};

class ModelSceneExtensionParam;

class ModelSceneExtensionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x60];
    void* mDynamicResolutionParam;
    [[maybe_unused]] unsigned char mReserved68[0x40];
    pp::EmbeddedParameter mResolutionParam;
    [[maybe_unused]] unsigned char mReservedb0[0xe8];
    unsigned char mOverrideFlags[18];
};

class ModuleInitializeParam;

class ModuleInitializeParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mGPUMonitorTagGroupSettings;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    void* mGSysSystemTaskCreateParam;
    pp::EmbeddedParameter mPreLoadTexture;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    pp::EmbeddedParameter mSystemModel;
    [[maybe_unused]] unsigned char mReserved98[0x34];
    unsigned char mOverrideFlags[7];
};

class VolumeFogAreaParam;

class VolumeFogAreaParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mFog1Params;
    void* mFog2Params;
    void* mNoiseParams;
    [[maybe_unused]] unsigned char mReserved50[0x10];
    unsigned char mOverrideFlags[8];
};

}  // namespace game::gfx

namespace game::sound {

class BGMGeneralParam;

class BGMGeneralParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAreaInfos;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mBgmParams;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    pp::EmbeddedParameter mBgmsStopOnEventSkip;
    [[maybe_unused]] unsigned char mReservedb0[0x20];
    pp::EmbeddedParameter mEventBgmsDetachSoundHandle;
    [[maybe_unused]] unsigned char mReservedd8[0x20];
    pp::EmbeddedParameter mSequenceRangeDisableBgm;
    [[maybe_unused]] unsigned char mReserved100[0x4c];
    unsigned char mOverrideFlags[16];
};

}  // namespace game::sound

namespace game::wm {

class ThunderPatternList;

class ThunderPatternListObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mNextThunderPatterns;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mThunderPatterns;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

class WorldParam;

class WorldParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x50];
    pp::EmbeddedParameter mConditionEnvTimePalette;
    [[maybe_unused]] unsigned char mReserved58[0x40];
    void* mVolumeFogNoiseParams;
    void* mWeatherData;
    pp::EmbeddedParameter mWeatherEffectFlag;
    [[maybe_unused]] unsigned char mReservedb0[0xc2];
    unsigned char mOverrideFlags[42];
};

}  // namespace game::wm
