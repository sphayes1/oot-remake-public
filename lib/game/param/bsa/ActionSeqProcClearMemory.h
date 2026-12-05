#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionSeqProcClearMemoryMemoryTypeValue : int;

class ActionSeqProcClearMemory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcClearMemoryMemoryTypeValue& getMemoryType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcClearMemoryMemoryTypeValue mMemoryType;
    unsigned char mMemoryTypeOverride;
};

}  // namespace game::bsa
