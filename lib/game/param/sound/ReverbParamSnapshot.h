#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class ReverbParamSnapshot {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getPriority();
    float& getRoomReverbClosureRate();
    float& getRoomReverbFusedGainUp();

    unsigned char mReserved00[0x68];
    int mPriority;
    float mRoomReverbClosureRate;
    float mRoomReverbFusedGainUp;
    unsigned char mPriorityOverride;
    unsigned char mReserved75[0x6];
    unsigned char mRoomReverbClosureRateOverride;
    unsigned char mRoomReverbFusedGainUpOverride;
};

}  // namespace game::sound
