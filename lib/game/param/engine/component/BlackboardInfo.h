#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSharedBlackboard();
    bool& getIsProductRecord();
    bool& getIsDebugRecord();

    unsigned char mReserved00[0x60];
    bool mIsDebugRecord;
    bool mIsProductRecord;
    bool mIsSharedBlackboard;
    unsigned char mReserved63[0x1];
    unsigned char mIsSharedBlackboardOverride;
    unsigned char mIsProductRecordOverride;
    unsigned char mIsDebugRecordOverride;
};

}  // namespace engine::component
