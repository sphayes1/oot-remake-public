#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubBusinessParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    float& getJumpHeight();
    float& getAnimeDrivenStartRotDiffAngle();
    float& getAnimeDrivenRotDiffAngleOnDo();
    float& getEnableBootEventDistance();
    int& getBalloonMessageFrame();
    sead::SafeString& getEscapeMessageID2();
    sead::SafeString& getTerrorMessageID2();
    sead::Vector3f& getCursorPosOffsetInNPC();

    unsigned char mReserved00[0x38];
    sead::SafeString mEscapeMessageID2;
    unsigned char mReserved40[0x28];
    sead::SafeString mTerrorMessageID2;
    float mAnimeDrivenRotDiffAngleOnDo;
    float mAnimeDrivenStartRotDiffAngle;
    int mBalloonMessageFrame;
    sead::Vector3f mCursorPosOffsetInNPC;
    float mEnableBootEventDistance;
    float mJumpHeight;
    unsigned char mJumpHeightOverride;
    unsigned char mAnimeDrivenStartRotDiffAngleOverride;
    unsigned char mAnimeDrivenRotDiffAngleOnDoOverride;
    unsigned char mEnableBootEventDistanceOverride;
    unsigned char mReserved94[0x1];
    unsigned char mBalloonMessageFrameOverride;
    unsigned char mEscapeMessageID2Override;
    unsigned char mTerrorMessageID2Override;
    unsigned char mCursorPosOffsetInNPCOverride;
};

}  // namespace game::enemy
