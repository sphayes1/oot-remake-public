#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class EyeLidParamElement {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getCloseOffsetDegrees();
    sead::Vector3f& getCloseOffsetRadians();
};

}  // namespace game::bsa
