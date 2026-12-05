#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class TunnelOcclusionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMinAddDistance();
    float& getMaxAddDistance();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mMaxAddDistance;
    float mMinAddDistance;
    unsigned char mMinAddDistanceOverride;
    unsigned char mMaxAddDistanceOverride;
};

}  // namespace game::object
