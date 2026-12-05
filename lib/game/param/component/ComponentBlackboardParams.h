#pragma once

#include "game/player/combatBrainParameters.h"

namespace game::component {

class ComponentBlackboardFields : public engine::component::ComponentParamBase {
protected:
    pp::VisitResult registerBlackboardTable(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved0[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
};

class ActorHolderParam : public ComponentBlackboardFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class CaptureParam : public ComponentBlackboardFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class EmotionParam : public ComponentBlackboardFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class GeneralCounterRef : public ComponentBlackboardFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class NpcMovementInfoParam : public ComponentBlackboardFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::component
