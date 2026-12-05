#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class GhostNoCalcSkipModelAlphaProcParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAddModelAlphaZeroDistFromCamera;
    float mModelAlphaZeroDistFromCamera;
    bool mIsUseAddtionalModelAlphaZero;
    unsigned char mModelAlphaZeroDistFromCameraOverride;
    unsigned char mIsUseAddtionalModelAlphaZeroOverride;
    unsigned char mAddModelAlphaZeroDistFromCameraOverride;
};

}  // namespace game::npc
