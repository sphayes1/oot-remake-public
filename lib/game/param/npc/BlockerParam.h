#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) BlockerParamMoveDivisionNumberValue : int;

class BlockerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mASCmdMoveL;
    sead::SafeString mASCmdMoveL_ReturnToHome;
    sead::SafeString mASCmdMoveLAlerted;
    sead::SafeString mASCmdMoveR;
    sead::SafeString mASCmdMoveR_ReturnToHome;
    sead::SafeString mASCmdMoveRAlerted;
    sead::SafeString mASCmdWait;
    sead::SafeString mASCmdWaitAlerted;
    sead::SafeString mASCmdWaitL;
    sead::SafeString mASCmdWaitR;
    sead::SafeString mDisableEndLookOutBallonGameData;
    unsigned char mReserved90[0x8];
    sead::SafeString mGameDataToEnableAI;
    unsigned char mReserveda0[0x8];
    float mDestinationAnchorSpace;
    float mDistanceToEndAlerted;
    float mDistanceToStartAlerted;
    float mDistanceToStartAlertedMove;
    float mDistanceToStartStrafe;
    BlockerParamMoveDivisionNumberValue mMoveDivisionNumber;
    float mMoveWaitTimeWhenEnter;
    float mPlayerVelocityRate;
    float mTiltAngle;
    sead::Vector3f mTiltBox;
    unsigned char mGameDataToEnableAIOverride;
    unsigned char mDistanceToEndAlertedOverride;
    unsigned char mDistanceToStartAlertedOverride;
    unsigned char mDistanceToStartAlertedMoveOverride;
    unsigned char mDistanceToStartStrafeOverride;
    unsigned char mDestinationAnchorSpaceOverride;
    unsigned char mTiltAngleOverride;
    unsigned char mTiltBoxOverride;
    unsigned char mASCmdWaitOverride;
    unsigned char mASCmdWaitLOverride;
    unsigned char mASCmdWaitROverride;
    unsigned char mASCmdMoveLOverride;
    unsigned char mASCmdMoveROverride;
    unsigned char mASCmdWaitAlertedOverride;
    unsigned char mASCmdMoveLAlertedOverride;
    unsigned char mASCmdMoveRAlertedOverride;
    unsigned char mASCmdMoveL_ReturnToHomeOverride;
    unsigned char mASCmdMoveR_ReturnToHomeOverride;
    unsigned char mMoveDivisionNumberOverride;
    unsigned char mMoveWaitTimeWhenEnterOverride;
    unsigned char mPlayerVelocityRateOverride;
    unsigned char mReserveded[0x2];
    unsigned char mDisableEndLookOutBallonGameDataOverride;
};

}  // namespace game::npc
