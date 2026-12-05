#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) BossEventStartParamEventStartConditionTypeValue : int;

class BossEventStartParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    sead::SafeString mEventNameInDreamWorld;
    BossEventStartParamEventStartConditionTypeValue mEventStartConditionType;
    float mEventStartLifePercent;
    unsigned char mEventStartConditionTypeOverride;
    unsigned char mEventNameOverride;
    unsigned char mEventStartLifePercentOverride;
    unsigned char mEventNameInDreamWorldOverride;
};

}  // namespace game::enemy
