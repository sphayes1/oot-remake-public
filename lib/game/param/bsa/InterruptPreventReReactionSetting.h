#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class InterruptPreventReReactionSettingPreventReReactionValue : int;

class InterruptPreventReReactionSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::InterruptPreventReReactionSettingPreventReReactionValue& getPreventReReaction();
    float& getPreventTime();
    float& getPreventTimePlay();

    unsigned char mReserved00[0x38];
    InterruptPreventReReactionSettingPreventReReactionValue mPreventReReaction;
    float mPreventTime;
    float mPreventTimePlay;
    unsigned char mPreventReReactionOverride;
    unsigned char mPreventTimeOverride;
    unsigned char mPreventTimePlayOverride;
};

}  // namespace game::bsa
