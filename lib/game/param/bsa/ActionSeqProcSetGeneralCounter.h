#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcSetGeneralCounter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getCounterName();
    sead::SafeString& getParamName();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::SafeString mCounterName;
    sead::SafeString mParamName;
    unsigned char mCounterNameOverride;
    unsigned char mParamNameOverride;
};

}  // namespace game::bsa
