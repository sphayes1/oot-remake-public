#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_DungeonBossTwinRova_LandBattle {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getUseActionVerbContainerKey();
};

}  // namespace game::bsa
