#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

enum class VibrationPresetCameraShakePatternTypeValue : int;

class VibrationPreset {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    VibrationPresetCameraShakePatternTypeValue mCameraShakePatternType;
    float mRange;
    float mStrength;
    bool mIsRumbleController;
    unsigned char mCameraShakePatternTypeOverride;
    unsigned char mStrengthOverride;
    unsigned char mRangeOverride;
    unsigned char mIsRumbleControllerOverride;
};

}  // namespace game
