#pragma once

#include "game/param/phive/ChainControllerUnitParam.h"

namespace phive {

class ChainControllerUnitParamValues : public ChainControllerUnitParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getControllerName();
    bool& getDefaultOn();
    float& getActivateTime();
    float& getDeactivateTime();
    float& getBlendRate();
    int& getLoopCount();
    bool& getCalcInModelSpace();
    sead::SafeString& getHeadBoneName();
    sead::SafeString& getTailBoneName();
    bool& getFreeEndJoint();
    phive::ChainControllerUnitParamRollAxisValue& getRollAxis();
    bool& getUseRollAxisAsDir();
    bool& getAutoCancelRollRot();
    bool& getEnableWindReaction();
    phive::ChainControllerUnitParamWindReactionCalcBaseValue& getWindReactionCalcBase();
    bool& getUseCustomizeWind();
    sead::Vector3f& getCustomizeWind();
    bool& getEnableWaterReaction();
};

static_assert(sizeof(ChainControllerUnitParamValues) == sizeof(ChainControllerUnitParam));

}  // namespace phive
