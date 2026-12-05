#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class ActorCounter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAppearMainFrame();
    float& getAppearChildBeginFrame();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAppearChildBeginFrame;
    float mAppearMainFrame;
    unsigned char mAppearMainFrameOverride;
    unsigned char mAppearChildBeginFrameOverride;
};

}  // namespace game::object
