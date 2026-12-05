#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::reaction {

class TableParam;

class TableObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCells;
    unsigned char mReserved40[0x40];
    pp::EmbeddedParameter mSources;
    unsigned char mReserved88[0x20];
    pp::EmbeddedParameter mTargets;
    unsigned char mReservedB0[0x20];
    pp::EmbeddedParameter mTriggerParams;
    unsigned char mReservedD8[0x65];
    unsigned char mSourcesOverride;
    unsigned char mTargetsOverride;
    unsigned char mTriggerParamsOverride;
    unsigned char mReserved140[0x1];
    unsigned char mCellsOverride;
};

}  // namespace engine::reaction
