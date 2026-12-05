#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionShootablePrepared {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKeyHash();
    unsigned int& getKeyHashHash();

    unsigned char mReserved00[0x48];
    sead::SafeString mKeyHash;
    unsigned int mKeyHashHash;
    unsigned char mKeyHashOverride;
};

}  // namespace game::bsa
