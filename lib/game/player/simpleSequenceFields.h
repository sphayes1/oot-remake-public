#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class ActionSeq_Simple;

class SimpleSequenceFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mActionVerbVariation;
    ActionSlot mActionSlot;
    ActionVerb mActionVerb;
    sead::Vector3f mPosOffsetrty;
    PositionOffsetType mPosOffsetType;
    TargetSlot mTargetSlot;
    bool mNotUseMoveControlSequence;
    bool mSetTargetPosOnEnterOnly;
    bool mUsePathfinding;
    unsigned char mActionSlotOverride;
    unsigned char mActionVerbOverride;
    unsigned char mActionVerbVariationOverride;
    unsigned char mUsePathfindingOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mSetTargetPosOnEnterOnlyOverride;
    unsigned char mPosOffsetTypeOverride;
    unsigned char mPosOffsetrtyOverride;
    unsigned char mNotUseMoveControlSequenceOverride;
};

}  // namespace game::bsa
