#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class PosInfoBone {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBoneName();
};

}  // namespace game::sweepout
