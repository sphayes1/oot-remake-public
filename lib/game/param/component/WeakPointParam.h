#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class WeakPointParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x41];
    bool mIsExtendedSettings;
    bool mIsUpdateSensorHit;
    bool mIsWakeUpNoHit;
    unsigned char mIsExtendedSettingsOverride;
    unsigned char mIsUpdateSensorHitOverride;
    unsigned char mIsWakeUpNoHitOverride;
};

}  // namespace game::component
