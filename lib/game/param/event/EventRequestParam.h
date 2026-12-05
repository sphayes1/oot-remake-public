#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class EventRequestParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getEventName();
};

}  // namespace game::event
