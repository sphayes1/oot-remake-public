#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubForestStageElderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mTerrorMessageID;
    float mAnimeDrivenRotDiffAngleOnDo;
    float mAnimeDrivenStartRotDiffAngle;
    float mRotDiffAngleOnDo;
    float mStartRotDiffAngle;
    float mTerrorMessageFrame;
    unsigned char mAnimeDrivenStartRotDiffAngleOverride;
    unsigned char mAnimeDrivenRotDiffAngleOnDoOverride;
    unsigned char mStartRotDiffAngleOverride;
    unsigned char mRotDiffAngleOnDoOverride;
    unsigned char mTerrorMessageIDOverride;
    unsigned char mTerrorMessageFrameOverride;
};

}  // namespace game::enemy
