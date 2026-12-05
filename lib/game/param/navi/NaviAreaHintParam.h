#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class NaviAreaHintParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getEventName();
};

}  // namespace game::navi
