#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamCustomType {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getClassName();
    sead::SafeString& getAIEditorBindType();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mAIEditorBindType;
    sead::SafeString mClassName;
    unsigned char mClassNameOverride;
    unsigned char mAIEditorBindTypeOverride;
};

}  // namespace engine::component
