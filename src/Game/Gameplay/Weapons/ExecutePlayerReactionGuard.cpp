#include "game/weapons/ExecutePlayerReactionGuard.h"
#include "game/weapons/weaponNodeFactory.h"

void operator delete(void*, sead::size_t) noexcept;

#include "game/weapons/weaponActionClass.h"

namespace game::ai {

struct GuardActor;
struct GuardAnimation;
struct GuardAnimationMethods {
    void* other[17];
    void (*setAction)(GuardAnimation*, unsigned, int);
};
struct GuardAnimation { GuardAnimationMethods* methods; };
struct GuardAnimationComponent { uint8_t state[0x40]; GuardAnimation* animation; };
struct GuardAnimationState { uint8_t state[0x1194]; unsigned reactionAction; };
extern "C" GuardActor* getGuardActor(ExecutePlayerReactionGuard*);
extern "C" void clearGuardMotion(GuardActor*);
extern "C" GuardAnimationComponent* getGuardAnimation(GuardActor*);
extern "C" GuardAnimationState* getGuardAnimationState(GuardActor*);

extern "C" bool matchesCombatActionName(PlayerCombatState*, const sead::SafeString&);

extern "C" bool checkCombatAction(PlayerCombatState*);

extern "C" PlayerCombatState* getCombatState(const PlayerSchedulerNode* node);
extern "C" PlayerCombatState* getMutableCombatState(PlayerSchedulerNode* node);
extern "C" const CombatActionFlags* getCombatActionFlags(PlayerCombatState*);
extern "C" void beginGuardReaction(ExecutePlayerReactionGuard*);
extern "C" void destroyWeaponNodeBase(void* node);

void ExecutePlayerReactionGuard::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

bool ExecutePlayerReactionGuard::hasGuardActionFlag(int bit) {
    const auto* flags = getCombatActionFlags(getCombatState(this));
    return (flags->secondary[bit >> 5] >> (bit & 31)) & 1u;
}

void ExecutePlayerReactionGuard::startGuard() {
    getMutableCombatState(this)->guardFlags |= 1u << 8;
    beginGuardReaction(this);
}

bool ExecutePlayerReactionGuard::checkGuardAction() {
    return checkCombatAction(getCombatState(this));
}

bool ExecutePlayerReactionGuard::matchesActionName(const sead::SafeString& name) {
    return matchesCombatActionName(getCombatState(this), name);
}

void ExecutePlayerReactionGuard::finishGuard() {
    auto* actor = getGuardActor(this);
    clearGuardMotion(actor);
    auto* animation = getGuardAnimation(actor)->animation;
    auto* state = getGuardAnimationState(actor);
    animation->methods->setAction(animation, state->reactionAction, 0);
}

extern "C" {
extern long long gExecutePlayerReactionGuardClassGuard;
extern WeaponActionClass gExecutePlayerReactionGuardClass;
extern const void* const gExecutePlayerReactionGuardClassMethods[];
}

const WeaponActionClass* ExecutePlayerReactionGuard::classDescriptor() const {
    initializeWeaponClass(gExecutePlayerReactionGuardClassGuard, [] {
        gExecutePlayerReactionGuardClass.methods = gExecutePlayerReactionGuardClassMethods + 2;
    });
    return &gExecutePlayerReactionGuardClass;
}

extern "C" const void* const executePlayerReactionGuardMethods[];

ExecutePlayerReactionGuard* ExecutePlayerReactionGuard::create(sead::Heap* heap) {
    auto* node = createWeaponNode<ExecutePlayerReactionGuard>(heap, 0x28);
    setWeaponNodeMethods(node, executePlayerReactionGuardMethods);
    node->mGuardDirection = {};
    node->mGuardSpeed = 0.0f;
    return node;
}

}  // namespace game::ai
