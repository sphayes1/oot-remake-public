#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DekuStickDropParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    float& getMaxSpeedInStun();
    float& getRotSpeedInStun();
    float& getImpluseDirAngleDiffInStun();
    float& getStartMatrixAngleDiffInStun();
    float& getSpeedInNotStun();
    float& getRotSpeedInNotStun();
    float& getImpluseDirAngleDiffInNotStun();
    float& getStartMatrixAngleDiffInNotStun();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mImpluseDirAngleDiffInNotStun;
    float mImpluseDirAngleDiffInStun;
    float mMaxSpeedInStun;
    float mRotSpeedInNotStun;
    float mRotSpeedInStun;
    float mSpeedInNotStun;
    float mStartMatrixAngleDiffInNotStun;
    float mStartMatrixAngleDiffInStun;
    unsigned char mMaxSpeedInStunOverride;
    unsigned char mRotSpeedInStunOverride;
    unsigned char mImpluseDirAngleDiffInStunOverride;
    unsigned char mStartMatrixAngleDiffInStunOverride;
    unsigned char mSpeedInNotStunOverride;
    unsigned char mRotSpeedInNotStunOverride;
    unsigned char mImpluseDirAngleDiffInNotStunOverride;
    unsigned char mStartMatrixAngleDiffInNotStunOverride;
};

}  // namespace game::enemy
