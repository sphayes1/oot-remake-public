#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class __attribute__((visibility("hidden"))) BgmDuckingControllerParamBasePosUserValue;
class __attribute__((visibility("hidden"))) BgmDuckingControllerParamDuckingControlTypeValue;

class BgmDuckingControllerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();
    bool& getIsEnabledSceneLayerDucking();
    bool& getIsEnabledDirectivityAffection();
    unsigned int& getManualDuckingHash();
    game::sound::BgmDuckingControllerParamDuckingControlTypeValue& getDuckingControlType();
    pp::Curve& getManualCurve();
    game::sound::BgmDuckingControllerParamBasePosUserValue& getBasePosUser();
    float& getUpLimitSec();
    float& getDownLimitSec();
};

}  // namespace game::sound
