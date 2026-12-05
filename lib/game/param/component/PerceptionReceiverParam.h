#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class PerceptionReceiverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getDefaultFilter();
    bool& getIsEnabledByDefault();
    bool& getIsReceiveFromSensorWorld();
    bool& getIsReceiveResidentEmitter();
    bool& getDisableIfInsideEnemyForbidArea();
    bool& getNoReceiveEmitInEnemyForbidArea();
    bool& getIsAffiliationOptimizeDisable();
    bool& getIsForceNormalCalcMethod();
    bool& getIsForceSystemRange();
    float& getForceSystemRange();
    float& getDistanceForNearInterestPoint();
    bool& getUseSight();
    bool& getUseHearing();
    bool& getUseTerror();
    bool& getUseIntuition();
    bool& getUseSensor();

    unsigned char mReserved00[0x150];
    sead::SafeString mDefaultFilter;
    unsigned char mReserved158[0x28];
    float mDistanceForNearInterestPoint;
    float mForceSystemRange;
    bool mDisableIfInsideEnemyForbidArea;
    bool mIsAffiliationOptimizeDisable;
    bool mIsEnabledByDefault;
    bool mIsForceNormalCalcMethod;
    bool mIsForceSystemRange;
    bool mIsReceiveFromSensorWorld;
    bool mIsReceiveResidentEmitter;
    bool mNoReceiveEmitInEnemyForbidArea;
    bool mUseHearing;
    bool mUseIntuition;
    bool mUseSensor;
    bool mUseSight;
    bool mUseTerror;
    unsigned char mDefaultFilterOverride;
    unsigned char mIsEnabledByDefaultOverride;
    unsigned char mIsReceiveFromSensorWorldOverride;
    unsigned char mIsReceiveResidentEmitterOverride;
    unsigned char mDisableIfInsideEnemyForbidAreaOverride;
    unsigned char mNoReceiveEmitInEnemyForbidAreaOverride;
    unsigned char mIsAffiliationOptimizeDisableOverride;
    unsigned char mIsForceNormalCalcMethodOverride;
    unsigned char mIsForceSystemRangeOverride;
    unsigned char mForceSystemRangeOverride;
    unsigned char mDistanceForNearInterestPointOverride;
    unsigned char mUseSightOverride;
    unsigned char mReserved1a1[0x2];
    unsigned char mUseHearingOverride;
    unsigned char mReserved1a4[0x2];
    unsigned char mUseTerrorOverride;
    unsigned char mReserved1a7[0x2];
    unsigned char mUseIntuitionOverride;
    unsigned char mReserved1aa[0x2];
    unsigned char mUseSensorOverride;
};

}  // namespace game::component
