#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterUpdateRotateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getDefaultRotateType();

    unsigned char mReserved00[0x38];
    sead::SafeString mDefaultRotateType;
    unsigned char mDefaultRotateTypeOverride;
};

}  // namespace phive
