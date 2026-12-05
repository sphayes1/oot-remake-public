#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) WeaponSubTypeSelectParamWeaponSubTypeValue : int;

class WeaponSubTypeSelectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    WeaponSubTypeSelectParamWeaponSubTypeValue& getWeaponSubType();
    bool& getIsHave();

    unsigned char mReserved0[0x38];
    WeaponSubTypeSelectParamWeaponSubTypeValue mWeaponSubType;
    bool mIsHave;
    unsigned char mWeaponSubTypeOverride;
    unsigned char mIsHaveOverride;
};

}  // namespace game::bsa
