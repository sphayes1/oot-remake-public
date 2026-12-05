#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

enum class __attribute__((visibility("hidden"))) CaptureStaticEquipmentSlotValue : int;

class CaptureStaticEquipment {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    CaptureStaticEquipmentSlotValue& getSlot();
    sead::SafeString& getActorName();

    unsigned char mReserved0[0x38];
    sead::SafeString mActorName;
    CaptureStaticEquipmentSlotValue mSlot;
    unsigned char mSlotOverride;
    unsigned char mActorNameOverride;
};

}  // namespace game::capture
