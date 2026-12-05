#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class RecordedProfileInfoInAdvance {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getVersion();
    bool& getUseCutInfo();

    unsigned char mReserved00[0x60];
    int mVersion;
    bool mUseCutInfo;
    unsigned char mVersionOverride;
    unsigned char mUseCutInfoOverride;
};

}  // namespace game::event
