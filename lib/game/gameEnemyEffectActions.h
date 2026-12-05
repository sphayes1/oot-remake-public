#pragma once

#include "game/player/actionParameterBinding.h"
#include <stddef.h>

namespace game::ai {

struct EnemyEffectChannel {
    int8_t bank;
    uint8_t reserved;
    int16_t slot;
    uint32_t generation;
};

struct EnemyEffectHandle {
    EnemyEffectChannel channels[2];
};

static_assert(offsetof(EnemyEffectChannel, slot) == 2);
static_assert(offsetof(EnemyEffectChannel, generation) == 4);
static_assert(sizeof(EnemyEffectHandle) == 0x10);

class ExecuteMorphaSubTencaleVertexEmit : public ActionParameterNode {
public:
    void stopEffects();

private:
    EnemyEffectHandle mEffects[16];
    struct Timer {
        float remaining;
        float duration;
        float rate;
    };
    Timer mTimers[16];
};

class ExecuteAnubisMagicFieldManager : public ActionParameterNode {
public:
    void stopEffects();

private:
    EnemyEffectHandle mEffects[16];
};

class ExecuteReDeadDieContactEffectEmit : public ActionParameterNode {
public:
    void stopEffects();

private:
    EnemyEffectHandle mEffects[16];
};

class ExecuteKotakeKoumeBeamEmitParticle : public ActionParameterNode {
public:
    void stopEffects();
    void bindParameters();

private:
    struct Particle {
        bool active;
        float transform[3][4];
        EnemyEffectHandle effect;
    };
    static_assert(offsetof(Particle, transform) == 4);
    static_assert(offsetof(Particle, effect) == 0x34);
    static_assert(sizeof(Particle) == 0x44);

    Particle mParticles[32];
    StringParameter mXLinkKeyName;
    ParamPtr<float> mBeamLength;
    ParamPtr<float> mEmitterDistance;
};

static_assert(sizeof(ExecuteMorphaSubTencaleVertexEmit) == 0x1e0);
static_assert(sizeof(ExecuteKotakeKoumeBeamEmitParticle) == 0x8c0);

}  // namespace game::ai
