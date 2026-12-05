#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionSeqProcClearIsExistDiedMemoryMemoryTypeValue : int;

class ActionSeqProcClearIsExistDiedMemory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcClearIsExistDiedMemoryMemoryTypeValue& getMemoryType();
    bool& getIsAllClear();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcClearIsExistDiedMemoryMemoryTypeValue mMemoryType;
    bool mIsAllClear;
    unsigned char mMemoryTypeOverride;
    unsigned char mIsAllClearOverride;
};

}  // namespace game::bsa
