#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class PlayerEquipmentActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getChild();
    sead::SafeString& getAdult();

    unsigned char mReserved00[0x38];
    sead::SafeString mAdult;
    sead::SafeString mChild;
    unsigned char mChildOverride;
    unsigned char mAdultOverride;
};

}  // namespace game::actor
