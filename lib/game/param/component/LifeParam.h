#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) LifeParamInitInvincibilityTypeValue : int;

class LifeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mDamageParameters;
    sead::SafeString mHealParameters;
    sead::SafeString mLifeParameters;
    LifeParamInitInvincibilityTypeValue mInitInvincibilityType;
    bool mIsDamagedWhileInvincibile;
    unsigned char mLifeParametersOverride;
    unsigned char mDamageParametersOverride;
    unsigned char mHealParametersOverride;
    unsigned char mInitInvincibilityTypeOverride;
    unsigned char mIsDamagedWhileInvincibileOverride;
};

}  // namespace game::component
