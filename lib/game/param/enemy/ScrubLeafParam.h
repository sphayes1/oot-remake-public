#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubLeafParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getWithoutPartnerASCommand();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[192];
    sead::SafeString mWithoutPartnerASCommand;
    unsigned char mReservedc8[1];
    unsigned char mWithoutPartnerASCommandOverride;
};

}  // namespace game::enemy
