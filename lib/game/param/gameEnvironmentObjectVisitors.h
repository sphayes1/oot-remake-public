#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "game/param/sound/BgmProcParam.h"

namespace game::foliage {
class ResLodSetting;
class ResModColor;
}  // namespace game::foliage

namespace game::gfx {
class DirtEffectParam;
class WarpParam;
}  // namespace game::gfx

namespace game::sound {
class BaseNoiseControllerConfig;
class BaseNoiseGeneratorSetting;
class BaseNoiseSettingParam;
class BgmDuckingControllerParam;
class BgmFadeData;
class BgmProperty;
class BgmPropertyName;
class BgmVolumeControlParam;
class DiffractionParam;
class DirectivityParam;
class EnvSoundInsectInGrassEmitterParam;
class I3DL2ReverbParam;
class MultiOneshotDelayParam;
class RoomReverbWallSetting;
}  // namespace game::sound

namespace game::wm {
class ResEnvPalette_VolumeFog;
class TimeData;
}  // namespace game::wm

namespace game::foliage {

class ResFoliageScene {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    game::foliage::ResLodSetting* mLodSetting;
    game::foliage::ResLodSetting* mLodSettingHh;
    [[maybe_unused]] unsigned char mReserved50[0x44];
    unsigned char mOverrideFlags[32];
};

class ResShootLeaf {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::foliage::ResModColor* mBoneModColor;
    [[maybe_unused]] unsigned char mReserved40[0x8];
    game::foliage::ResModColor* mBoneWitherColor;
    [[maybe_unused]] unsigned char mReserved50[0x8];
    game::foliage::ResModColor* mLeafModColor;
    [[maybe_unused]] unsigned char mReserved60[0x8];
    game::foliage::ResModColor* mLeafWitherColor;
    [[maybe_unused]] unsigned char mReserved70[0xb6];
    unsigned char mOverrideFlags[52];
};

}  // namespace game::foliage

namespace game::gfx {

class SpecialFxParm {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::gfx::DirtEffectParam* mDirtEffectParam;
    game::gfx::WarpParam* mWarpParam;
    unsigned char mOverrideFlags[2];
};

}  // namespace game::gfx

namespace game::sound {

class BaseNoiseControllerSetting {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::sound::BaseNoiseGeneratorSetting* mBaseNoiseGeneratorSetting;
    game::sound::BaseNoiseControllerConfig* mConfig;
    game::sound::BaseNoiseSettingParam* mSettingParamArctic;
    game::sound::BaseNoiseSettingParam* mSettingParamArid;
    game::sound::BaseNoiseSettingParam* mSettingParamForest;
    game::sound::BaseNoiseSettingParam* mSettingParamLargeCave;
    game::sound::BaseNoiseSettingParam* mSettingParamPlane;
    game::sound::BaseNoiseSettingParam* mSettingParamRoom;
    game::sound::BaseNoiseSettingParam* mSettingParamSandDust;
    game::sound::BaseNoiseSettingParam* mSettingParamSkyHigh;
    game::sound::BaseNoiseSettingParam* mSettingParamSmallCave;
    game::sound::BaseNoiseSettingParam* mSettingParamSmallSandDust;
    game::sound::BaseNoiseSettingParam* mSettingParamVolcanicBelt;
    unsigned char mOverrideFlags[13];
};

class BgmPropertyRangeBase {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::sound::BgmPropertyName* mSourceProperty;
    game::sound::BgmProperty* mTargetProperty;
    unsigned char mOverrideFlags[2];
};

class EnvSoundInsectInGrassSetting {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::sound::EnvSoundInsectInGrassEmitterParam* mFarEmitter;
    game::sound::EnvSoundInsectInGrassEmitterParam* mNearEmitter;
    pp::EmbeddedParameter mPlayableSoundMaterials;
    [[maybe_unused]] unsigned char mReserved50[0x24];
    unsigned char mOverrideFlags[3];
};

class ReverbParamSnapshot {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    game::sound::I3DL2ReverbParam* mI3DL2ReverbParam;
    game::sound::MultiOneshotDelayParam* mMultiOneshotDelayParam;
    game::sound::RoomReverbWallSetting* mRoomReverbWallSettingEast;
    game::sound::RoomReverbWallSetting* mRoomReverbWallSettingNorth;
    game::sound::RoomReverbWallSetting* mRoomReverbWallSettingSouth;
    game::sound::RoomReverbWallSetting* mRoomReverbWallSettingWest;
    [[maybe_unused]] unsigned char mReserved68[0xc];
    unsigned char mOverrideFlags[7];
};

}  // namespace game::sound

namespace game::wm {

class ResEnvPalette {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    game::wm::ResEnvPalette_VolumeFog* mVolumeFogParams1;
    game::wm::ResEnvPalette_VolumeFog* mVolumeFogParams2;
    [[maybe_unused]] unsigned char mReserved50[0x1fd];
    unsigned char mOverrideFlags[35];
};

class WmGlobalParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBloomLayerColor;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mBloomLayerColorNoUse;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mDemoLerpType;
    [[maybe_unused]] unsigned char mReserved90[0x350];
    game::wm::TimeData* mEveningPrimeFishingTimeEnd;
    game::wm::TimeData* mEveningPrimeFishingTimeStart;
    pp::EmbeddedParameter mLerpType;
    [[maybe_unused]] unsigned char mReserved3f8[0x460];
    game::wm::TimeData* mMorningPrimeFishingTimeEnd;
    game::wm::TimeData* mMorningPrimeFishingTimeStart;
    [[maybe_unused]] unsigned char mReserved868[0x64];
    unsigned char mOverrideFlags[24];
};

}  // namespace game::wm
