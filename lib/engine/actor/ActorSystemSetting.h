#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

enum class ActorSystemSettingCalcPriorityValue : int;

class ActorSystemSetting {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mClassName;
    ActorSystemSettingCalcPriorityValue mCalcPriority;
    unsigned int mCoreUsedLevel;
    bool mIsCalcNodePushBack;
    unsigned char mCalcPriorityOverride;
    unsigned char mClassNameOverride;
    unsigned char mIsCalcNodePushBackOverride;
    unsigned char mCoreUsedLevelOverride;
};

}  // namespace engine::actor
