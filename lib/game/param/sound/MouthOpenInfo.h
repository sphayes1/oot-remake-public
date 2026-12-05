#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class __attribute__((visibility("hidden"))) MouthOpenInfoFinalResultValue;

class MouthOpenInfo {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::sound::MouthOpenInfoFinalResultValue& getFinalResult();
};

}  // namespace game::sound
