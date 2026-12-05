#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class MapIconOffsetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector2f& getOffsetPos();

    unsigned char mReserved00[0x38];
    sead::Vector2f mOffsetPos;
    unsigned char mOffsetPosOverride;
};

}  // namespace game::ui
