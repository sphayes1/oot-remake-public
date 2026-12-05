#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) AIScheduleParamAIScheduleLodDistanceValue : int;

class AIScheduleParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsSimplifyActor();
    AIScheduleParamAIScheduleLodDistanceValue& getAIScheduleLodDistance();
    bool& getIsInvalidAIScheduleLOD();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x37];
    AIScheduleParamAIScheduleLodDistanceValue mAIScheduleLodDistance;
    bool mIsInvalidAIScheduleLOD;
    bool mIsSimplifyActor;
    unsigned char mReserved7e[0x2];
    unsigned char mIsSimplifyActorOverride;
    unsigned char mAIScheduleLodDistanceOverride;
    unsigned char mIsInvalidAIScheduleLODOverride;
};

}  // namespace game::component
