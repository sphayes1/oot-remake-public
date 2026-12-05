#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    sead::SafeString mEnableDisplayTerrorMsgOnlyBB;
    sead::SafeString mEnableDisplayTerrorMsgOnlyGD;
    sead::SafeString mSpScaredAnimWhenTerrorLv3;
    sead::SafeString mSpScaredTurnAnimWhenTerrorLv3;
    sead::SafeString mTerrorMsgOnlyFacialAS;
    bool mAIScheduleEquipmentWhenTerror;
    bool mAlwaysCrouchAtThreatWhenSitting;
    bool mAlwaysCrouchWhenTerror;
    bool mChgPostureAtThreatWhenSitting;
    bool mDoNothingWhenAtckByNonAtckTgt;
    bool mDoNotPlayASWhenTerrorByFlame;
    bool mDoStaggerUpper;
    bool mEnableIsIndoorWhenExtractEscTgt;
    bool mIgnoreAimTerror;
    bool mIgnoreInterruptDamageAction;
    bool mIsActLikeNotArmed;
    bool mIsContinueArrivalASWhenTerror;
    bool mIsDisplayTerrorMessageOnly;
    bool mIsPlaySpScaredAnimWhenTerrorLv3;
    bool mIsStaggerSmall;
    bool mIsStaggerSmallObject;
    bool mNoHasCrouchOffAnime;
    bool mUseCustomTerrorMessage;
    bool mUseDefaultInterruptDamageAction;
    unsigned char mIsActLikeNotArmedOverride;
    unsigned char mAlwaysCrouchWhenTerrorOverride;
    unsigned char mIsStaggerSmallOverride;
    unsigned char mDoStaggerUpperOverride;
    unsigned char mDoNotPlayASWhenTerrorByFlameOverride;
    unsigned char mEnableIsIndoorWhenExtractEscTgtOverride;
    unsigned char mAlwaysCrouchAtThreatWhenSittingOverride;
    unsigned char mChgPostureAtThreatWhenSittingOverride;
    unsigned char mIsStaggerSmallObjectOverride;
    unsigned char mAIScheduleEquipmentWhenTerrorOverride;
    unsigned char mNoHasCrouchOffAnimeOverride;
    unsigned char mDoNothingWhenAtckByNonAtckTgtOverride;
    unsigned char mIsDisplayTerrorMessageOnlyOverride;
    unsigned char mEnableDisplayTerrorMsgOnlyGDOverride;
    unsigned char mEnableDisplayTerrorMsgOnlyBBOverride;
    unsigned char mIgnoreAimTerrorOverride;
    unsigned char mIsContinueArrivalASWhenTerrorOverride;
    unsigned char mIgnoreInterruptDamageActionOverride;
    unsigned char mUseDefaultInterruptDamageActionOverride;
    unsigned char mUseCustomTerrorMessageOverride;
    unsigned char mReserved8f[0x1];
    unsigned char mTerrorMsgOnlyFacialASOverride;
    unsigned char mIsPlaySpScaredAnimWhenTerrorLv3Override;
    unsigned char mSpScaredAnimWhenTerrorLv3Override;
    unsigned char mSpScaredTurnAnimWhenTerrorLv3Override;
};

}  // namespace game::npc
