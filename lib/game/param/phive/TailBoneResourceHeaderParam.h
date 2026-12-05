#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class TailBoneResourceHeaderParamSimulationBaseForwardAxisValue : int;

class TailBoneResourceHeaderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mSimulationBaseBoneName;
    unsigned char mReserved68[0x28];
    float mActivateTime;
    float mDeactivateTime;
    TailBoneResourceHeaderParamSimulationBaseForwardAxisValue mSimulationBaseForwardAxis;
    sead::Vector3f mSimulationBasePosOffset;
    TailBoneResourceHeaderParamSimulationBaseForwardAxisValue mSimulationBaseUpAxis;
    int mTracingPointNum;
    float mTracingPointWarningThreshold;
    bool mDefaultOn;
    bool mEnableTracingPoint;
    unsigned char mDefaultOnOverride;
    unsigned char mActivateTimeOverride;
    unsigned char mDeactivateTimeOverride;
    unsigned char mReservedb9[0x1];
    unsigned char mSimulationBaseBoneNameOverride;
    unsigned char mSimulationBaseForwardAxisOverride;
    unsigned char mSimulationBaseUpAxisOverride;
    unsigned char mSimulationBasePosOffsetOverride;
    unsigned char mReservedbe[0x1];
    unsigned char mEnableTracingPointOverride;
    unsigned char mTracingPointNumOverride;
    unsigned char mTracingPointWarningThresholdOverride;
};

}  // namespace phive
