#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class IntuitionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRange();
    float& getTrackRange();

    unsigned char mReserved0[112];
    float mRange;
    float mTrackRange;
    unsigned char mRangeOverride;
    unsigned char mTrackRangeOverride;
};

}  // namespace game::perception
