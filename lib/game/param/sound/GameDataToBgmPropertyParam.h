#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GameDataToBgmPropertyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mGameDataName;
    sead::SafeString mPropertyName;
    unsigned int mGameDataHash;
    unsigned int mPropertyHash;
    unsigned char mGameDataNameOverride;
    unsigned char mGameDataHashOverride;
    unsigned char mPropertyNameOverride;
    unsigned char mPropertyHashOverride;
};

}  // namespace game::sound
