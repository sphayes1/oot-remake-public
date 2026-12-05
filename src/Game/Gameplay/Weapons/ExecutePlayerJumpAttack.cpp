#include "game/weapons/ExecutePlayerJumpAttack.h"

void operator delete(void*, sead::size_t) noexcept;

#include "game/weapons/weaponActionClass.h"

namespace game::ai {

extern "C" void getCombatDirection(PlayerCombatState*, sead::Vector3f&);

extern "C" float readJumpPhysicsValue(PlayerCombatState*);

extern "C" bool isCombatModeActive(PlayerCombatState*, int mode, uintptr_t index);

extern "C" void destroyWeaponNodeBase(void* node);

void ExecutePlayerJumpAttack::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

bool ExecutePlayerJumpAttack::hasJumpInput(unsigned bit) {
    return (*player()->inputFlags >> (bit & 63)) & 1u;
}

bool ExecutePlayerJumpAttack::isActionModeThree() {
    return player()->actionMode == 3;
}

bool ExecutePlayerJumpAttack::isWeaponModeSeven() {
    return player()->weaponMode == 7;
}

float ExecutePlayerJumpAttack::jumpAttackValue() {
    return player()->jumpAttackValue;
}

bool ExecutePlayerJumpAttack::hasSecondaryActionFlag(int bit) {
    auto* state = player();
    auto* entries = state->owner->controller->actionList->resource->table->entries;
    const auto* flags = entries[state->actionIndex].action->flags;
    return (flags->secondary[bit >> 5] >> (bit & 31)) & 1u;
}

bool ExecutePlayerJumpAttack::hasPrimaryActionFlag(int bit) {
    auto* state = player();
    auto* entries = state->owner->controller->actionList->resource->table->entries;
    const auto* flags = entries[state->actionIndex].action->flags;
    return (flags->primary[bit >> 5] >> (bit & 31)) & 1u;
}

bool ExecutePlayerJumpAttack::isJumpModeActive() {
    return isCombatModeActive(player(), 8, 0);
}

float ExecutePlayerJumpAttack::jumpPhysicsValue() {
    return readJumpPhysicsValue(player());
}

void ExecutePlayerJumpAttack::getJumpDirection(sead::Vector3f& direction) {
    getCombatDirection(player(), direction);
}

extern "C" {
extern long long gExecutePlayerJumpAttackClassGuard;
extern WeaponActionClass gExecutePlayerJumpAttackClass;
extern const void* const gExecutePlayerJumpAttackClassMethods[];
}

const WeaponActionClass* ExecutePlayerJumpAttack::classDescriptor() const {
    initializeWeaponClass(gExecutePlayerJumpAttackClassGuard, [] {
        gExecutePlayerJumpAttackClass.methods = gExecutePlayerJumpAttackClassMethods + 2;
    });
    return &gExecutePlayerJumpAttackClass;
}

extern "C" const sead::SafeString jumpAttackKey;
extern "C" bool hasJumpAction(PlayerCombatState*, uintptr_t, const sead::SafeString&, uintptr_t);
extern "C" void requestJumpAction(PlayerCombatState*, uintptr_t, const sead::SafeString&, int, int);

void ExecutePlayerJumpAttack::requestJumpAttack() {
    auto* state = player();
    if (!hasJumpAction(state, 0, jumpAttackKey, 0)) {
        requestJumpAction(state, 0, jumpAttackKey, 15, 0);
        state->weaponFlags |= 1u << 4;
    }
}

extern "C" [[gnu::visibility("hidden")]] const char jumpEndName[];
extern "C" const sead::SafeString jumpEndAction;
extern "C" void requestJumpAnimation(PlayerCombatState*, uintptr_t, const sead::SafeString&, int, int);

void ExecutePlayerJumpAttack::requestJumpEnd() {
    auto* state = player();
    auto& animation = state->animation;
    animation.assureTermination();
    if (animation.cstr() == jumpEndName)
        return;
    animation.assureTermination();
    const char* current = animation.cstr();
    const char* expected = jumpEndName;
    for (sead::size_t i = 0; i <= sead::SafeString::cMaximumLength; ++i) {
        const char lhs = *current++;
        const char rhs = *expected++;
        if (lhs != rhs)
            break;
        if (!lhs)
            return;
    }
    requestJumpAnimation(state, 0, jumpEndAction, 15, 0);
}

bool ExecutePlayerJumpAttack::canUseJumpAttack() {
    auto* state = player();
    switch (state->owner->controller->modes->activeMode) {
    case 1:
    case 40:
    case 65:
    case 66:
        return true;
    default:
        return state->jumpFlags & 1;
    }
}

}  // namespace game::ai
