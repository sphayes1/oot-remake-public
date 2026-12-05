#pragma once

#include "pp/ppParamVisitor.h"

namespace game::generalcnt {

class LODCntSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEndLODDisable();

    unsigned char mReserved00[0xaa];
    bool mIsEndLODDisable;
    unsigned char mIsEndLODDisableOverride;
};

}  // namespace game::generalcnt
