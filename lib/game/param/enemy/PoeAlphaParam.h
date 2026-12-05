#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeAlphaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mAlphaCurve;
    float mAddModelAlphaZeroDistFromCamera;
    float mBaseAlpha;
    float mDictionaryAlpha;
    float mModelAlphaZeroDistFromCamera;
    bool mIsNotUseAlphaParam;
    bool mIsUseAddtionalModelAlphaZero;
    unsigned char mAlphaCurveOverride;
    unsigned char mIsNotUseAlphaParamOverride;
    unsigned char mDictionaryAlphaOverride;
    unsigned char mModelAlphaZeroDistFromCameraOverride;
    unsigned char mBaseAlphaOverride;
    unsigned char mIsUseAddtionalModelAlphaZeroOverride;
    unsigned char mAddModelAlphaZeroDistFromCameraOverride;
};

}  // namespace game::enemy
