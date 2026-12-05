#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ocarina {

enum class __attribute__((visibility("hidden"))) MelodyScoreMelodyTypeValue : int;

class MelodyScore {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    MelodyScoreMelodyTypeValue& getMelodyType();
    int& getNoteNumForNavi();
    int& getRestToRepeatExample();

    unsigned char mReserved00[0x60];
    MelodyScoreMelodyTypeValue mMelodyType;
    int mNoteNumForNavi;
    int mRestToRepeatExample;
    unsigned char mReserved6c[0x1];
    unsigned char mMelodyTypeOverride;
    unsigned char mNoteNumForNaviOverride;
    unsigned char mRestToRepeatExampleOverride;
};

}  // namespace game::ocarina
