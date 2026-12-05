#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorAimHitInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    sead::SafeString mLayerEntity;
    sead::SafeString mLayerSensor;
    sead::SafeString mSubLayerEntity;
    sead::SafeString mSubLayerSensor;
    float mCastRadius;
    bool mIsCastEntity;
    bool mIsCastSensor;
    unsigned char mIsCastEntityOverride;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mIsCastSensorOverride;
    unsigned char mLayerSensorOverride;
    unsigned char mSubLayerSensorOverride;
    unsigned char mCastRadiusOverride;
};

}  // namespace game::pa
