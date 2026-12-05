#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossTwinrovaDamageFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAttackIDIncrementIntarval();
    float& getFieldPosSettingRadius();
    float& getOmenTime();
    float& getInnerFieldSpreadMinRandTime();
    float& getInnerFieldSpreadMaxRandTime();
    float& getOuterFieldSpreadMinRandTime();
    float& getOuterFieldSpreadMaxRandTime();
    float& getFieldKeepTime();
    float& getShootAfterFieldDeletelTime();
    float& getFieldKeepCountAfterHitRate();

    unsigned char mReserved00[0x38];
    float mAttackIDIncrementIntarval;
    float mFieldKeepCountAfterHitRate;
    float mFieldKeepTime;
    float mFieldPosSettingRadius;
    float mInnerFieldSpreadMaxRandTime;
    float mInnerFieldSpreadMinRandTime;
    float mOmenTime;
    float mOuterFieldSpreadMaxRandTime;
    float mOuterFieldSpreadMinRandTime;
    float mShootAfterFieldDeletelTime;
    unsigned char mAttackIDIncrementIntarvalOverride;
    unsigned char mFieldPosSettingRadiusOverride;
    unsigned char mOmenTimeOverride;
    unsigned char mInnerFieldSpreadMinRandTimeOverride;
    unsigned char mInnerFieldSpreadMaxRandTimeOverride;
    unsigned char mOuterFieldSpreadMinRandTimeOverride;
    unsigned char mOuterFieldSpreadMaxRandTimeOverride;
    unsigned char mFieldKeepTimeOverride;
    unsigned char mShootAfterFieldDeletelTimeOverride;
    unsigned char mFieldKeepCountAfterHitRateOverride;
};

}  // namespace game::enemy
