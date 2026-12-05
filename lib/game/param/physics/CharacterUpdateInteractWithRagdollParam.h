#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class CharacterUpdateInteractWithRagdollParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getMaxContactNum();

    unsigned char mReserved00[0x70];
    int mMaxContactNum;
    unsigned char mMaxContactNumOverride;
};

}  // namespace game::physics
