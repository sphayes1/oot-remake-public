#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmResumeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getResumeSec();

    unsigned char mReserved00[0x40];
    float mResumeSec;
    unsigned char mResumeSecOverride;
};

}  // namespace game::sound
