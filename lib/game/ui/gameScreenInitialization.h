#pragma once

#include "game/ai/gameActionFactoryRegistration.h"

namespace game::ui {

struct ScreenRegistration {
    const void* dispatch;
    ScreenRegistration* next;
    ScreenRegistration* previous;
    void initialize();
};

struct SystemWindowScreen;
[[gnu::visibility("default")]] void destroyRegistration(void*);
void addExitCallback(void (*destroy)(void*), void* object, const void* handle);

struct SystemWindowPolicy {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static SystemWindowScreen screen;
    [[gnu::visibility("hidden")]] static void destroy(void*);
    static void initialize();
};

struct PickUpScreen;
struct PickUpScreenPolicy {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static PickUpScreen screen;
    [[gnu::visibility("hidden")]] static void destroy(void*);

    [[gnu::always_inline]] static void initialize();
};

struct PlusMenuScreen;
struct MenuOverlayType;

struct PlusMenuPolicy {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static PlusMenuScreen screen;
    [[gnu::visibility("hidden")]] static void destroy(void*);

    [[gnu::always_inline]] static void initialize();
};

struct MenuOverlayPolicy {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];

    [[gnu::always_inline]] static void initializeBeforeRegistration();
};

[[gnu::visibility("hidden")]] extern const unsigned char screenModuleHandle;

template <class Screen>
struct ScreenInitializer {
    static void initialize() {
        sinkFloor.initialize(game::ai::actionKeys::sinkFloor);
        hookshotIgnoreInertiaGround.initialize(game::ai::actionKeys::hookshotIgnoreInertiaGround);
        hitPlayerRollingContacting.initialize(game::ai::actionKeys::hitPlayerRollingContacting);
        invalidHitPlayerRolling.initialize(game::ai::actionKeys::invalidHitPlayerRolling);
        backStepWithTalk.initialize(game::ai::actionKeys::backStepWithTalk);
        cautionWaitFloor.initialize(game::ai::actionKeys::cautionWaitFloor);

        if constexpr (__is_same(Screen, MenuOverlayPolicy))
            Screen::initializeBeforeRegistration();

        Screen::registration.initialize();
        Screen::registration.dispatch = Screen::dispatchTable;
        addExitCallback(destroyRegistration, &Screen::registration, &screenModuleHandle);
        if constexpr (!__is_same(Screen, MenuOverlayPolicy)) {
            Screen::initialize();
            addExitCallback(Screen::destroy, &Screen::screen, &screenModuleHandle);
        }
    }
private:
    inline static game::ai::ActionParameterKey sinkFloor, hookshotIgnoreInertiaGround;
    inline static game::ai::ActionParameterKey hitPlayerRollingContacting;
    inline static game::ai::ActionParameterKey invalidHitPlayerRolling, backStepWithTalk, cautionWaitFloor;
};

}  // namespace game::ui
