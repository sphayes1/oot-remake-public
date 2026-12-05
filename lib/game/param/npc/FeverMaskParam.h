#pragma once

#include "pp/ppParentParameter.h"

namespace game::npc {

enum class FeverMaskParamForceEmotionAfterNotSoldValue : int;
enum class FeverMaskParamMaskInterestTypeValue : int;

class FeverMaskParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    FeverMaskParamMaskInterestTypeValue& getMaskInterestType();
    sead::SafeString& getGameDataNameLookedMask();
    bool& getEnableForceEmotionAfterNotSold();
    FeverMaskParamForceEmotionAfterNotSoldValue& getForceEmotionAfterNotSold();

    unsigned char mReserved00[0x10];
    pp::ParentParameterReference mParent;
    unsigned char mReserved28[0x58];
    sead::SafeString mGameDataNameLookedMask;
    FeverMaskParamForceEmotionAfterNotSoldValue mForceEmotionAfterNotSold;
    FeverMaskParamMaskInterestTypeValue mMaskInterestType;
    bool mEnableForceEmotionAfterNotSold;
    bool mIsOnlyUseBallonMessage;
    unsigned char mMaskInterestTypeOverride;
    unsigned char mReserved93[0x1];
    unsigned char mIsOnlyUseBallonMessageOverride;
    unsigned char mReserved95[0x4];
    unsigned char mGameDataNameLookedMaskOverride;
    unsigned char mEnableForceEmotionAfterNotSoldOverride;
    unsigned char mForceEmotionAfterNotSoldOverride;
};

}  // namespace game::npc
