#include "game/ai/gameControllerMaskOutputs.h"

namespace game::ai {

template <ControllerMaskInput Input>
template <unsigned Bit>
void ControllerMaskOutputs<Input>::updateButton(ControllerButtonOutput& output) {
    const uint32_t* mask = *mMask;
    if constexpr (Input == ControllerMaskInput::Optional) {
        if (!mask) [[unlikely]] {
            output.set(false);
            return;
        }
    }
    output.set((*mask & (uint32_t{1} << Bit)) != 0);
}

template <ControllerMaskInput Input>
void ControllerMaskOutputs<Input>::update() {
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

template void QueryControllerTrigMaskOutputs::update();
template void SeqQueryControllerReleaseMaskOutputs::update();

}  // namespace game::ai
