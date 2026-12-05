#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa::ActionSeq {

class LeaveMoveFromTarget : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    game::bsa::TargetSlot& getTargetSlot();
    game::bsa::ActionVerb& getMoveActionVerb();
    float& getDesiredMoveDist();
    bool& getUsePathfinding();
    bool& getIsUpdateMoveDirWhenEnterOnly();
    bool& getIsCurrentPositionTurn();
    bool& getIsTimeBaseMove();
    float& getMoveTime();
    float& getMovePermissibleRange();
    sead::SafeString& getTurnActionVariation();
};

}  // namespace game::bsa::ActionSeq
