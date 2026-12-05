#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class InterestReceiveParamCommonMessageRaceValue : int;

class InterestReceiveParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::npc::InterestReceiveParamCommonMessageRaceValue& getCommonMessageRace();

    unsigned char mReserved0[136];
    game::npc::InterestReceiveParamCommonMessageRaceValue mCommonMessageRace;
    unsigned char mReserved8c[2];
    unsigned char mCommonMessageRaceOverride;
};

}  // namespace game::npc
