#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

enum class DropSubTableItem_MaxCheckTypeValue : int;

class DropSubTableItem_MaxCheck {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::drop::DropSubTableItem_MaxCheckTypeValue& getType();
    sead::SafeString& getDropActorName();
    unsigned int& getDropCreateCount();

    unsigned char mReserved00[0x38];
    sead::SafeString mDropActorName;
    unsigned int mDropCreateCount;
    DropSubTableItem_MaxCheckTypeValue mType;
    unsigned char mTypeOverride;
    unsigned char mDropActorNameOverride;
    unsigned char mDropCreateCountOverride;
};

}  // namespace game::drop
