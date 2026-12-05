#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class __attribute__((visibility("hidden"))) ShutterOpenMoveAxisValue : int;

class Shutter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    ShutterOpenMoveAxisValue& getOpenMoveAxis();
    float& getSpeed();
    float& getDownSpeed();
    float& getMoveDis();
    float& getMoveForce();
    bool& getIsStaticOnStartPos();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDownSpeed;
    float mMoveDis;
    float mMoveForce;
    ShutterOpenMoveAxisValue mOpenMoveAxis;
    float mSpeed;
    bool mIsStaticOnStartPos;
    unsigned char mOpenMoveAxisOverride;
    unsigned char mSpeedOverride;
    unsigned char mDownSpeedOverride;
    unsigned char mMoveDisOverride;
    unsigned char mMoveForceOverride;
    unsigned char mIsStaticOnStartPosOverride;
};

}  // namespace game::object
