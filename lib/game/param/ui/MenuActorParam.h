#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class MenuActorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mActorBaseDegree;
    sead::Vector3f mActorBasePos;
    sead::Vector3f mCameraBaseAt;
    float mCameraBaseFovy;
    sead::Vector3f mCameraBasePos;
    unsigned char mActorBasePosOverride;
    unsigned char mActorBaseDegreeOverride;
    unsigned char mCameraBaseAtOverride;
    unsigned char mCameraBasePosOverride;
    unsigned char mCameraBaseFovyOverride;
};

}  // namespace game::ui
