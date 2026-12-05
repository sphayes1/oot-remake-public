#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

enum class TriggerParamMatrixTypeValue : int;
enum class TriggerParamOverrideTypeValue : int;
enum class TriggerParamPositionTypeValue : int;

class TriggerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mKey;
    TriggerParamMatrixTypeValue mMatrixType;
    TriggerParamOverrideTypeValue mOverrideType;
    TriggerParamPositionTypeValue mPositionType;
    float mPriorityOffset;
    float mPriorityScale;
    unsigned char mKeyOverride;
    unsigned char mOverrideTypeOverride;
    unsigned char mPositionTypeOverride;
    unsigned char mMatrixTypeOverride;
    unsigned char mPriorityOffsetOverride;
    unsigned char mPriorityScaleOverride;
};

}  // namespace engine::reaction
