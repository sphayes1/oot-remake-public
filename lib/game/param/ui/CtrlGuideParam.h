#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class CtrlGuideParamGuideKeyValue : int;
enum class __attribute__((visibility("hidden"))) CtrlGuideParamCommandValue : int;

class CtrlGuideParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    CtrlGuideParamCommandValue mCommand;
    CtrlGuideParamGuideKeyValue mGuideKey;
    CtrlGuideParamGuideKeyValue mGuideKeySecond;
    unsigned int mSpecialFlagHash;
    unsigned char mCommandOverride;
    unsigned char mGuideKeyOverride;
    unsigned char mGuideKeySecondOverride;
    unsigned char mSpecialFlagHashOverride;
};

}  // namespace game::ui
