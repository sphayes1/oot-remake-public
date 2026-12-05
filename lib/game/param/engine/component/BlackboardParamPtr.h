#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamPtr {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getAIEditorBindType();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mAIEditorBindType;
    unsigned char mAIEditorBindTypeOverride;
};

}  // namespace engine::component
