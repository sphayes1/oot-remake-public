#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionActionSeqRandom {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getValue();
    float& getAddValueOnNotPicked();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mAddValueOnNotPicked;
    float mValue;
    unsigned char mValueOverride;
    unsigned char mAddValueOnNotPickedOverride;
};

}  // namespace game::bsa
