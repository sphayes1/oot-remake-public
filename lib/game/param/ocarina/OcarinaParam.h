#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ocarina {

enum class __attribute__((visibility("hidden"))) OcarinaParamTypeValue : int;

class OcarinaParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::ocarina::OcarinaParamTypeValue& getType();
    sead::SafeString& getHolderActorName();

    unsigned char mReserved0[56];
    sead::SafeString mHolderActorName;
    game::ocarina::OcarinaParamTypeValue mType;
    unsigned char mTypeOverride;
    unsigned char mHolderActorNameOverride;
};

}  // namespace game::ocarina
