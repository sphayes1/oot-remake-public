#include "game/ai/gameScheduleModelMorph.h"

namespace {

constexpr uint32_t kPostPauseDisableMorph = 0x80;
constexpr uint32_t kMorphEnabled = 0x4000;

} // namespace

// VA: 0x828c88e0
void OneShotAIScheduleControlPostPauseDisableModelMorph::vfn_39() {
    if (const auto* components = base.getComponents()) {
        if (auto* schedule = components->schedule) {
            if ((schedule->flags & kPostPauseDisableMorph) != 0) [[unlikely]] {
                if (const auto* model = components->model) {
                    if (const auto* holder = model->unitHolder) {
                        if (const auto* morphs = holder->morphSet) {
                            const int64_t count = morphs->count;
                            if (count != 0) {
                                const auto* slot = morphs->slots;
                                const auto* end = slot + count;
                                do {
                                    slot->controller->flags &= ~kMorphEnabled;
                                } while (++slot != end);
                            }
                        }
                    }
                }
                schedule->flags &= ~kPostPauseDisableMorph;
            }
        }
    }
    base.markSucceeded();
}
