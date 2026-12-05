#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) SoundFootStepFootParamFootTypeValue : int;

class SoundFootStepFootParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    SoundFootStepFootParamFootTypeValue& getFootType();
    sead::Vector3f& getOffsetOnRuntimeContact();

    unsigned char mReserved0[0x60];
    SoundFootStepFootParamFootTypeValue mFootType;
    sead::Vector3f mOffsetOnRuntimeContact;
    unsigned char mFootTypeOverride;
    unsigned char mReserved71[1];
    unsigned char mOffsetOnRuntimeContactOverride;
};

}  // namespace game::component
