#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class SLinkConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getEventPoolSize();
    int& getUserCreateHeapSize();
    int& getCalcRequestQueueSize();

    unsigned char mReserved00[0x38];
    int mCalcRequestQueueSize;
    int mEventPoolSize;
    int mUserCreateHeapSize;
    unsigned char mEventPoolSizeOverride;
    unsigned char mUserCreateHeapSizeOverride;
    unsigned char mCalcRequestQueueSizeOverride;
};

}  // namespace alto
