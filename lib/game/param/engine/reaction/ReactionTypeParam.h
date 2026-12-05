#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class ReactionTypeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSoundTable();
    sead::SafeString& getEffectTable();

    unsigned char mReserved00[0x38];
    sead::SafeString mEffectTable;
    sead::SafeString mSoundTable;
    unsigned char mSoundTableOverride;
    unsigned char mEffectTableOverride;
};

}  // namespace engine::reaction
