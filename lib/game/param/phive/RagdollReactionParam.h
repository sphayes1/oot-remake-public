#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollReactionParamJointConnectionTypeValue : int;
enum class __attribute__((visibility("hidden"))) RagdollReactionParamJointUpdateTypeValue : int;
enum class __attribute__((visibility("hidden"))) RagdollReactionParamLookIKOptionValue : int;
enum class __attribute__((visibility("hidden"))) RagdollReactionParamTransFromReactionTypeValue : int;

class RagdollReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb0];
    RagdollReactionParamLookIKOptionValue mFootIKOption;
    RagdollReactionParamLookIKOptionValue mHandIKOption;
    RagdollReactionParamJointConnectionTypeValue mJointConnectionType;
    RagdollReactionParamJointUpdateTypeValue mJointUpdateType;
    RagdollReactionParamLookIKOptionValue mLookIKOption;
    int mNumReactionEndFrames;
    int mNumReactionFrames;
    float mStableThreshold;
    RagdollReactionParamTransFromReactionTypeValue mTransFromReactionType;
    bool mKinematicEnd;
    bool mStartWithCurrentPose;
    unsigned char mNumReactionFramesOverride;
    unsigned char mNumReactionEndFramesOverride;
    unsigned char mReservedd8[0x2];
    unsigned char mStartWithCurrentPoseOverride;
    unsigned char mJointUpdateTypeOverride;
    unsigned char mStableThresholdOverride;
    unsigned char mKinematicEndOverride;
    unsigned char mJointConnectionTypeOverride;
    unsigned char mReserveddf[0x1];
    unsigned char mTransFromReactionTypeOverride;
    unsigned char mLookIKOptionOverride;
    unsigned char mFootIKOptionOverride;
    unsigned char mHandIKOptionOverride;
};

}  // namespace phive
