#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

enum class __attribute__((visibility("hidden"))) NaviAttentionParamAttentionPosTypeValue : int;

class NaviAttentionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::navi::NaviAttentionParamAttentionPosTypeValue& getAttentionPosType();
    float& getCenterPosRadiusOffset();
    float& getAttentionPosRayHitOffset();
    float& getAttentionPosRayDirScale();
    float& getAttentionPosAvoidDistance();
    sead::SafeString& getHintEventName();
    sead::SafeString& getAttentionBalloonEventName();
    bool& getIsMoveAsEnemy();
    float& getAtArrivedDistance();

    unsigned char mReserved00[0x38];
    sead::SafeString mAttentionBalloonEventName;
    unsigned char mReserved40[0x28];
    sead::SafeString mHintEventName;
    float mAtArrivedDistance;
    float mAttentionPosAvoidDistance;
    float mAttentionPosRayDirScale;
    float mAttentionPosRayHitOffset;
    NaviAttentionParamAttentionPosTypeValue mAttentionPosType;
    float mCenterPosRadiusOffset;
    bool mIsMoveAsEnemy;
    unsigned char mAttentionPosTypeOverride;
    unsigned char mReserved8a[0x1];
    unsigned char mCenterPosRadiusOffsetOverride;
    unsigned char mAttentionPosRayHitOffsetOverride;
    unsigned char mAttentionPosRayDirScaleOverride;
    unsigned char mAttentionPosAvoidDistanceOverride;
    unsigned char mHintEventNameOverride;
    unsigned char mAttentionBalloonEventNameOverride;
    unsigned char mIsMoveAsEnemyOverride;
    unsigned char mAtArrivedDistanceOverride;
};

}  // namespace game::navi
