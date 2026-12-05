#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class AdditionalMayaLocationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getWorldPos();
    sead::Vector3f& getOutputSize();

    unsigned char mReserved00[0x38];
    sead::Vector3f mOutputSize;
    sead::Vector3f mWorldPos;
    unsigned char mWorldPosOverride;
    unsigned char mOutputSizeOverride;
};

}  // namespace game::event
