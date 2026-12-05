#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class ActionSeqProcChangeAttackIntervalRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x40];
    sead::SafeString mChangeKey;
    bool mIsReset;
    unsigned char mIsResetOverride;
    unsigned char mChangeKeyOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionSeqProcChangeToOverrideAffiliationParameterRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x40];
    sead::SafeString mKey;
    bool mIsEnable;
    unsigned char mIsEnableOverride;
    unsigned char mKeyOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionSeq_SimpleWithTurnRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x100];
    float mDegreeIfTurn;
    float mDegreeTurnEnd;
    float mTurnTimeOutTime;
    unsigned char mDegreeIfTurnOverride;
    unsigned char mDegreeTurnEndOverride;
    unsigned char mTurnTimeOutTimeOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionVerbPickConditionCoopAllyStandbyPosRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x40];
    float mDistance;
    bool mIsUseFarDistance;
    unsigned char mDistanceOverride;
    unsigned char mIsUseFarDistanceOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionVerbPickConditionDistanceRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x40];
    float mDistance;
    bool mIsUseFarDistance;
    unsigned char mDistanceOverride;
    unsigned char mIsUseFarDistanceOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionVerbPickConditionGeneralCounterRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x40];
    sead::SafeString mKey;
    bool mIsEnded;
    unsigned char mKeyOverride;
    unsigned char mIsEndedOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ConditionBlackboardS32Registration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x48];
    sead::SafeString mKey;
    int mValue;
    unsigned char mKeyOverride;
    unsigned char mValueOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ConditionLogicInputBoolRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0x48];
    sead::SafeString mPlugName;
    bool mValue;
    unsigned char mPlugNameOverride;
    unsigned char mValueOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class EventOverrideReactVerbSettingRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    game::bsa::ReactionKey mKey;
    bool mIsIgnoreActionSetting;
    unsigned char mKeyOverride;
    unsigned char mIsIgnoreActionSettingOverride;
};

}  // namespace game::bsa
