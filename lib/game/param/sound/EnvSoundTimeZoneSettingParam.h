#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundTimeZoneSettingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getStartTime();
    float& getEndTime();

    unsigned char mReserved00[0x38];
    float mEndTime;
    float mStartTime;
    unsigned char mStartTimeOverride;
    unsigned char mEndTimeOverride;
};

}  // namespace game::sound
