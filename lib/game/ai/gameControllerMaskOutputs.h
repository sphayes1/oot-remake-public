#pragma once

#include "game/ai/gameAiNode.h"

namespace game::ai {

struct ControllerButtonOutput : ParamPtr<bool> {
    void set(bool pressed);
};

enum class ControllerMaskInput { Required, Optional };

template <ControllerMaskInput Input>
class ControllerMaskOutputs {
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

using QueryControllerTrigMaskOutputs = ControllerMaskOutputs<ControllerMaskInput::Required>;
using SeqQueryControllerReleaseMaskOutputs = ControllerMaskOutputs<ControllerMaskInput::Optional>;
static_assert(sizeof(QueryControllerTrigMaskOutputs) == 0xa8);

}  // namespace game::ai
