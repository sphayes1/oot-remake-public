#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BeamosParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRotationSpeedApfDegrees();
    float& getRotationSpeedApfRadians();
    float& getRetireAttackFrame();
    float& getRetireAttackFrameOnReflect();
    float& getReducingBeamTimeFrame();
    float& getReducingBeamNoTransFrame();
    float& getContinueBeamOutsideFrame();
    float& getReAttackAfterRetireAttackFrame();
    float& getDieJumpHeight();
    float& getDieHorizontalSpeed();
    float& getDieExplodeAfterLandFrame();
    float& getDieShootHeadSideDistance();
    float& getDieShootHeadSideAngleDegrees();
    float& getDieShootHeadSideAngleRadians();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mContinueBeamOutsideFrame;
    float mDieExplodeAfterLandFrame;
    float mDieHorizontalSpeed;
    float mDieJumpHeight;
    pp::Angle mDieShootHeadSideAngle;
    float mDieShootHeadSideDistance;
    float mReAttackAfterRetireAttackFrame;
    float mReducingBeamNoTransFrame;
    float mReducingBeamTimeFrame;
    float mRetireAttackFrame;
    float mRetireAttackFrameOnReflect;
    pp::Angle mRotationSpeedApf;
    unsigned char mRotationSpeedApfOverride;
    unsigned char mRetireAttackFrameOverride;
    unsigned char mRetireAttackFrameOnReflectOverride;
    unsigned char mReducingBeamTimeFrameOverride;
    unsigned char mReducingBeamNoTransFrameOverride;
    unsigned char mContinueBeamOutsideFrameOverride;
    unsigned char mReAttackAfterRetireAttackFrameOverride;
    unsigned char mDieJumpHeightOverride;
    unsigned char mDieHorizontalSpeedOverride;
    unsigned char mDieExplodeAfterLandFrameOverride;
    unsigned char mDieShootHeadSideDistanceOverride;
    unsigned char mDieShootHeadSideAngleOverride;
};

}  // namespace game::enemy
