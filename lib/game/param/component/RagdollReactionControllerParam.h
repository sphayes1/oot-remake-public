#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) RagdollReactionControllerParamTrackForwardDirValue : int;

class RagdollReactionControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEnableAutoRagdollReaction();
    bool& getIsEnableGuardRagdollReaction();
    game::component::RagdollReactionControllerParamTrackForwardDirValue& getTrackForwardDir();
    game::component::RagdollReactionControllerParamTrackForwardDirValue& getTrackUpDir();
    game::component::RagdollReactionControllerParamTrackForwardDirValue& getTrackUpDirCCt();
    bool& getIsCorrectYupCCt();
    float& getWhileAttackingRate();
    float& getChaseAttackBlastOffScale();
    bool& getIsUseSmashRateDirectImpulse();
    float& getWaterResistScale();
    bool& getIsFrozenCctProcess();
    sead::SafeString& getFrozenHeadRB();
    sead::SafeString& getFrozenFootRB();
    sead::SafeString& getFrozenRootRB();
    bool& getIsForbidRotVelInvXSmallDamage();
    bool& getIsForbidRotVelInvXFullDynamic();
    sead::SafeString& getAdditionalParamTablePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mAdditionalParamTablePath;
    unsigned char mReserved50[0x8];
    sead::SafeString mFrozenFootRB;
    sead::SafeString mFrozenHeadRB;
    sead::SafeString mFrozenRootRB;
    unsigned char mReserved70[0x48];
    float mChaseAttackBlastOffScale;
    RagdollReactionControllerParamTrackForwardDirValue mTrackForwardDir;
    RagdollReactionControllerParamTrackForwardDirValue mTrackUpDir;
    RagdollReactionControllerParamTrackForwardDirValue mTrackUpDirCCt;
    float mWaterResistScale;
    float mWhileAttackingRate;
    bool mIsCorrectYupCCt;
    bool mIsEnableAutoRagdollReaction;
    bool mIsEnableGuardRagdollReaction;
    bool mIsForbidRotVelInvXFullDynamic;
    bool mIsForbidRotVelInvXSmallDamage;
    bool mIsFrozenCctProcess;
    bool mIsUseSmashRateDirectImpulse;
    unsigned char mIsEnableAutoRagdollReactionOverride;
    unsigned char mIsEnableGuardRagdollReactionOverride;
    unsigned char mReservedd9[0x2];
    unsigned char mTrackForwardDirOverride;
    unsigned char mTrackUpDirOverride;
    unsigned char mTrackUpDirCCtOverride;
    unsigned char mIsCorrectYupCCtOverride;
    unsigned char mWhileAttackingRateOverride;
    unsigned char mChaseAttackBlastOffScaleOverride;
    unsigned char mIsUseSmashRateDirectImpulseOverride;
    unsigned char mWaterResistScaleOverride;
    unsigned char mIsFrozenCctProcessOverride;
    unsigned char mFrozenHeadRBOverride;
    unsigned char mFrozenFootRBOverride;
    unsigned char mFrozenRootRBOverride;
    unsigned char mIsForbidRotVelInvXSmallDamageOverride;
    unsigned char mIsForbidRotVelInvXFullDynamicOverride;
    unsigned char mAdditionalParamTablePathOverride;
};

}  // namespace game::component
