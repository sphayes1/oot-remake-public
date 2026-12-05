#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcKokiriDekuTreeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getOpendMouth_Child();
    sead::SafeString& getOpendMouth_Adult();
};

}  // namespace game::npc
