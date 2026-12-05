#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) BattlePresentationParamNormalCameraVariationValue : int;
enum class __attribute__((visibility("hidden"))) BattlePresentationParamPresentationClassValue : int;

class BattlePresentationParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::component::BattlePresentationParamPresentationClassValue& getPresentationClass();
    bool& getIsEnabledBattleGroup();
    unsigned int& getBattleGroupNameHash();
    sead::Vector3f& getBasePosOffset();
    game::component::BattlePresentationParamNormalCameraVariationValue& getNormalCameraVariation();
    sead::SafeString& getListenerPreset();
    sead::SafeString& getBgmName();
    float& getBgmVolumeLimit();
    bool& getIsEnabledInGameBgmSupression();
    sead::SafeString& getSupressoBgmName();
    float& getIsPostBattleLifeFrame();
    bool& getIsFinishWhenEventFinished();
    bool& getIsPostBattlePresentAsBattle();
    bool& getIsEnabledBgmSuppressOnPostPres();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x2f];
    sead::SafeString mBgmName;
    sead::SafeString mListenerPreset;
    unsigned char mReserved80[0x28];
    sead::SafeString mSupressoBgmName;
    sead::Vector3f mBasePosOffset;
    unsigned int mBattleGroupNameHash;
    float mBgmVolumeLimit;
    float mIsPostBattleLifeFrame;
    BattlePresentationParamNormalCameraVariationValue mNormalCameraVariation;
    BattlePresentationParamPresentationClassValue mPresentationClass;
    bool mIsEnabledBattleGroup;
    bool mIsEnabledBgmSuppressOnPostPres;
    bool mIsEnabledInGameBgmSupression;
    bool mIsFinishWhenEventFinished;
    bool mIsPostBattlePresentAsBattle;
    unsigned char mPresentationClassOverride;
    unsigned char mReservedd6[0x1];
    unsigned char mIsEnabledBattleGroupOverride;
    unsigned char mBattleGroupNameHashOverride;
    unsigned char mBasePosOffsetOverride;
    unsigned char mNormalCameraVariationOverride;
    unsigned char mListenerPresetOverride;
    unsigned char mBgmNameOverride;
    unsigned char mBgmVolumeLimitOverride;
    unsigned char mIsEnabledInGameBgmSupressionOverride;
    unsigned char mSupressoBgmNameOverride;
    unsigned char mReservede0[0x1];
    unsigned char mIsPostBattleLifeFrameOverride;
    unsigned char mIsFinishWhenEventFinishedOverride;
    unsigned char mIsPostBattlePresentAsBattleOverride;
    unsigned char mIsEnabledBgmSuppressOnPostPresOverride;
};

}  // namespace game::component
