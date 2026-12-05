#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) NpcGatherAndMoveParamRoleTypeValue : int;

class NpcGatherAndMoveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mReferenceGuestActorFileName;
    sead::SafeString mReferenceGuestActorName;
    sead::SafeString mReferenceHostActorFileName;
    sead::SafeString mReferenceHostActorName;
    float mMoveEndThreshold;
    float mMoveStartThreshold;
    NpcGatherAndMoveParamRoleTypeValue mRoleType;
    float mToGuestDistanceThreshold;
    bool mUseRunAS;
    unsigned char mRoleTypeOverride;
    unsigned char mMoveStartThresholdOverride;
    unsigned char mMoveEndThresholdOverride;
    unsigned char mReferenceGuestActorFileNameOverride;
    unsigned char mReferenceGuestActorNameOverride;
    unsigned char mToGuestDistanceThresholdOverride;
    unsigned char mReferenceHostActorFileNameOverride;
    unsigned char mReferenceHostActorNameOverride;
    unsigned char mUseRunASOverride;
};

}  // namespace game::npc
