#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) DeathParamOnDeathDamageSettingValue : int;

class DeathParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xd0];
    sead::SafeString mDeathProcedures;
    DeathParamOnDeathDamageSettingValue mOnDeathDamageSetting;
    bool mIfNotAffiliationAIGroup;
    bool mIsAllowDeathDuringEvent;
    bool mIsTurnToPreActor;
    unsigned char mDeathProceduresOverride;
    unsigned char mOnDeathDamageSettingOverride;
    unsigned char mReservede1[0x1];
    unsigned char mIsTurnToPreActorOverride;
    unsigned char mIsAllowDeathDuringEventOverride;
    unsigned char mIfNotAffiliationAIGroupOverride;
};

}  // namespace game::component
