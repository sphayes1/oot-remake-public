#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class TablePropertyDefinitionParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mPropertyName;
    float mApproachRatio;
    unsigned int mPropertyNameHash;
    bool mIsApporach;
    bool mIsCombination;
    bool mIsOverrideElements;
    unsigned char mPropertyNameOverride;
    unsigned char mPropertyNameHashOverride;
    unsigned char mIsCombinationOverride;
    unsigned char mIsOverrideElementsOverride;
    unsigned char mReserved77[0x1];
    unsigned char mIsApporachOverride;
    unsigned char mApproachRatioOverride;
};

}  // namespace engine::reaction
