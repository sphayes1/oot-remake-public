#include "game/ai/gameSequentialControllerMaskOutputs.h"
#include "game/player/trackedQueryOutput.h"

namespace game::ai {

template <ControllerMaskEvent Event>
template <unsigned Bit>
void SequentialControllerMaskOutputs<Event>::updateButton(ControllerButtonOutput& output) {
    const uint32_t* mask = *mMask;
    const bool pressed = __builtin_expect_with_probability(mask != nullptr, true, 0.9999) &&
                         (*mask & (uint32_t{1} << Bit));

    if (__builtin_expect_with_probability(bool((output.mRaw & 2) && output.get() && *output.get() != pressed),
                                          true, 0.01)) {
        markOutputChanged();
    }
    *const_cast<bool*>(output.get()) = pressed;
}

template <ControllerMaskEvent Event>
void SequentialControllerMaskOutputs<Event>::update() {
    updateButton<0>(mA);
    updateButton<1>(mB);
    updateButton<3>(mX);
    updateButton<4>(mY);
    updateButton<13>(mL);
    updateButton<14>(mR);
    updateButton<2>(mZL);
    updateButton<5>(mZR);
    updateButton<10>(mPlus);
    updateButton<9>(mMinus);
    updateButton<16>(mUp);
    updateButton<17>(mDown);
    updateButton<18>(mLeft);
    updateButton<19>(mRight);
    updateButton<7>(mLSPush);
    updateButton<6>(mRSPush);
}

template void SequentialControllerMaskOutputs<ControllerMaskEvent::Trigger>::update();
template void SequentialControllerMaskOutputs<ControllerMaskEvent::Hold>::update();

}  // namespace game::ai
