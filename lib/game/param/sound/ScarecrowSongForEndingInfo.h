#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) ScarecrowSongForEndingInfoInstrumentValue : int;

class ScarecrowSongForEndingInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getWaitSeconds();
    ScarecrowSongForEndingInfoInstrumentValue& getInstrument();

    unsigned char mReserved0[0x38];
    ScarecrowSongForEndingInfoInstrumentValue mInstrument;
    float mWaitSeconds;
    unsigned char mWaitSecondsOverride;
    unsigned char mInstrumentOverride;
};

}  // namespace game::sound
