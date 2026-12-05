#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class BoneModifierBaseFields : public BoneModifierBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    float mOffTime;
    float mOnTime;
    bool mCalcDuringDeactivating;
    bool mDefaultOn;
    unsigned char mDefaultOnOverride;
    unsigned char mOnTimeOverride;
    unsigned char mOffTimeOverride;
    unsigned char mCalcDuringDeactivatingOverride;
};

static_assert(sizeof(BoneModifierBaseFields) == 0x48);

}  // namespace phive
