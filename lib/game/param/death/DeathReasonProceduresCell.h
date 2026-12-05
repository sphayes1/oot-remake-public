#pragma once

#include "pp/ppParamVisitor.h"

namespace game::death {

enum class __attribute__((visibility("hidden"))) DeathReasonProceduresCellDeathExtendDownTimeTypeValue : int;
enum class __attribute__((visibility("hidden"))) DeathReasonProceduresCellDeathProcedureTypeValue : int;
enum class __attribute__((visibility("hidden"))) DeathReasonProceduresCellDeathProcedureValue : int;
enum class __attribute__((visibility("hidden"))) DeathReasonProceduresCellPetrifiedTimeTypeValue : int;
enum class __attribute__((visibility("hidden"))) DeathReasonProceduresCellPreDeathEffectSettingValue : int;

class DeathReasonProceduresCell {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsIgnoreThisDeathReason();
    bool& getIsIgnoreUntilGrounded();
    bool& getIsWaitForSignal();
    bool& getIsDelayFinalDeathProcedures();
    float& getDelayFinalDeathProceduresFrames();
    game::death::DeathReasonProceduresCellDeathProcedureValue& getDeathProcedure();
    game::death::DeathReasonProceduresCellPreDeathEffectSettingValue& getPreDeathEffectSetting();
    bool& getIsEmitDeathEffect();
    bool& getIsDropItem();
    bool& getIsSetRespawnFlagToFalse();
    bool& getIsSetGmdRespawnFlagToFalse();
    bool& getIsInvalidateAttention();
    bool& getIsRegisteredEnemyDictionary();
    bool& getIsForceRetryDropItemPreSelect();
    float& getPetrifiedStartFrame();
    sead::SafeString& getPetrifiedEffectKeyName();
    game::death::DeathReasonProceduresCellPetrifiedTimeTypeValue& getPetrifiedTimeType();
    game::death::DeathReasonProceduresCellDeathProcedureTypeValue& getDeathProcedureType();
    bool& getIsPlayAnimImmediate();
    sead::SafeString& getASCommand();
    sead::SafeString& getEffectPartial();
    sead::SafeString& getEffectKeyName();
    game::death::DeathReasonProceduresCellDeathExtendDownTimeTypeValue& getDeathExtendDownTimeType();
    float& getCustomDeathStartTime();
    bool& getIsForceStopSignalAfterDeath();
    bool& getIsRequestDestruction();
    bool& getIsRequestDestructionBurned();

    unsigned char mReserved00[0x50];
    sead::SafeString mASCommand;
    sead::SafeString mEffectKeyName;
    sead::SafeString mEffectPartial;
    sead::SafeString mPetrifiedEffectKeyName;
    float mCustomDeathStartTime;
    DeathReasonProceduresCellDeathExtendDownTimeTypeValue mDeathExtendDownTimeType;
    DeathReasonProceduresCellDeathProcedureValue mDeathProcedure;
    DeathReasonProceduresCellDeathProcedureTypeValue mDeathProcedureType;
    float mDelayFinalDeathProceduresFrames;
    float mPetrifiedStartFrame;
    DeathReasonProceduresCellPetrifiedTimeTypeValue mPetrifiedTimeType;
    DeathReasonProceduresCellPreDeathEffectSettingValue mPreDeathEffectSetting;
    bool mIsDelayFinalDeathProcedures;
    bool mIsDropItem;
    bool mIsEmitDeathEffect;
    bool mIsForceRetryDropItemPreSelect;
    bool mIsForceStopSignalAfterDeath;
    bool mIsIgnoreThisDeathReason;
    bool mIsIgnoreUntilGrounded;
    bool mIsInvalidateAttention;
    bool mIsPlayAnimImmediate;
    bool mIsRegisteredEnemyDictionary;
    bool mIsRequestDestruction;
    bool mIsRequestDestructionBurned;
    bool mIsSetGmdRespawnFlagToFalse;
    bool mIsSetRespawnFlagToFalse;
    bool mIsWaitForSignal;
    unsigned char mIsIgnoreThisDeathReasonOverride;
    unsigned char mIsIgnoreUntilGroundedOverride;
    unsigned char mIsWaitForSignalOverride;
    unsigned char mIsDelayFinalDeathProceduresOverride;
    unsigned char mDelayFinalDeathProceduresFramesOverride;
    unsigned char mDeathProcedureOverride;
    unsigned char mPreDeathEffectSettingOverride;
    unsigned char mIsEmitDeathEffectOverride;
    unsigned char mIsDropItemOverride;
    unsigned char mIsSetRespawnFlagToFalseOverride;
    unsigned char mIsSetGmdRespawnFlagToFalseOverride;
    unsigned char mIsInvalidateAttentionOverride;
    unsigned char mIsRegisteredEnemyDictionaryOverride;
    unsigned char mIsForceRetryDropItemPreSelectOverride;
    unsigned char mPetrifiedStartFrameOverride;
    unsigned char mPetrifiedEffectKeyNameOverride;
    unsigned char mPetrifiedTimeTypeOverride;
    unsigned char mDeathProcedureTypeOverride;
    unsigned char mIsPlayAnimImmediateOverride;
    unsigned char mASCommandOverride;
    unsigned char mEffectPartialOverride;
    unsigned char mEffectKeyNameOverride;
    unsigned char mDeathExtendDownTimeTypeOverride;
    unsigned char mCustomDeathStartTimeOverride;
    unsigned char mIsForceStopSignalAfterDeathOverride;
    unsigned char mIsRequestDestructionOverride;
    unsigned char mIsRequestDestructionBurnedOverride;
};

}  // namespace game::death
