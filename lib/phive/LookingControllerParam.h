#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookingControllerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableControllerArbiter();
    float& getLookDirVerticalOffset();
    float& getLookDirHorizontalOffset();
    bool& getLookIKTargetPotureBasedEye();
    float& getLookIKTargetPotureBaseRate();
    bool& getDisableLookingLimitMask();
    bool& getEnableMovementStabilizer();
    float& getMovementStabilizerRatio();
    bool& getAreaExpansionDefaultOn();
    sead::SafeString& getAreaExpansionDefaultParamName();
};

}  // namespace phive
