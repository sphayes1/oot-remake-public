#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeSpiritHyruleFieldCommon {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mConsiderTargetLinearVecFrame;
    float mConsiderTargetLinearVecRate;
    float mDecelerationStartDistXZ;
    float mDecelerationStartHeight;
    float mMoveSpeedXZ;
    float mMoveSpeedY;
    float mReachedToTargetDistXZ;
    float mTimeOutFrame;
    unsigned char mMoveSpeedXZOverride;
    unsigned char mMoveSpeedYOverride;
    unsigned char mConsiderTargetLinearVecFrameOverride;
    unsigned char mConsiderTargetLinearVecRateOverride;
    unsigned char mTimeOutFrameOverride;
    unsigned char mReachedToTargetDistXZOverride;
    unsigned char mDecelerationStartDistXZOverride;
    unsigned char mDecelerationStartHeightOverride;
};

}  // namespace game::enemy
