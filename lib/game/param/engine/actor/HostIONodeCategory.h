#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class HostIONodeCategory {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getHostIONodeCategory();
    sead::SafeString& getMeta();
    sead::SafeString& getCallbackName();

    unsigned char mReserved00[0x60];
    sead::SafeString mCallbackName;
    sead::SafeString mHostIONodeCategory;
    sead::SafeString mMeta;
    unsigned char mHostIONodeCategoryOverride;
    unsigned char mReserved79[0x1];
    unsigned char mMetaOverride;
    unsigned char mCallbackNameOverride;
};

}  // namespace engine::actor
