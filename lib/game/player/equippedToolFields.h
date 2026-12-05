#pragma once

#include "game/player/combatSequenceParameters.h"
#include "game/player/combatActionParameters.h"

namespace game::bsa {

class EquippedToolFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    ActionVerb mApproachVerb;
    ActionVerb mAttackActionVerb;
    float mDistApproachTargetOnFarAway;
    float mDistAttackTargetOnApproach;
    float mDistStopTargetOnApproach;
    float mUseToolTimeFrames;
    float mUseToolTimeFramesRand;
    bool mDrawBeforeUsingTool;
    bool mIsApproachIfTargetFarAway;
    bool mIsAttackIfTargetApproaches;
    bool mSheathAfterUsingTool;
    unsigned char mDrawBeforeUsingToolOverride;
    unsigned char mSheathAfterUsingToolOverride;
    unsigned char mUseToolTimeFramesOverride;
    unsigned char mUseToolTimeFramesRandOverride;
    unsigned char mIsAttackIfTargetApproachesOverride;
    unsigned char mDistAttackTargetOnApproachOverride;
    unsigned char mAttackActionVerbOverride;
    unsigned char mIsApproachIfTargetFarAwayOverride;
    unsigned char mDistApproachTargetOnFarAwayOverride;
    unsigned char mDistStopTargetOnApproachOverride;
    unsigned char mApproachVerbOverride;
};

}  // namespace game::bsa
