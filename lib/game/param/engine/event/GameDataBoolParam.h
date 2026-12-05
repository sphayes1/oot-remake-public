#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class GameDataBoolParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataName();
    bool& getSetValue();

    unsigned char mReserved00[0x38];
    sead::SafeString mGameDataName;
    bool mSetValue;
    unsigned char mGameDataNameOverride;
    unsigned char mSetValueOverride;
};

}  // namespace engine::event
