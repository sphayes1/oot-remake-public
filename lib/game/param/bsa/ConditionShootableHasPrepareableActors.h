#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionShootableHasPrepareableActors {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getShootableActorNameStringID();
    unsigned int& getShootableActorNameStringIDHash();

    unsigned char mReserved00[0x48];
    sead::SafeString mShootableActorNameStringID;
    unsigned int mShootableActorNameStringIDHash;
    unsigned char mShootableActorNameStringIDOverride;
};

}  // namespace game::bsa
