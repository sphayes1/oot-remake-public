#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

enum class CaptureDynamicEquipmentSlotValue : int;
enum class CaptureDynamicEquipmentStateValue : int;

class CaptureDynamicEquipment {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::capture::CaptureDynamicEquipmentSlotValue& getSlot();
    sead::SafeString& getActorName();
    game::capture::CaptureDynamicEquipmentStateValue& getState();

    unsigned char mReserved00[0x38];
    sead::SafeString mActorName;
    CaptureDynamicEquipmentSlotValue mSlot;
    CaptureDynamicEquipmentStateValue mState;
    unsigned char mSlotOverride;
    unsigned char mActorNameOverride;
    unsigned char mStateOverride;
};

}  // namespace game::capture
