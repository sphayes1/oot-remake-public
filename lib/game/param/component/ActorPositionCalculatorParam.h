#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue : int;

class ActorPositionCalculatorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getOtherActorLookPosBone();
    sead::Vector3f& getOtherActorLookPosOffset();
    float& getOtherActorLookPosYOffset();
    sead::SafeString& getCursorNoticeIconBasePosBone();
    sead::Vector3f& getCursorNoticeIconBasePosOffset();
    float& getCursorYOffset();
    float& getNoticeIconYOffset();
    sead::SafeString& getAttackPosBone();
    sead::Vector3f& getAttackPosOffset();
    sead::SafeString& getLockOnCameraLookPosBone();
    sead::Vector3f& getLockOnCameraLookPosOffset();
    sead::SafeString& getBowLockOnCameraLookPosBone();
    sead::Vector3f& getBowLockOnCameraLookPosOffset();
    bool& getIsDispLockOnCursorFromBottom();
    sead::SafeString& getPlayerAttackTargetPosBone();
    sead::Vector3f& getPlayerAttackTargetPosOffset();
    float& getPlayerAttackTargetPosDepth();
    sead::SafeString& getAttackObstructCheckPosBone();
    sead::Vector3f& getAttackObstructCheckPosOffset();
    bool& getAttackObstructCheckPosUseLook();
    bool& getIsAttentionPosForceEdit();
    sead::SafeString& getAttentionPosBone();
    sead::Vector3f& getAttentionPosOffset();
    sead::Vector3f& getAttentionPosRotate();
    bool& getAttentionPosOnlyYRotate();
    float& getLockOnCursorPosDistTowardCamera();
    sead::SafeString& getNaviPosBone();
    sead::Vector3f& getNaviPosOffset();
    float& getNaviPosYOffset();
    float& getNaviPosDistTowardPlayer();
    game::component::ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue& getNaviHintCameraLookAtType();
    sead::SafeString& getNaviHintCameraLookAtBone();
    sead::Vector3f& getNaviHintCameraLookAtOffset();
    sead::SafeString& getNextAttentionPosBone();
    sead::Vector3f& getNextAttentionPosOffset();
    float& getNextAttentionPosYOffset();

    unsigned char mReserved00[0x60];
    sead::SafeString mAttackObstructCheckPosBone;
    sead::SafeString mAttackPosBone;
    sead::SafeString mAttentionPosBone;
    sead::SafeString mBowLockOnCameraLookPosBone;
    sead::SafeString mCursorNoticeIconBasePosBone;
    sead::SafeString mLockOnCameraLookPosBone;
    sead::SafeString mNaviHintCameraLookAtBone;
    sead::SafeString mNaviPosBone;
    sead::SafeString mNextAttentionPosBone;
    sead::SafeString mOtherActorLookPosBone;
    sead::SafeString mPlayerAttackTargetPosBone;
    sead::Vector3f mAttackObstructCheckPosOffset;
    sead::Vector3f mAttackPosOffset;
    sead::Vector3f mAttentionPosOffset;
    sead::Vector3f mAttentionPosRotate;
    sead::Vector3f mBowLockOnCameraLookPosOffset;
    sead::Vector3f mCursorNoticeIconBasePosOffset;
    float mCursorYOffset;
    sead::Vector3f mLockOnCameraLookPosOffset;
    float mLockOnCursorPosDistTowardCamera;
    sead::Vector3f mNaviHintCameraLookAtOffset;
    ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue mNaviHintCameraLookAtType;
    float mNaviPosDistTowardPlayer;
    sead::Vector3f mNaviPosOffset;
    float mNaviPosYOffset;
    sead::Vector3f mNextAttentionPosOffset;
    float mNextAttentionPosYOffset;
    float mNoticeIconYOffset;
    sead::Vector3f mOtherActorLookPosOffset;
    float mOtherActorLookPosYOffset;
    float mPlayerAttackTargetPosDepth;
    sead::Vector3f mPlayerAttackTargetPosOffset;
    bool mAttackObstructCheckPosUseLook;
    bool mAttentionPosOnlyYRotate;
    bool mIsAttentionPosForceEdit;
    bool mIsDispLockOnCursorFromBottom;
    unsigned char mOtherActorLookPosBoneOverride;
    unsigned char mOtherActorLookPosOffsetOverride;
    unsigned char mOtherActorLookPosYOffsetOverride;
    unsigned char mCursorNoticeIconBasePosBoneOverride;
    unsigned char mCursorNoticeIconBasePosOffsetOverride;
    unsigned char mCursorYOffsetOverride;
    unsigned char mNoticeIconYOffsetOverride;
    unsigned char mAttackPosBoneOverride;
    unsigned char mAttackPosOffsetOverride;
    unsigned char mLockOnCameraLookPosBoneOverride;
    unsigned char mLockOnCameraLookPosOffsetOverride;
    unsigned char mBowLockOnCameraLookPosBoneOverride;
    unsigned char mBowLockOnCameraLookPosOffsetOverride;
    unsigned char mIsDispLockOnCursorFromBottomOverride;
    unsigned char mPlayerAttackTargetPosBoneOverride;
    unsigned char mPlayerAttackTargetPosOffsetOverride;
    unsigned char mPlayerAttackTargetPosDepthOverride;
    unsigned char mAttackObstructCheckPosBoneOverride;
    unsigned char mAttackObstructCheckPosOffsetOverride;
    unsigned char mAttackObstructCheckPosUseLookOverride;
    unsigned char mIsAttentionPosForceEditOverride;
    unsigned char mAttentionPosBoneOverride;
    unsigned char mAttentionPosOffsetOverride;
    unsigned char mAttentionPosRotateOverride;
    unsigned char mAttentionPosOnlyYRotateOverride;
    unsigned char mLockOnCursorPosDistTowardCameraOverride;
    unsigned char mNaviPosBoneOverride;
    unsigned char mNaviPosOffsetOverride;
    unsigned char mNaviPosYOffsetOverride;
    unsigned char mNaviPosDistTowardPlayerOverride;
    unsigned char mNaviHintCameraLookAtTypeOverride;
    unsigned char mNaviHintCameraLookAtBoneOverride;
    unsigned char mNaviHintCameraLookAtOffsetOverride;
    unsigned char mNextAttentionPosBoneOverride;
    unsigned char mNextAttentionPosOffsetOverride;
    unsigned char mNextAttentionPosYOffsetOverride;
};

}  // namespace game::component
