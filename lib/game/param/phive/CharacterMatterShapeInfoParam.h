#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterMatterShapeInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getShapeName();
    float& getHeightStep();

    unsigned char mReserved00[0x38];
    sead::SafeString mShapeName;
    float mHeightStep;
    unsigned char mShapeNameOverride;
    unsigned char mHeightStepOverride;
};

}  // namespace phive
