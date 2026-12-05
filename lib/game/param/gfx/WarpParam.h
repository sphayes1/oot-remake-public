#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class WarpParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Curve& getIntensityCurve();
    pp::Curve& getDissolveCurve();
};

}  // namespace game::gfx
