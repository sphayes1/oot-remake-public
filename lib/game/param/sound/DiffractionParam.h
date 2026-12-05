#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class DiffractionParamBasePosUserValue : int;

class DiffractionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();
    game::sound::DiffractionParamBasePosUserValue& getBasePosUser();
    float& getSphereRadius();
    float& getConeAngle();
    float& getMaxOffset();
    float& getGateAddDitance();
    float& getGateAddDistanceNight();
    float& getGateOpenCloseTime();
    float& getUpLimitSec();
    float& getDownLimitSec();

    unsigned char mReserved00[0x38];
    DiffractionParamBasePosUserValue mBasePosUser;
    float mConeAngle;
    float mDownLimitSec;
    float mGateAddDistanceNight;
    float mGateAddDitance;
    float mGateOpenCloseTime;
    float mMaxOffset;
    float mSphereRadius;
    float mUpLimitSec;
    bool mIsEnabled;
    unsigned char mIsEnabledOverride;
    unsigned char mBasePosUserOverride;
    unsigned char mSphereRadiusOverride;
    unsigned char mConeAngleOverride;
    unsigned char mMaxOffsetOverride;
    unsigned char mGateAddDitanceOverride;
    unsigned char mGateAddDistanceNightOverride;
    unsigned char mGateOpenCloseTimeOverride;
    unsigned char mUpLimitSecOverride;
    unsigned char mDownLimitSecOverride;
};

}  // namespace game::sound
