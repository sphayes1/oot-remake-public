#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class EventOverrideReactVerbSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::ReactionKey& getKey();
    bool& getIsIgnoreActionSetting();

    unsigned char mReserved00[0x40];
    game::bsa::ReactionKey mKey;
    bool mIsIgnoreActionSetting;
    unsigned char mKeyOverride;
    unsigned char mIsIgnoreActionSettingOverride;
};

}  // namespace game::bsa
