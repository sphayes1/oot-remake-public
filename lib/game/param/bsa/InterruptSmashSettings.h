#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class InterruptSmashSettings {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsDropEquipmentSmash();
    float& getDropEquipmentSmashLifePercent();

    unsigned char mReserved00[0x38];
    float mDropEquipmentSmashLifePercent;
    bool mIsDropEquipmentSmash;
    unsigned char mIsDropEquipmentSmashOverride;
    unsigned char mDropEquipmentSmashLifePercentOverride;
};

}  // namespace game::bsa
