#include "game/weapons/ExecutePlayerBow.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gExecutePlayerBowClassGuard;
extern WeaponActionClass gExecutePlayerBowClass;
extern const void* const* const gExecutePlayerBowClassMethods;
}

struct BowEquipment {
    uint8_t state[0x68];
    uint8_t availability;
};
struct BowComponentTable {
    uint8_t state[0x200];
    BowEquipment* equipment;
};
struct BowActor {
    uint8_t state[0x270];
    BowComponentTable* components;
};
struct BowGraph {
    uint8_t state[0x1f0];
    BowActor* actor;
};
struct BowContext {
    uint8_t state[8];
    BowGraph* graph;
};
extern "C" bool isBowEquipmentAvailable(const uint8_t*);
extern "C" bool canUseBow(BowActor*);
extern "C" bool isBowModeActive(BowEquipment*, int);

extern "C" const char weaponShootStaminaKey[];
extern "C" const char weaponShootStaminaLowGravityKey[];
extern "C" void destroyWeaponNodeBase(void* node);

void ExecutePlayerBow::bindParameters() {
    bindFloatInput(sead::SafeString(weaponShootStaminaKey), mShootStamina);
    bindFloatInput(sead::SafeString(weaponShootStaminaLowGravityKey), mShootStaminaLowGravity);
}

void ExecutePlayerBow::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

unsigned ExecutePlayerBow::evaluateDrawState() {
    BowContext* context;
    __builtin_memcpy(&context, reinterpret_cast<const uint8_t*>(this) + 8, sizeof(context));
    auto* actor = context->graph->actor;
    auto* equipment = actor->components->equipment;
    if (!isBowEquipmentAvailable(&equipment->availability) || !canUseBow(actor))
        return 3;
    if (mDrawPhase == 1 && !isBowModeActive(equipment, 3))
        return 3;
    return (mDrawPhase == 1 && mReleasePhase == 0) ? 2 : 0;
}

const WeaponActionClass* ExecutePlayerBow::classDescriptor() const {
    initializeWeaponClass(gExecutePlayerBowClassGuard, [] {
        gExecutePlayerBowClass.methods = gExecutePlayerBowClassMethods + 2;
    });
    return &gExecutePlayerBowClass;
}

}  // namespace game::ai
