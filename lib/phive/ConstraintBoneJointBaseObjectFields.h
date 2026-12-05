#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class ConstraintBoneJointBaseParam;

class ConstraintBoneJointBaseObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter* mBodyParam;
    pp::EmbeddedParameter* mClusterParam;
    pp::EmbeddedParameter* mCommonParam;
    unsigned char mReserved50[0x8];
    pp::EmbeddedParameter* mDirectPivotParam;
    unsigned char mReserved60[0xe];
    unsigned char mDirectPivotParamOverride;
    unsigned char mBodyParamOverride;
    unsigned char mClusterParamOverride;
    unsigned char mCommonParamOverride;
};

}  // namespace phive
