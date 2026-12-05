#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionIsEventActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsEventMember;
    bool mIsEventPerformer;
    bool mIsParentEventMember;
    unsigned char mIsEventPerformerOverride;
    unsigned char mIsEventMemberOverride;
    unsigned char mIsParentEventMemberOverride;
};

}  // namespace game::bsa
