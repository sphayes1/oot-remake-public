#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class NonEventMemberDetailParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnableHide();
    float& getHideDisFromPerformer();

    unsigned char mReserved00[0x38];
    float mHideDisFromPerformer;
    bool mIsEnableHide;
    unsigned char mIsEnableHideOverride;
    unsigned char mHideDisFromPerformerOverride;
};

}  // namespace engine::event
