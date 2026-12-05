#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class FishBoneControllerParamChildBoneDirAxisValue : int;

class FishBoneControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelOffsetRootBoneName();
    phive::FishBoneControllerParamChildBoneDirAxisValue& getChildBoneDirAxis();
    int& getSimToAnimTransFrame();
    float& getFullAnimAngle();
    float& getFullSimAngle();
    float& getBaseSimPointHardness();
    float& getBaseSimPointFriction();
    float& getPositionBasedPointHardness();
    float& getPositionBasedPointFriction();

    unsigned char mReserved00[0x60];
    sead::SafeString mModelOffsetRootBoneName;
    float mBaseSimPointFriction;
    float mBaseSimPointHardness;
    FishBoneControllerParamChildBoneDirAxisValue mChildBoneDirAxis;
    float mFullAnimAngle;
    float mFullSimAngle;
    float mPositionBasedPointFriction;
    float mPositionBasedPointHardness;
    int mSimToAnimTransFrame;
    unsigned char mReserved88[0x1];
    unsigned char mModelOffsetRootBoneNameOverride;
    unsigned char mChildBoneDirAxisOverride;
    unsigned char mSimToAnimTransFrameOverride;
    unsigned char mFullAnimAngleOverride;
    unsigned char mFullSimAngleOverride;
    unsigned char mBaseSimPointHardnessOverride;
    unsigned char mBaseSimPointFrictionOverride;
    unsigned char mPositionBasedPointHardnessOverride;
    unsigned char mPositionBasedPointFrictionOverride;
};

}  // namespace phive
