#pragma once

#include "pp/ppParamVisitor.h"

namespace game::placementcorrection {

enum class __attribute__((visibility("hidden"))) DebugCreateParamDebugCreateModeValue : int;

class DebugCreateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    DebugCreateParamDebugCreateModeValue& getDebugCreateMode();
    float& getDesiredHeight();

    unsigned char mReserved0[0x38];
    DebugCreateParamDebugCreateModeValue mDebugCreateMode;
    float mDesiredHeight;
    unsigned char mDebugCreateModeOverride;
    unsigned char mDesiredHeightOverride;
};

}  // namespace game::placementcorrection
