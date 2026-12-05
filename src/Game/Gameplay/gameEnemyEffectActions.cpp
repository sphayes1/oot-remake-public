#include "game/gameEnemyEffectActions.h"

namespace game::ai {

extern "C" bool isEnemyEffectActive(const EnemyEffectHandle*);
extern "C" bool isEnemyEffectChannelActive(const EnemyEffectHandle*, uintptr_t channel);
extern "C" void stopEnemyEffect(EnemyEffectHandle*, int);
extern "C" const char xLinkKeyNameKey[], beamLengthKey[], emitterDistanceKey[];

namespace {

[[gnu::always_inline]] inline void stopActiveChannels(EnemyEffectHandle (&effects)[16]) {
#pragma clang loop unroll(full)
    for (auto& effect : effects) {
        if (isEnemyEffectChannelActive(&effect, 0) || isEnemyEffectChannelActive(&effect, 1))
            stopEnemyEffect(&effect, -1);
    }
}

}  // namespace

void ExecuteMorphaSubTencaleVertexEmit::stopEffects() {
#pragma clang loop unroll(full)
    for (auto& effect : mEffects) {
        if (isEnemyEffectActive(&effect))
            stopEnemyEffect(&effect, -1);
    }
}

void ExecuteAnubisMagicFieldManager::stopEffects() {
    stopActiveChannels(mEffects);
}

void ExecuteReDeadDieContactEffectEmit::stopEffects() {
    stopActiveChannels(mEffects);
}

void ExecuteKotakeKoumeBeamEmitParticle::stopEffects() {
#pragma clang loop unroll(full)
    for (auto& particle : mParticles) {
        particle.active = false;
        stopEnemyEffect(&particle.effect, -1);
    }
}

void ExecuteKotakeKoumeBeamEmitParticle::bindParameters() {
    bindStringInput(sead::SafeString(xLinkKeyNameKey), mXLinkKeyName);
    bindFloatInput(sead::SafeString(beamLengthKey), mBeamLength);
    bindFloatInput(sead::SafeString(emitterDistanceKey), mEmitterDistance);
}

}  // namespace game::ai
