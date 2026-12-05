#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class EventXLinkSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mELinkUserName;
    sead::SafeString mSLinkUserName;
    bool mIsCreateELink;
    bool mIsCreateSLink;
    unsigned char mIsCreateELinkOverride;
    unsigned char mELinkUserNameOverride;
    unsigned char mIsCreateSLinkOverride;
    unsigned char mSLinkUserNameOverride;
};

}  // namespace engine::event
