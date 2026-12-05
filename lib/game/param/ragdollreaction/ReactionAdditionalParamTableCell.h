#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ragdollreaction {

class ReactionAdditionalParamTableCell {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getElementPathForSmallDamage();
    sead::SafeString& getElementPathForFullDynamic();
};

}  // namespace game::ragdollreaction
