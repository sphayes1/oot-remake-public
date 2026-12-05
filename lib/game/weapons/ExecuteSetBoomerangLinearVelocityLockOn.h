#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

struct WeaponActionClass;

class ExecuteSetBoomerangLinearVelocityLockOn : public ObjectParameterNode {
public:
    void finalize();
    void destroy();
    void finishFlight();
    const WeaponActionClass* classDescriptor() const;
    void bindParameters();

private:
    struct FlightLink {
        const void* const* methods;
        uint8_t state[0xe0];
    };
    FlightLink mFlightLink;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mShootRad;
    ParamPtr<float> mRotateRate;
    ParamPtr<void*> mLockOnTargetActorLink;
    ParamPtr<bool> mIsThroughGround;
};
static_assert(sizeof(ExecuteSetBoomerangLinearVelocityLockOn) == 0x130);

}  // namespace game::ai
