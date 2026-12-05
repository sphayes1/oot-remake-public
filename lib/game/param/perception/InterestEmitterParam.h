#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

enum class InterestEmitterParamTypeValue : int;
class InterestEmitterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::perception::InterestEmitterParamTypeValue& getType();
    bool& getConstantEmit();

    unsigned char mReserved0[56];
    game::perception::InterestEmitterParamTypeValue mType;
    bool mConstantEmit;
    unsigned char mTypeOverride;
    unsigned char mConstantEmitOverride;
};

}  // namespace game::perception
