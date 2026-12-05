#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcChase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsVerifyPerception();
    bool& getIsAlwaysChaseWhenAIScheduleLOD();

    unsigned char mReserved0[56];
    bool mIsAlwaysChaseWhenAIScheduleLOD;
    bool mIsVerifyPerception;
    unsigned char mIsVerifyPerceptionOverride;
    unsigned char mIsAlwaysChaseWhenAIScheduleLODOverride;
};

}  // namespace game::npc
