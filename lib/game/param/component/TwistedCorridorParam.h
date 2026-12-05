#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class TwistedCorridorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getTwistGameData();
    bool& getIsTwistTrue();
};

}  // namespace game::component
