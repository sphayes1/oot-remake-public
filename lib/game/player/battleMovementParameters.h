#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionSeq_NoNaveMeshBattleWaitActionVerbOverRideValue : int;
class ActionSeq_BattleBase {
protected:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
};

class ActionSeq_NoNaveMeshBattle : public ActionSeq_BattleBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xec];
    float mBaseDist;
    float mFarDist;
    game::bsa::ActionSeq_NoNaveMeshBattleWaitActionVerbOverRideValue mWaitActionVerbOverRide;
    bool mIsWaitActionOverRide;
    unsigned char mFarDistOverride;
    unsigned char mBaseDistOverride;
    unsigned char mIsWaitActionOverRideOverride;
    unsigned char mWaitActionVerbOverRideOverride;
};

}  // namespace game::bsa
