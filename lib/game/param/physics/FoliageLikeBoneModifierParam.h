#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class FoliageLikeBoneModifierParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getPostIKBoneModifier();
    float& getMaxLeafDistOuter();
    float& getMinLeafDist();
    float& getPlayerYOffset();
    float& getStopThresholdY();
    float& getMinWindSpeed();
    float& getMaxWindSpeed();
    bool& getOnlyDownDir();
    bool& getIgnorePlayerVeloDir();
    bool& getUseWindReaction();

    unsigned char mReserved00[0xe8];
    float mMaxLeafDistOuter;
    float mMaxWindSpeed;
    float mMinLeafDist;
    float mMinWindSpeed;
    float mPlayerYOffset;
    float mStopThresholdY;
    bool mIgnorePlayerVeloDir;
    bool mOnlyDownDir;
    bool mPostIKBoneModifier;
    bool mUseWindReaction;
    unsigned char mPostIKBoneModifierOverride;
    unsigned char mMaxLeafDistOuterOverride;
    unsigned char mMinLeafDistOverride;
    unsigned char mPlayerYOffsetOverride;
    unsigned char mStopThresholdYOverride;
    unsigned char mMinWindSpeedOverride;
    unsigned char mMaxWindSpeedOverride;
    unsigned char mOnlyDownDirOverride;
    unsigned char mIgnorePlayerVeloDirOverride;
    unsigned char mReserved10d[0x3];
    unsigned char mUseWindReactionOverride;
};

}  // namespace game::physics
