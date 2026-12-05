#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SoundFootStepRayCastBoneParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRayCastStartBoneName();

    unsigned char mReserved00[0x60];
    sead::SafeString mRayCastStartBoneName;
    unsigned char mRayCastStartBoneNameOverride;
};

}  // namespace game::component
