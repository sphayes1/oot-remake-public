#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubLeafAnimTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSelfASCommand();

    unsigned char mReserved00[0x60];
    sead::SafeString mSelfASCommand;
    unsigned char mSelfASCommandOverride;
};

}  // namespace game::enemy
