#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class ListenerCreateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getSceneryName();
    int& getSlotIdx();
    float& getVelocityResetDistance();
    bool& getIsEnabledAutoSwitch();
    float& getAutoSwitchDistance();
    float& getAutoSwitchAngle();
    float& getAutoSwitchTime();
    int& getSwitcherIdx();
    bool& getUseSwitcher();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mSceneryName;
    unsigned char mReserved48[0x28];
    float mAutoSwitchAngle;
    float mAutoSwitchDistance;
    float mAutoSwitchTime;
    int mSlotIdx;
    int mSwitcherIdx;
    float mVelocityResetDistance;
    bool mIsEnabledAutoSwitch;
    bool mUseSwitcher;
    unsigned char mNameOverride;
    unsigned char mSceneryNameOverride;
    unsigned char mSlotIdxOverride;
    unsigned char mVelocityResetDistanceOverride;
    unsigned char mIsEnabledAutoSwitchOverride;
    unsigned char mAutoSwitchDistanceOverride;
    unsigned char mAutoSwitchAngleOverride;
    unsigned char mAutoSwitchTimeOverride;
    unsigned char mReserved92[0x1];
    unsigned char mSwitcherIdxOverride;
    unsigned char mUseSwitcherOverride;
};

}  // namespace alto
