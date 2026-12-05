#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class GoronRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::SafeString mExecuteSpecialAction01Condition;
    float mIgnoreAttackCollisionTime;
    unsigned char mIgnoreAttackCollisionTimeOverride;
    unsigned char mExecuteSpecialAction01ConditionOverride;
};

}  // namespace game::npc

namespace game::collision {

class ImpulseParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    float mTgImpulseExtraRate;
    bool mIsReceiveTgHitImpulse;
    unsigned char mIsReceiveTgHitImpulseOverride;
    unsigned char mTgImpulseExtraRateOverride;
};

}  // namespace game::collision

namespace game::object {

class DoorFrontActorRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::Vector3f mOffset;
    bool mIsAdjustPos;
    unsigned char mIsAdjustPosOverride;
    unsigned char mOffsetOverride;
};

}  // namespace game::object

namespace game::ui {

class HUDSettingRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    unsigned int mLineFeedWaitFrame;
    float mNaviDungeonHintHoldFrame;
    unsigned char mNaviDungeonHintHoldFrameOverride;
    unsigned char mLineFeedWaitFrameOverride;
};

}  // namespace game::ui
