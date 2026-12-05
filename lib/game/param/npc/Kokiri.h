#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) KokiriFairyColorValue : int;
enum class __attribute__((visibility("hidden"))) KokiriFairyMoveEventModeValue : int;

class Kokiri {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::npc::KokiriFairyColorValue& getFairyColor();
    game::npc::KokiriFairyMoveEventModeValue& getFairyMoveEventMode();
    sead::Vector3f& getFairyMoveTargetOffset();
    bool& getIsIgnoreFairyLookAtTimer();
    bool& getIsFairyTurnMyTargetOnMoveSeq();
    sead::Vector3f& getFairyMoveTargetOffsetInEvent();
    bool& getIsBasePositionToActorPos();
    unsigned int& getFairyAvoidGmdHash();
    bool& getUseRayCastOnCircleMove();

    unsigned char mReserved00[0x60];
    unsigned int mFairyAvoidGmdHash;
    KokiriFairyColorValue mFairyColor;
    KokiriFairyMoveEventModeValue mFairyMoveEventMode;
    sead::Vector3f mFairyMoveTargetOffset;
    sead::Vector3f mFairyMoveTargetOffsetInEvent;
    bool mIsBasePositionToActorPos;
    bool mIsFairyTurnMyTargetOnMoveSeq;
    bool mIsIgnoreFairyLookAtTimer;
    bool mUseRayCastOnCircleMove;
    unsigned char mFairyColorOverride;
    unsigned char mFairyMoveEventModeOverride;
    unsigned char mReserved8a[0x1];
    unsigned char mFairyMoveTargetOffsetOverride;
    unsigned char mIsIgnoreFairyLookAtTimerOverride;
    unsigned char mIsFairyTurnMyTargetOnMoveSeqOverride;
    unsigned char mFairyMoveTargetOffsetInEventOverride;
    unsigned char mIsBasePositionToActorPosOverride;
    unsigned char mFairyAvoidGmdHashOverride;
    unsigned char mUseRayCastOnCircleMoveOverride;
};

}  // namespace game::npc
