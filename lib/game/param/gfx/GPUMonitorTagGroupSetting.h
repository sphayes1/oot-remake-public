#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class __attribute__((visibility("hidden"))) GPUMonitorTagGroupSettingTypeValue : int;

class GPUMonitorTagGroupSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    GPUMonitorTagGroupSettingTypeValue& getType();
    float& getGPUTimeLimit();
    float& getPolygonCountLimit();
    float& getReadByteLimit();
    float& getWriteByteLimit();
    int& getDisplayPriority();

    unsigned char mReserved00[0x38];
    int mDisplayPriority;
    float mGPUTimeLimit;
    float mPolygonCountLimit;
    float mReadByteLimit;
    GPUMonitorTagGroupSettingTypeValue mType;
    float mWriteByteLimit;
    unsigned char mTypeOverride;
    unsigned char mGPUTimeLimitOverride;
    unsigned char mPolygonCountLimitOverride;
    unsigned char mReadByteLimitOverride;
    unsigned char mWriteByteLimitOverride;
    unsigned char mDisplayPriorityOverride;
};

}  // namespace game::gfx
