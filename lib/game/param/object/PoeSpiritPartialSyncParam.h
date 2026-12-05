#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class PoeSpiritPartialSyncParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsAllBody();
    sead::SafeString& getFluffyPartialASName();

    unsigned char mReserved00[0x38];
    sead::SafeString mFluffyPartialASName;
    bool mIsAllBody;
    unsigned char mIsAllBodyOverride;
    unsigned char mFluffyPartialASNameOverride;
};

}  // namespace game::object
