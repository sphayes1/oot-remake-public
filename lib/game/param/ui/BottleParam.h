#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class BottleParamContentValue;

class BottleParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::ui::BottleParamContentValue& getContent();
    sead::SafeString& getActorNameShort();
};

}  // namespace game::ui
