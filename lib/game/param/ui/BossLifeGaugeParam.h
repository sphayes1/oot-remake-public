#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class BossLifeGaugeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAutoCloseDist;
    float mAutoOpenDist;
    bool mIsAutoCloseAndOpen;
    unsigned char mIsAutoCloseAndOpenOverride;
    unsigned char mAutoOpenDistOverride;
    unsigned char mAutoCloseDistOverride;
};

}  // namespace game::ui
