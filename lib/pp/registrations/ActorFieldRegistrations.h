#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::camera {

class PlayerCameraParamCommonRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    bool mBowFlag;
    bool mInvalidManualCtrlUntilResetMove;
    unsigned char mBowFlagOverride;
    unsigned char mInvalidManualCtrlUntilResetMoveOverride;
};

}  // namespace game::camera

namespace game::object {

class RollingRockParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    float mInFrontPlayerAngle;
    float mRotationAxisApproachRatio;
    unsigned char mInFrontPlayerAngleOverride;
    unsigned char mRotationAxisApproachRatioOverride;
};

}  // namespace game::object

namespace game::npc {

class WeaponSwingerParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    float mAngleStopSwingWeapon;
    float mDistanceStopSwingWeapon;
    unsigned char mAngleStopSwingWeaponOverride;
    unsigned char mDistanceStopSwingWeaponOverride;
};

}  // namespace game::npc

namespace game::sound {

class AreaBgmOverrideParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::SafeString mAreaBgmId;
    sead::SafeString mAreaBgmName;
    unsigned char mAreaBgmIdOverride;
    unsigned char mAreaBgmNameOverride;
};

}  // namespace game::sound

namespace game::npc {

class NpcKokiriDekuTreeParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::SafeString mOpendMouth_Adult;
    sead::SafeString mOpendMouth_Child;
    unsigned char mOpendMouth_ChildOverride;
    unsigned char mOpendMouth_AdultOverride;
};

}  // namespace game::npc

namespace game::component {

class TwistedCorridorParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x48];
    sead::SafeString mTwistGameData;
    bool mIsTwistTrue;
    unsigned char mTwistGameDataOverride;
    unsigned char mIsTwistTrueOverride;
};

}  // namespace game::component

namespace game::pa {

class DetectorParamCliffRayCastSliceAngleRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x6c];
    float mAddAngle;
    int mSliceRayCastNum;
    unsigned char mSliceRayCastNumOverride;
    unsigned char mAddAngleOverride;
};

}  // namespace game::pa

namespace game::ui {

class EnemyMuseumStatusParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x88];
    int mPlayerLife;
    int mPlayerMP;
    unsigned char mPlayerLifeOverride;
    unsigned char mPlayerMPOverride;
};

}  // namespace game::ui
