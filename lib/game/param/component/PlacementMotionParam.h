#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) PlacementMotionParamBuryMotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) PlacementMotionParamForcePlacementMotionTypeValue : int;

class PlacementMotionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::component::PlacementMotionParamForcePlacementMotionTypeValue& getForcePlacementMotionType();
    game::component::PlacementMotionParamBuryMotionTypeValue& getBuryMotionType();
    bool& getForbitDefaultMotion();
    bool& getForbitSoftFixedMotion();
    bool& getForbitBuriedMotion();
    float& getPullOutVelocityY();
    bool& getNoHitOnFixedPlacement();
    bool& getRemoveConstraintIfScaleChanged();
    bool& getPullingOutAsFullBuried();
    bool& getIsOverwritePullingOutDir();
    sead::Vector3f& getOverwritePullingOutDir();
    bool& getSubBodyNoTrackingMotion();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    PlacementMotionParamBuryMotionTypeValue mBuryMotionType;
    PlacementMotionParamForcePlacementMotionTypeValue mForcePlacementMotionType;
    sead::Vector3f mOverwritePullingOutDir;
    float mPullOutVelocityY;
    bool mForbitBuriedMotion;
    bool mForbitDefaultMotion;
    bool mForbitSoftFixedMotion;
    bool mIsOverwritePullingOutDir;
    bool mNoHitOnFixedPlacement;
    bool mPullingOutAsFullBuried;
    bool mRemoveConstraintIfScaleChanged;
    bool mSubBodyNoTrackingMotion;
    unsigned char mForcePlacementMotionTypeOverride;
    unsigned char mBuryMotionTypeOverride;
    unsigned char mForbitDefaultMotionOverride;
    unsigned char mForbitSoftFixedMotionOverride;
    unsigned char mForbitBuriedMotionOverride;
    unsigned char mPullOutVelocityYOverride;
    unsigned char mNoHitOnFixedPlacementOverride;
    unsigned char mRemoveConstraintIfScaleChangedOverride;
    unsigned char mPullingOutAsFullBuriedOverride;
    unsigned char mIsOverwritePullingOutDirOverride;
    unsigned char mOverwritePullingOutDirOverride;
    unsigned char mSubBodyNoTrackingMotionOverride;
};

}  // namespace game::component
