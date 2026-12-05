#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class NpcKokiri006ChildTrainingMenuParamActionVerbValue : int;

class NpcKokiri006ChildTrainingMenuParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::npc::NpcKokiri006ChildTrainingMenuParamActionVerbValue& getActionVerb();
    sead::SafeString& getActionVariation();
    sead::SafeString& getASCommand();
    float& getActionFrame();
    sead::SafeString& getDestinationAnchorInstanceName();
    bool& getAdjustAnchorPositionAtEndAction();
    bool& getInterruptible();
    int& getRestartIndex();

    unsigned char mReserved00[0x38];
    sead::SafeString mActionVariation;
    sead::SafeString mASCommand;
    sead::SafeString mDestinationAnchorInstanceName;
    unsigned char mReserved50[0x8];
    float mActionFrame;
    NpcKokiri006ChildTrainingMenuParamActionVerbValue mActionVerb;
    int mRestartIndex;
    bool mAdjustAnchorPositionAtEndAction;
    bool mInterruptible;
    unsigned char mActionVerbOverride;
    unsigned char mActionVariationOverride;
    unsigned char mASCommandOverride;
    unsigned char mActionFrameOverride;
    unsigned char mReserved6a[0x1];
    unsigned char mDestinationAnchorInstanceNameOverride;
    unsigned char mAdjustAnchorPositionAtEndActionOverride;
    unsigned char mInterruptibleOverride;
    unsigned char mRestartIndexOverride;
};

}  // namespace game::npc
