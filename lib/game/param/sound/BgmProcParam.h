#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) BgmProcParamSyncTypeValue : int;

class BgmDuckingControllerParam;
class BgmFadeData;
class BgmVolumeControlParam;
class DiffractionParam;
class DirectivityParam;

class BgmProcParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    unsigned int& getClassNameHash();
    bool& getIsEnabledSystemGenerationn();
    bool& getIsEnabledBgmSystem();
    sead::SafeString& getUserName();
    sead::SafeString& getMainKeyName();
    bool& getIsEnabledResume();
    float& getResumeSec();
    bool& getIsEnabledStereoWidth();
    bool& getIsEnabledSyncPlay();
    sead::SafeString& getSyncSourceAssetName();
    unsigned int& getSyncSourceAssetNameHash();
    game::sound::BgmProcParamSyncTypeValue& getSyncType();
    bool& getIsAffectedByIndoorVolumeControl();
    bool& getIsAffectedByRestingVolControl();
    bool& getIsAffectedByRailVolumeControl();
    pp::Curve& getRailVolumeCurve();

    unsigned char mReserved00[0x38];
    game::sound::DiffractionParam* mDiffractionParam;
    game::sound::DirectivityParam* mDirectivityParam;
    game::sound::BgmDuckingControllerParam* mDuckingParam;
    game::sound::BgmFadeData* mFadeIn;
    game::sound::BgmFadeData* mFadeOut;
    pp::EmbeddedParameter mGameDataPropertyList;
    unsigned char mReserved68[0x20];
    sead::SafeString mMainKeyName;
    pp::Curve mRailVolumeCurve;
    game::sound::BgmFadeData* mResumeFadeIn;
    pp::EmbeddedParameter mSequenceRanagePropertyList;
    unsigned char mReservedc0[0x20];
    pp::EmbeddedParameter mSetPropertyRangeList;
    unsigned char mReservede8[0x20];
    sead::SafeString mSyncSourceAssetName;
    sead::SafeString mUserName;
    game::sound::BgmVolumeControlParam* mVolumeControlParam;
    unsigned int mClassNameHash;
    float mResumeSec;
    unsigned int mSyncSourceAssetNameHash;
    BgmProcParamSyncTypeValue mSyncType;
    bool mIsAffectedByIndoorVolumeControl;
    bool mIsAffectedByRailVolumeControl;
    bool mIsAffectedByRestingVolControl;
    bool mIsEnabledBgmSystem;
    bool mIsEnabledResume;
    bool mIsEnabledStereoWidth;
    bool mIsEnabledSyncPlay;
    bool mIsEnabledSystemGenerationn;
    unsigned char mOverrideFlags[26];
};

}  // namespace game::sound
