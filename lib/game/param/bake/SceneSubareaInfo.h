#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bake {

class SceneSubareaInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getX();
    int& getZ();
    float& getLoadDistance();

    unsigned char mReserved00[0x38];
    float mLoadDistance;
    int mX;
    int mZ;
    unsigned char mXOverride;
    unsigned char mZOverride;
    unsigned char mLoadDistanceOverride;
};

}  // namespace game::bake
