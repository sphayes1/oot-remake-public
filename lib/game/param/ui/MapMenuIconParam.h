#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class MapMenuIconParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector2f& getPosOffset();
    float& getMapScale();

    unsigned char mReserved00[0x38];
    float mMapScale;
    sead::Vector2f mPosOffset;
    unsigned char mPosOffsetOverride;
    unsigned char mMapScaleOverride;
};

}  // namespace game::ui
