#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class PreActorCollectSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getCommonTag();
};

}  // namespace game::sound
