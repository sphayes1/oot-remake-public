#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class CastQuerySettingParamShape {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getCollectType();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    sead::SafeString mCollectType;
    unsigned char mCollectTypeOverride;
};

}  // namespace game::pa
