#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class SLinkParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x68];
    sead::SafeString mUserName;
    float mWaitDeleteSeconds;
    bool mIsNotifyErrorIfNotFoundXLink;
    unsigned char mUserNameOverride;
    unsigned char mIsNotifyErrorIfNotFoundXLinkOverride;
    unsigned char mWaitDeleteSecondsOverride;
};

}  // namespace engine::component
