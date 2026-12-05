#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::actor {

class MoveSpeedCurveParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getMoveSpeedXZCurveParam();
    pp::Curve& getMoveSpeedYCurveParam();
    float& getTotalFrame();

    unsigned char mReserved0[56];
    pp::Curve mMoveSpeedXZCurveParam;
    pp::Curve mMoveSpeedYCurveParam;
    float mTotalFrame;
    unsigned char mMoveSpeedXZCurveParamOverride;
    unsigned char mMoveSpeedYCurveParamOverride;
    unsigned char mTotalFrameOverride;
};

}  // namespace game::actor
