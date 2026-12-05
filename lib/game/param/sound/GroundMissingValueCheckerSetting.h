#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GroundMissingValueCheckerSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mAngleDivNum;
    float mCircleRadius;
    float mDownwardRaycastLength;
    float mDownwardRaycastLengthMergin;
    float mSmoothingTimeConst;
    unsigned char mAngleDivNumOverride;
    unsigned char mCircleRadiusOverride;
    unsigned char mDownwardRaycastLengthOverride;
    unsigned char mDownwardRaycastLengthMerginOverride;
    unsigned char mSmoothingTimeConstOverride;
};

}  // namespace game::sound
