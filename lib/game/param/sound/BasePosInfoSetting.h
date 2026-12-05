#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) BasePosInfoSettingPosSourceValue : int;

class BasePosInfoSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    BasePosInfoSettingPosSourceValue& getPosSource();
    BasePosInfoSettingPosSourceValue& getRotSource();

    unsigned char mReserved0[0x38];
    BasePosInfoSettingPosSourceValue mPosSource;
    BasePosInfoSettingPosSourceValue mRotSource;
    unsigned char mPosSourceOverride;
    unsigned char mRotSourceOverride;
};

}  // namespace game::sound
