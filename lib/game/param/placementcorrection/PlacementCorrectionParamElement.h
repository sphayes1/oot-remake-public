#pragma once

#include "pp/ppParamVisitor.h"

namespace game::placementcorrection {

enum class __attribute__((visibility("hidden"))) PlacementCorrectionParamElementPlacementCorrectionTypeValue : int;

class PlacementCorrectionParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::placementcorrection::PlacementCorrectionParamElementPlacementCorrectionTypeValue& getPlacementCorrectionType();
    sead::Vector3f& getCorrectPosOffset();
    float& getCheckHeight();

    unsigned char mReserved00[0x38];
    float mCheckHeight;
    sead::Vector3f mCorrectPosOffset;
    PlacementCorrectionParamElementPlacementCorrectionTypeValue mPlacementCorrectionType;
    unsigned char mPlacementCorrectionTypeOverride;
    unsigned char mCorrectPosOffsetOverride;
    unsigned char mCheckHeightOverride;
};

}  // namespace game::placementcorrection
