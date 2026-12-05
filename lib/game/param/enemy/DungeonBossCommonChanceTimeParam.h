#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class DungeonBossCommonChanceTimeParamConditionalAddDamageElementValue : int;
enum class DungeonBossCommonChanceTimeParamConditionalAdditionalDamageTypeValue : int;

class DungeonBossCommonChanceTimeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getChanceTimeBeforeFirstDamage();
    float& getChanceTimeAfterFirstDamage();
    float& getAdditionalChanceTime();
    int& getAdditionalChanceTimeUnuseDamage();
    bool& getIsConditionalAdditionalCT();
    game::enemy::DungeonBossCommonChanceTimeParamConditionalAdditionalDamageTypeValue& getConditionalAdditionalDamageType();
    bool& getIsConditionAddUseDamageElement();
    game::enemy::DungeonBossCommonChanceTimeParamConditionalAddDamageElementValue& getConditionalAddDamageElement();
    float& getConditionalAddCTRemainTime();
    float& getConditionalAdditionalChanceTime();

    unsigned char mReserved00[0x38];
    float mAdditionalChanceTime;
    int mAdditionalChanceTimeUnuseDamage;
    float mChanceTimeAfterFirstDamage;
    float mChanceTimeBeforeFirstDamage;
    float mConditionalAddCTRemainTime;
    DungeonBossCommonChanceTimeParamConditionalAddDamageElementValue mConditionalAddDamageElement;
    float mConditionalAdditionalChanceTime;
    DungeonBossCommonChanceTimeParamConditionalAdditionalDamageTypeValue mConditionalAdditionalDamageType;
    bool mIsConditionAddUseDamageElement;
    bool mIsConditionalAdditionalCT;
    unsigned char mChanceTimeBeforeFirstDamageOverride;
    unsigned char mChanceTimeAfterFirstDamageOverride;
    unsigned char mAdditionalChanceTimeOverride;
    unsigned char mAdditionalChanceTimeUnuseDamageOverride;
    unsigned char mIsConditionalAdditionalCTOverride;
    unsigned char mConditionalAdditionalDamageTypeOverride;
    unsigned char mIsConditionAddUseDamageElementOverride;
    unsigned char mConditionalAddDamageElementOverride;
    unsigned char mConditionalAddCTRemainTimeOverride;
    unsigned char mConditionalAdditionalChanceTimeOverride;
};

}  // namespace game::enemy
