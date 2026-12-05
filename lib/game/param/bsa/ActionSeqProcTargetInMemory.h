#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionSeqProcTargetInMemoryTargetSlotValue : int;
enum class ActionSeqProcTargetInMemoryMemoryTypeValue : int;

class ActionSeqProcTargetInMemory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcTargetInMemoryTargetSlotValue& getTargetSlot();
    game::bsa::ActionSeqProcTargetInMemoryMemoryTypeValue& getMemoryType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcTargetInMemoryMemoryTypeValue mMemoryType;
    game::bsa::ActionSeqProcTargetInMemoryTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mMemoryTypeOverride;
};

}  // namespace game::bsa
