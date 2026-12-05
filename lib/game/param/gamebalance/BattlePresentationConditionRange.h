#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

enum class __attribute__((visibility("hidden"))) BattlePresentationConditionRangeRangeTypeValue : int;

class BattlePresentationConditionRange {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    BattlePresentationConditionRangeRangeTypeValue& getRangeType();
    float& getRangeRadius();
    float& getFinishRangeRadiusOffset();
    float& getRangeY();
    float& getFinishRangeYOffset();

    unsigned char mReserved00[0x38];
    float mFinishRangeRadiusOffset;
    float mFinishRangeYOffset;
    float mRangeRadius;
    BattlePresentationConditionRangeRangeTypeValue mRangeType;
    float mRangeY;
    unsigned char mRangeTypeOverride;
    unsigned char mRangeRadiusOverride;
    unsigned char mFinishRangeRadiusOffsetOverride;
    unsigned char mRangeYOverride;
    unsigned char mFinishRangeYOffsetOverride;
};

}  // namespace game::gamebalance
