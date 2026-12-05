#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class NpcZoraRutoDefaultEmotionTypeValue : int;

class NpcZoraRuto {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    NpcZoraRutoDefaultEmotionTypeValue& getDefaultEmotionType();
    float& getLostPlayerWaitTime();
    float& getLostPlayerNearDistance();
    int& getDyingPlayerThreshold();
    float& getSameRoomPlayerWaitTime();
    float& getNotLiftedWaitTime();
    float& getDifferentRoomPlayerWaitTime();
    float& getApproachEnemyThreshold();
    float& getApproachEnemyEndThreshold();
    int& getAngryThreshold();
    float& getFallSpeedYThreshold();
    float& getFallRaycastLength();

    unsigned char mReserved00[0xc8];
    int mAngryThreshold;
    float mApproachEnemyEndThreshold;
    float mApproachEnemyThreshold;
    NpcZoraRutoDefaultEmotionTypeValue mDefaultEmotionType;
    float mDifferentRoomPlayerWaitTime;
    int mDyingPlayerThreshold;
    float mFallRaycastLength;
    float mFallSpeedYThreshold;
    float mLostPlayerNearDistance;
    float mLostPlayerWaitTime;
    float mNotLiftedWaitTime;
    float mSameRoomPlayerWaitTime;
    unsigned char mDefaultEmotionTypeOverride;
    unsigned char mReservedf9[0x5];
    unsigned char mLostPlayerWaitTimeOverride;
    unsigned char mLostPlayerNearDistanceOverride;
    unsigned char mReserved100[0x1];
    unsigned char mDyingPlayerThresholdOverride;
    unsigned char mReserved102[0x2];
    unsigned char mSameRoomPlayerWaitTimeOverride;
    unsigned char mReserved105[0x1];
    unsigned char mNotLiftedWaitTimeOverride;
    unsigned char mReserved107[0x1];
    unsigned char mDifferentRoomPlayerWaitTimeOverride;
    unsigned char mReserved109[0x1];
    unsigned char mApproachEnemyThresholdOverride;
    unsigned char mApproachEnemyEndThresholdOverride;
    unsigned char mReserved10c[0x2];
    unsigned char mAngryThresholdOverride;
    unsigned char mReserved10f[0x1];
    unsigned char mFallSpeedYThresholdOverride;
    unsigned char mFallRaycastLengthOverride;
};

}  // namespace game::npc
