#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GibdoParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getCoffinAppearDistance();
    float& getCoffinAppearDelayFrame();
};

}  // namespace game::enemy
