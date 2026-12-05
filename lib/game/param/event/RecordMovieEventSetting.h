#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class RecordMovieEventSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSkipAutoPlayNextEvent();
    int& getCRF();

    unsigned char mReserved00[0x38];
    int mCRF;
    bool mIsSkipAutoPlayNextEvent;
    unsigned char mIsSkipAutoPlayNextEventOverride;
    unsigned char mCRFOverride;
};

}  // namespace game::event
