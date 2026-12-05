#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::horse {

enum class __attribute__((visibility("hidden"))) HorseTackParamHorseTackTypeValue : int;

class __attribute__((visibility("hidden"))) HorseTackParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mSwitchActorFileName;
    HorseTackParamHorseTackTypeValue mHorseTackType;
    bool mIsClothDisable;
    bool mIsCustomTack;
    bool mIsHideMane;
    bool mIsReduction;
    unsigned char mHorseTackTypeOverride;
    unsigned char mIsCustomTackOverride;
    unsigned char mIsHideManeOverride;
    unsigned char mIsClothDisableOverride;
    unsigned char mSwitchActorFileNameOverride;
    unsigned char mIsReductionOverride;
};

}  // namespace game::horse
