#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamedata {

class GameDataGlobalParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getResetRateEveryHour();
};

}  // namespace game::gamedata
