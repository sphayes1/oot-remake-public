#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class TailpasaranParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAfterDiveWaitTime;
    sead::Vector3f mAimBoneOffsetOnWait;
    pp::Angle mFirstRotAngAccAbsValue;
    pp::Angle mFirstRotInitAngFreq;
    pp::Angle mFirstRotTargetAngFreq;
    float mFirstRotTime;
    pp::Angle mFlipAngFreq;
    float mRotAmplitude;
    pp::Angle mRotAngFreq;
    pp::Angle mRotInitPhase;
    float mWaitAfterFind;
    unsigned char mFirstRotTimeOverride;
    unsigned char mFirstRotInitAngFreqOverride;
    unsigned char mFirstRotAngAccAbsValueOverride;
    unsigned char mFirstRotTargetAngFreqOverride;
    unsigned char mRotAngFreqOverride;
    unsigned char mFlipAngFreqOverride;
    unsigned char mRotAmplitudeOverride;
    unsigned char mRotInitPhaseOverride;
    unsigned char mWaitAfterFindOverride;
    unsigned char mAfterDiveWaitTimeOverride;
    unsigned char mAimBoneOffsetOnWaitOverride;
};

}  // namespace game::enemy
