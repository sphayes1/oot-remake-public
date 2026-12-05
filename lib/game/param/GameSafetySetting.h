#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class GameSafetySetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mCustomEventName;
    sead::SafeString mNoEscapeRangeAnchorName;
    sead::SafeString mNoEscapeRangeAreaName;
    unsigned int mNameHash;
    bool mDoSaveWhenEnd;
    bool mIsCheckSafetyArea;
    bool mIsDisableAutoPlacement;
    bool mIsDisableBoot;
    bool mIsDisableGrab;
    bool mIsDisableOpenTreasureBox;
    bool mIsDisableSave;
    bool mIsDisableTimeProgress;
    bool mIsDisableWarp;
    unsigned char mIsDisableSaveOverride;
    unsigned char mIsDisableWarpOverride;
    unsigned char mIsCheckSafetyAreaOverride;
    unsigned char mNoEscapeRangeAreaNameOverride;
    unsigned char mNoEscapeRangeAnchorNameOverride;
    unsigned char mNameHashOverride;
    unsigned char mCustomEventNameOverride;
    unsigned char mIsDisableAutoPlacementOverride;
    unsigned char mIsDisableOpenTreasureBoxOverride;
    unsigned char mIsDisableGrabOverride;
    unsigned char mDoSaveWhenEndOverride;
    unsigned char mIsDisableBootOverride;
    unsigned char mIsDisableTimeProgressOverride;
};

}  // namespace game
