#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class ChemicalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getGlobalWindAffectRatio();
    float& getExposionWindScae();

    unsigned char mReserved00[0x60];
    float mExposionWindScae;
    float mGlobalWindAffectRatio;
    unsigned char mReserved68[0x1];
    unsigned char mGlobalWindAffectRatioOverride;
    unsigned char mExposionWindScaeOverride;
};

}  // namespace game::component
