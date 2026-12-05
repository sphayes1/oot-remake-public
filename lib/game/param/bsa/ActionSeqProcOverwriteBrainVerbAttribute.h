#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue : int;

class ActionSeqProcOverwriteBrainVerbAttribute {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue& getBrainVerbAttribute();
    bool& getIsOverwrite();
    bool& getIsAttributeOn();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue mBrainVerbAttribute;
    bool mIsAttributeOn;
    bool mIsOverwrite;
    unsigned char mBrainVerbAttributeOverride;
    unsigned char mIsOverwriteOverride;
    unsigned char mIsAttributeOnOverride;
};

}  // namespace game::bsa
