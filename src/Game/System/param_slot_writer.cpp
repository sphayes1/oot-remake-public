#include "game/gameParamSlotWriter.h"

namespace game {

void ParamSlotWriter::apply(const ParamSlotSource* src) {
    for (int i = 0; i < 8; ++i) {
        *reinterpret_cast<float*>(mSlots[i].value) = src->floats[i];
        (*mSlots[i].counter)++;
    }
    *reinterpret_cast<uint8_t*>(mSlots[8].value) = src->flag0;
    (*mSlots[8].counter)++;
    *reinterpret_cast<uint8_t*>(mSlots[9].value) = src->flag1;
    (*mSlots[9].counter)++;
    *reinterpret_cast<ParamSlotValue3f*>(mSlots[10].value) = ParamSlotValue3f{src->v0[0], src->v0[1], 0.0f};
    (*mSlots[10].counter)++;
    *reinterpret_cast<ParamSlotValue3f*>(mSlots[11].value) = ParamSlotValue3f{src->v1[0], src->v1[1], 0.0f};
    (*mSlots[11].counter)++;
}

}  // namespace game
