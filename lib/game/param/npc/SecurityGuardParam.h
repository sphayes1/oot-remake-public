#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class SecurityGuardParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getIsForbidModelOnlyLOD();
};

}  // namespace game::npc
