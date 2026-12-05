#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class MovableBoxParamPushPullMovabilityValue : int;
enum class __attribute__((visibility("hidden"))) MovableBoxParamEventPerformerStateSettingValue : int;
enum class __attribute__((visibility("hidden"))) MovableBoxParamMovableBoxTypeValue : int;

class MovableBoxParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    int& getPushPerBlock();
    float& getMoveSpeed();
    game::object::MovableBoxParamMovableBoxTypeValue& getMovableBoxType();
    game::object::MovableBoxParamPushPullMovabilityValue& getPushPullMovability();
    bool& getIsBox();
    sead::Vector3f& getSaddleAABBMin();
    sead::Vector3f& getSaddleAABBMax();
    bool& getNoUseRigidBodyAABB();
    float& getXSideLength();
    float& getZSideLength();
    float& getIfCliffNearThenPushRate();
    float& getCallBlockedTargetPosLength();
    bool& getNeedAnswerPosReference();
    float& getFallingVelThreshold();
    float& getLandedVelThreshold();
    float& getLandSEIntervalFrame();
    game::object::MovableBoxParamEventPerformerStateSettingValue& getEventPerformerStateSetting();
    bool& getIsForceControlMainRigidBodyAABB();
    sead::Vector3f& getMainRigidBodyAABBMin();
    sead::Vector3f& getMainRigidBodyAABBMax();

    unsigned char mReserved00[0x38];
    float mCallBlockedTargetPosLength;
    MovableBoxParamEventPerformerStateSettingValue mEventPerformerStateSetting;
    float mFallingVelThreshold;
    float mIfCliffNearThenPushRate;
    float mLandedVelThreshold;
    float mLandSEIntervalFrame;
    sead::Vector3f mMainRigidBodyAABBMax;
    sead::Vector3f mMainRigidBodyAABBMin;
    MovableBoxParamMovableBoxTypeValue mMovableBoxType;
    float mMoveSpeed;
    int mPushPerBlock;
    MovableBoxParamPushPullMovabilityValue mPushPullMovability;
    sead::Vector3f mSaddleAABBMax;
    sead::Vector3f mSaddleAABBMin;
    float mXSideLength;
    float mZSideLength;
    bool mIsBox;
    bool mIsForceControlMainRigidBodyAABB;
    bool mNeedAnswerPosReference;
    bool mNoUseRigidBodyAABB;
    unsigned char mPushPerBlockOverride;
    unsigned char mMoveSpeedOverride;
    unsigned char mMovableBoxTypeOverride;
    unsigned char mPushPullMovabilityOverride;
    unsigned char mIsBoxOverride;
    unsigned char mSaddleAABBMinOverride;
    unsigned char mSaddleAABBMaxOverride;
    unsigned char mNoUseRigidBodyAABBOverride;
    unsigned char mXSideLengthOverride;
    unsigned char mZSideLengthOverride;
    unsigned char mIfCliffNearThenPushRateOverride;
    unsigned char mCallBlockedTargetPosLengthOverride;
    unsigned char mNeedAnswerPosReferenceOverride;
    unsigned char mFallingVelThresholdOverride;
    unsigned char mLandedVelThresholdOverride;
    unsigned char mLandSEIntervalFrameOverride;
    unsigned char mEventPerformerStateSettingOverride;
    unsigned char mIsForceControlMainRigidBodyAABBOverride;
    unsigned char mMainRigidBodyAABBMinOverride;
    unsigned char mMainRigidBodyAABBMaxOverride;
};

}  // namespace game::object
