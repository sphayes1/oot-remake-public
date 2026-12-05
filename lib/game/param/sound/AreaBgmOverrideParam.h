#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class AreaBgmOverrideParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getAreaBgmId();
    sead::SafeString& getAreaBgmName();
};

}  // namespace game::sound
