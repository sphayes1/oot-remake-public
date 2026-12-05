#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

enum class __attribute__((visibility("hidden"))) SweepOutParamElementNoHitTypeValue : int;

class SweepOutParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseAllRigidBodysForNoHit();
    bool& getIsUseAllOnlyCctForNoHit();
    bool& getNoSweepOutOverlapActors();
    float& getSweepOutTimeOutFrame();
    float& getSweepOutSpeedMps();
    game::sweepout::SweepOutParamElementNoHitTypeValue& getNoHitType();
    sead::SafeString& getLayerHitMask();
    sead::SafeString& getSubLayerHitMask();
    bool& getInvalidKeepGroundLayerHit();
    bool& getIsUseReentryDefence();
    bool& getIsCheckOverlapOtherThanDynamic();
    int& getDynamicNoHitRigidBodyNum();
    bool& getIsUseRopeForNoHit();

    unsigned char mReserved00[0x38];
    sead::SafeString mLayerHitMask;
    unsigned char mReserved40[0x58];
    sead::SafeString mSubLayerHitMask;
    unsigned char mReserveda0[0x28];
    int mDynamicNoHitRigidBodyNum;
    SweepOutParamElementNoHitTypeValue mNoHitType;
    float mSweepOutSpeedMps;
    float mSweepOutTimeOutFrame;
    bool mInvalidKeepGroundLayerHit;
    bool mIsCheckOverlapOtherThanDynamic;
    bool mIsUseAllOnlyCctForNoHit;
    bool mIsUseAllRigidBodysForNoHit;
    bool mIsUseReentryDefence;
    bool mIsUseRopeForNoHit;
    bool mNoSweepOutOverlapActors;
    unsigned char mReserveddf[0x1];
    unsigned char mIsUseAllRigidBodysForNoHitOverride;
    unsigned char mIsUseAllOnlyCctForNoHitOverride;
    unsigned char mReservede2[0x2];
    unsigned char mNoSweepOutOverlapActorsOverride;
    unsigned char mSweepOutTimeOutFrameOverride;
    unsigned char mSweepOutSpeedMpsOverride;
    unsigned char mNoHitTypeOverride;
    unsigned char mLayerHitMaskOverride;
    unsigned char mSubLayerHitMaskOverride;
    unsigned char mInvalidKeepGroundLayerHitOverride;
    unsigned char mIsUseReentryDefenceOverride;
    unsigned char mReservedec[0x1];
    unsigned char mIsCheckOverlapOtherThanDynamicOverride;
    unsigned char mDynamicNoHitRigidBodyNumOverride;
    unsigned char mIsUseRopeForNoHitOverride;
};

}  // namespace game::sweepout
