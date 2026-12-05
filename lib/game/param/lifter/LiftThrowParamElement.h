#pragma once

#include "pp/ppParamVisitor.h"

namespace game::lifter {

enum class __attribute__((visibility("hidden"))) LiftThrowParamElementBindTypeValue : int;
enum class __attribute__((visibility("hidden"))) LiftThrowParamElementHandTypeValue : int;
enum class __attribute__((visibility("hidden"))) LiftThrowParamElementHoldTypeValue : int;
enum class __attribute__((visibility("hidden"))) LiftThrowParamElementThrowMovementTypeValue : int;

class LiftThrowParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::lifter::LiftThrowParamElementHandTypeValue& getHandType();
    game::lifter::LiftThrowParamElementBindTypeValue& getBindType();
    sead::SafeString& getModelBindBindType();
    sead::SafeString& getBindBoneName();
    sead::Vector3f& getBindTransOffset();
    sead::Vector3f& getBindRotateOffsetDegree();
    sead::SafeString& getPrioritizeLiftablePositionKey();
    game::lifter::LiftThrowParamElementHoldTypeValue& getHoldType();
    bool& getIsValidBoneScaleSync();
    bool& getIsIgnoreNPC();
    bool& getIsIgnoreEnemy();
    bool& getPermitContinueSetupLong();
    bool& getIsIgnoreObjectOnPrepareLifted();
    bool& getIsIgnoreBombOnPrepareLifted();
    float& getChaseBindPosSpeedMps();
    bool& getIsEnableFallByExternalFactor();
    game::lifter::LiftThrowParamElementThrowMovementTypeValue& getThrowMovementType();
    float& getLanchAngleDegree();
    float& getMaxSpeedMps();
    float& getImpulseBasedThrowSpeedYMps();
    float& getImpulseBasedThrowSpdForwardMps();
    bool& getIsEmitNoise();
    sead::Vector3f& getFallVelocityMps();
    float& getIgnoreLiftableOnThrownFrame();

    unsigned char mReserved00[0x38];
    sead::SafeString mBindBoneName;
    sead::SafeString mModelBindBindType;
    sead::SafeString mPrioritizeLiftablePositionKey;
    sead::Vector3f mBindRotateOffsetDegree;
    sead::Vector3f mBindTransOffset;
    LiftThrowParamElementBindTypeValue mBindType;
    float mChaseBindPosSpeedMps;
    sead::Vector3f mFallVelocityMps;
    LiftThrowParamElementHandTypeValue mHandType;
    LiftThrowParamElementHoldTypeValue mHoldType;
    float mIgnoreLiftableOnThrownFrame;
    float mImpulseBasedThrowSpdForwardMps;
    float mImpulseBasedThrowSpeedYMps;
    float mLanchAngleDegree;
    float mMaxSpeedMps;
    LiftThrowParamElementThrowMovementTypeValue mThrowMovementType;
    bool mIsEmitNoise;
    bool mIsEnableFallByExternalFactor;
    bool mIsIgnoreBombOnPrepareLifted;
    bool mIsIgnoreEnemy;
    bool mIsIgnoreNPC;
    bool mIsIgnoreObjectOnPrepareLifted;
    bool mIsValidBoneScaleSync;
    bool mPermitContinueSetupLong;
    unsigned char mHandTypeOverride;
    unsigned char mBindTypeOverride;
    unsigned char mModelBindBindTypeOverride;
    unsigned char mBindBoneNameOverride;
    unsigned char mBindTransOffsetOverride;
    unsigned char mBindRotateOffsetDegreeOverride;
    unsigned char mPrioritizeLiftablePositionKeyOverride;
    unsigned char mHoldTypeOverride;
    unsigned char mIsValidBoneScaleSyncOverride;
    unsigned char mIsIgnoreNPCOverride;
    unsigned char mIsIgnoreEnemyOverride;
    unsigned char mPermitContinueSetupLongOverride;
    unsigned char mIsIgnoreObjectOnPrepareLiftedOverride;
    unsigned char mIsIgnoreBombOnPrepareLiftedOverride;
    unsigned char mChaseBindPosSpeedMpsOverride;
    unsigned char mIsEnableFallByExternalFactorOverride;
    unsigned char mThrowMovementTypeOverride;
    unsigned char mLanchAngleDegreeOverride;
    unsigned char mMaxSpeedMpsOverride;
    unsigned char mImpulseBasedThrowSpeedYMpsOverride;
    unsigned char mImpulseBasedThrowSpdForwardMpsOverride;
    unsigned char mIsEmitNoiseOverride;
    unsigned char mFallVelocityMpsOverride;
    unsigned char mIgnoreLiftableOnThrownFrameOverride;
};

}  // namespace game::lifter
