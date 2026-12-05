#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class EventSoundSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsDisableStartProc();
    bool& getIsExecuteStartProc();
    bool& getIsWaitOnDeleteIfEmitAny();

    unsigned char mReserved00[0x38];
    bool mIsDisableStartProc;
    bool mIsExecuteStartProc;
    bool mIsWaitOnDeleteIfEmitAny;
    unsigned char mIsDisableStartProcOverride;
    unsigned char mIsExecuteStartProcOverride;
    unsigned char mIsWaitOnDeleteIfEmitAnyOverride;
};

}  // namespace engine::event
