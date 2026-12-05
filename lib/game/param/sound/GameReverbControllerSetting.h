#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GameReverbControllerSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getForestFeedbackDelayWetWeight();
};

}  // namespace game::sound
