#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureRefinerSmoothingFilterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mArmSmoothingScale;
    float mHeadSmoothingScale;
    float mLegSmoothingScale;
    float mPositionFollowStrengthBase;
    float mPositionFollowStrengthVelScale;
    float mPositionFullConfThreshold;
    float mRotationFollowStrengthBase;
    float mRotationFollowStrengthVelScale;
    float mRotationFullConfThreshold;
    float mTorsoSmoothingScale;
    float mWristCooldownRecoverRate;
    float mWristCutoffConf;
    float mWristFullConf;
    sead::Vector3f mWristLocalClampAngleMax;
    sead::Vector3f mWristLocalClampAngleMin;
    float mWristLocalFilterCutOffHzMax;
    float mWristLocalFilterCutOffHzMin;
    bool mEnableSmoothing;
    unsigned char mEnableSmoothingOverride;
    unsigned char mRotationFullConfThresholdOverride;
    unsigned char mRotationFollowStrengthBaseOverride;
    unsigned char mRotationFollowStrengthVelScaleOverride;
    unsigned char mPositionFullConfThresholdOverride;
    unsigned char mPositionFollowStrengthBaseOverride;
    unsigned char mPositionFollowStrengthVelScaleOverride;
    unsigned char mWristCutoffConfOverride;
    unsigned char mWristFullConfOverride;
    unsigned char mWristCooldownRecoverRateOverride;
    unsigned char mWristLocalFilterCutOffHzMaxOverride;
    unsigned char mWristLocalFilterCutOffHzMinOverride;
    unsigned char mWristLocalClampAngleMinOverride;
    unsigned char mWristLocalClampAngleMaxOverride;
    unsigned char mTorsoSmoothingScaleOverride;
    unsigned char mHeadSmoothingScaleOverride;
    unsigned char mArmSmoothingScaleOverride;
    unsigned char mLegSmoothingScaleOverride;
};

}  // namespace phive
