#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ConditionBaseLogicSuffixValue : int;
enum class __attribute__((visibility("hidden"))) ConditionBaseLogicValue : int;

class ConditionBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::ConditionBaseLogicValue& getLogic();
    game::bsa::ConditionBaseLogicSuffixValue& getLogicSuffix();
    unsigned int& getDefineNameHash();

    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    ConditionBaseLogicValue mLogic;
    ConditionBaseLogicSuffixValue mLogicSuffix;
    unsigned char mLogicOverride;
    unsigned char mLogicSuffixOverride;
    unsigned char mDefineNameHashOverride;
};

}  // namespace game::bsa
