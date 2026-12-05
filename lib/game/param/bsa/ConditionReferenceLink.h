#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionReferenceLink {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getLinkActorName();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mLinkActorName;
    unsigned char mLinkActorNameOverride;
};

}  // namespace game::bsa
