#pragma once

#include "game/param/phive/RagdollReactionParam.h"

namespace phive {

class RagdollReactionParamValues : public RagdollReactionParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getNumReactionFrames();
    int& getNumReactionEndFrames();
    bool& getStartWithCurrentPose();
    RagdollReactionParamJointUpdateTypeValue& getJointUpdateType();
    float& getStableThreshold();
    bool& getKinematicEnd();
    RagdollReactionParamJointConnectionTypeValue& getJointConnectionType();
    RagdollReactionParamTransFromReactionTypeValue& getTransFromReactionType();
    RagdollReactionParamLookIKOptionValue& getLookIKOption();
    RagdollReactionParamLookIKOptionValue& getFootIKOption();
    RagdollReactionParamLookIKOptionValue& getHandIKOption();
};

static_assert(sizeof(RagdollReactionParamValues) == sizeof(RagdollReactionParam));

}  // namespace phive
