#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class ClientParamActionTypeValue : int;

class AttentionActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    game::attention::ClientParamActionTypeValue mDoActionType1;
    game::attention::ClientParamActionTypeValue mDoActionType2;
    game::attention::ClientParamActionTypeValue mDoActionType3;
    int mReserveInterval;
    bool mIsManyTimesReserve;
    unsigned char mIsManyTimesReserveOverride;
    unsigned char mReserveIntervalOverride;
    unsigned char mDoActionType1Override;
    unsigned char mDoActionType2Override;
    unsigned char mDoActionType3Override;
};

}  // namespace game::attention
