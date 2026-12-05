#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

enum class __attribute__((visibility("hidden"))) BattlePresentationConditionSettingTypeValue : int;

class BattlePresentationConditionSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::gamebalance::BattlePresentationConditionSettingTypeValue& getType();
    bool& getIsUseStartConditionOnly();
    bool& getIsSkipActivceBattleGroup();

    unsigned char mReserved00[0x90];
    BattlePresentationConditionSettingTypeValue mType;
    bool mIsSkipActivceBattleGroup;
    bool mIsUseStartConditionOnly;
    unsigned char mTypeOverride;
    unsigned char mIsUseStartConditionOnlyOverride;
    unsigned char mIsSkipActivceBattleGroupOverride;
};

}  // namespace game::gamebalance
