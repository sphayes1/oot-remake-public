#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcShootableActorCreate {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getShootableName();
    unsigned int& getShootableHash();
};

}  // namespace game::bsa
