#pragma once

#include "game/ai/gameControllerMaskOutputs.h"

namespace game::ai {

enum class ControllerMaskEvent { Trigger, Hold };

template <ControllerMaskEvent Event>
class SequentialControllerMaskOutputs {
public:
    void update();

private:
    template <unsigned Bit>
    void updateButton(ControllerButtonOutput& output);

    void* mVtable;
    AiNodeBase mNode;
    const uint32_t** mMask;
    ControllerButtonOutput mA;
    ControllerButtonOutput mB;
    ControllerButtonOutput mX;
    ControllerButtonOutput mY;
    ControllerButtonOutput mL;
    ControllerButtonOutput mR;
    ControllerButtonOutput mZL;
    ControllerButtonOutput mZR;
    ControllerButtonOutput mPlus;
    ControllerButtonOutput mMinus;
    ControllerButtonOutput mUp;
    ControllerButtonOutput mDown;
    ControllerButtonOutput mLeft;
    ControllerButtonOutput mRight;
    ControllerButtonOutput mLSPush;
    ControllerButtonOutput mRSPush;
};

static_assert(sizeof(SequentialControllerMaskOutputs<ControllerMaskEvent::Trigger>) == 0xa8);

}  // namespace game::ai
