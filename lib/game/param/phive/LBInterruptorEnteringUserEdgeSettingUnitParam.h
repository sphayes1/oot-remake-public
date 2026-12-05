#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBInterruptorEnteringUserEdgeSettingUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getUserEdgeMaterial();
    sead::SafeString& getLocomotinoBehaviorType();

    unsigned char mReserved00[0x38];
    sead::SafeString mLocomotinoBehaviorType;
    sead::SafeString mUserEdgeMaterial;
    unsigned char mUserEdgeMaterialOverride;
    unsigned char mLocomotinoBehaviorTypeOverride;
};

}  // namespace phive
