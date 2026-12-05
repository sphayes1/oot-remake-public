#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class SequenceRef {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSequenceRef();
    sead::SafeString& getEntryCommand();
    sead::SafeString& getExitCommand();

    unsigned char mReserved00[0x38];
    sead::SafeString mEntryCommand;
    sead::SafeString mExitCommand;
    sead::SafeString mSequenceRef;
    unsigned char mSequenceRefOverride;
    unsigned char mEntryCommandOverride;
    unsigned char mExitCommandOverride;
};

}  // namespace engine::component
