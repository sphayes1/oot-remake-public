#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class PerceptionEmitterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3f];
    sead::SafeString mSubLayerSensor;
    bool mIsCreateStaticRigidBody;
    bool mIsResidentEmitter;
    bool mNoEmitUntilConditionsMet;
    bool mNoiseAndTerrorOnlyEmitter;
    unsigned char mSubLayerSensorOverride;
    unsigned char mIsResidentEmitterOverride;
    unsigned char mReserved8e[0x1];
    unsigned char mNoiseAndTerrorOnlyEmitterOverride;
    unsigned char mIsCreateStaticRigidBodyOverride;
    unsigned char mNoEmitUntilConditionsMetOverride;
};

}  // namespace game::component
