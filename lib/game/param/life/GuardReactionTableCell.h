#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

enum class GuardReactionTableCellAttackerActionVerbValue : int;

class GuardReactionTableCell {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    GuardReactionTableCellAttackerActionVerbValue mActionVerbForceSmash;
    GuardReactionTableCellAttackerActionVerbValue mAttackerActionVerb;
    GuardReactionTableCellAttackerActionVerbValue mDefenderActionVerb;
    unsigned char mAttackerActionVerbOverride;
    unsigned char mDefenderActionVerbOverride;
    unsigned char mActionVerbForceSmashOverride;
};

}  // namespace game::life
