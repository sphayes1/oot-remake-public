#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class Tombstone_DropInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getDropActor();
    float& getDropProbability();
    int& getMaxExistNum();

    unsigned char mReserved00[0x38];
    sead::SafeString mDropActor;
    float mDropProbability;
    int mMaxExistNum;
    unsigned char mDropActorOverride;
    unsigned char mDropProbabilityOverride;
    unsigned char mMaxExistNumOverride;
};

}  // namespace game::object
