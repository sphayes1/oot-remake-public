#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class NpcKokiri006ChildParamTrainingActionBeforeMenuValue : int;

class NpcKokiri006ChildParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    sead::SafeString mWatchOverAS;
    float mDistanceFromHomePosTurnToPlayer;
    NpcKokiri006ChildParamTrainingActionBeforeMenuValue mTrainingActionBeforeMenu;
    float mTrainingInterruptionDistance;
    unsigned char mDistanceFromHomePosTurnToPlayerOverride;
    unsigned char mReserved8d[0x1];
    unsigned char mWatchOverASOverride;
    unsigned char mReserved8f[0x1];
    unsigned char mTrainingInterruptionDistanceOverride;
    unsigned char mTrainingActionBeforeMenuOverride;
};

}  // namespace game::npc
