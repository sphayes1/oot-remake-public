#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionVerbPickConditionSysPercepAffinityValue : int;

class ActionVerbPickConditionSysPercep {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRadius();
    ActionVerbPickConditionSysPercepAffinityValue& getAffinity();
    bool& getIsExist();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    ActionVerbPickConditionSysPercepAffinityValue mAffinity;
    float mRadius;
    bool mIsExist;
    unsigned char mRadiusOverride;
    unsigned char mAffinityOverride;
    unsigned char mIsExistOverride;
};

}  // namespace game::bsa
