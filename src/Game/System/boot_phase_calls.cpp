#include "game/gameBootPhases.h"

namespace game {

void initBootPhaseA() {
    initBootPhaseAStage0();
    initBootPhaseAStage0();
    initBootPhaseAStage1();
    boot_phase_a_helper_80d5fa00();
    initBootPhaseAStage3();
    initBootPhaseAStage2();
    boot_phase_a_helper_80d67b90();
}

void initBootPhaseB() {
    boot_phase_b_hook_80df3b70();
    boot_phase_b_hook_80df3b80();
    boot_phase_b_hook_80df3b40();
}

void initBootPhaseC() {
    boot_phase_c_hook_80d83fe0();
    boot_phase_c_hook_80d83ff0();
    boot_phase_c_hook_80d83f80();
    boot_phase_c_hook_80d84000();
    boot_phase_c_hook_80d83f70();
    boot_phase_c_hook_80d84010();
    boot_phase_c_hook_80d83f60();
    boot_phase_c_hook_80d84020();
    boot_phase_c_hook_80d83f50();
    boot_phase_c_hook_80d84030();
    boot_phase_c_hook_80d83f40();
    boot_phase_c_hook_80d84040();
    boot_phase_c_hook_80d83f30();
    boot_phase_c_hook_80d84050();
    boot_phase_c_hook_80d83f20();
}

}  // namespace game
