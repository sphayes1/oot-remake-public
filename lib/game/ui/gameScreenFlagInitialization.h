#pragma once

#include "game/ui/gameScreenInitialization.h"
#include "pp/ppGuardedParamType.h"

namespace game::ui {

struct ScreenBoolFlag {
    const void* dispatch;
    sead::FixedSafeString<64> name;
    unsigned type;
    bool defaultValue;
    unsigned index;
    unsigned elementCount;
};

static_assert(sizeof(ScreenBoolFlag) == 0x68);

extern const void* screenBoolFlagDispatchTable[];
[[gnu::visibility("hidden")]] extern const void* screenBoolFlagDispatch[];

template <class Screen>
struct ScreenFlagInitializer {
    static void initialize() {
        sinkFloor.initialize(game::ai::actionKeys::sinkFloor);
        hookshotIgnoreInertiaGround.initialize(game::ai::actionKeys::hookshotIgnoreInertiaGround);
        hitPlayerRollingContacting.initialize(game::ai::actionKeys::hitPlayerRollingContacting);
        invalidHitPlayerRolling.initialize(game::ai::actionKeys::invalidHitPlayerRolling);
        backStepWithTalk.initialize(game::ai::actionKeys::backStepWithTalk);
        cautionWaitFloor.initialize(game::ai::actionKeys::cautionWaitFloor);

        if constexpr (Screen::registerFirst)
            registerScreen();

        Screen::initializeScreen();

        auto& flag = Screen::flag;
        ::new (&flag.name) sead::FixedSafeString<64>(Screen::flagName);
        flag.type = 1;
        flag.defaultValue = false;
        if constexpr (Screen::registerFirst)
            flag.dispatch = screenBoolFlagDispatch;
        else
            flag.dispatch = screenBoolFlagDispatchTable + 2;
        flag.index = 0;
        flag.elementCount = 1;

        if constexpr (!Screen::registerFirst)
            registerScreen();
    }

private:
    [[gnu::always_inline]] static void registerScreen() {
        Screen::registration.initialize();
        Screen::registration.dispatch = Screen::dispatchTable;
        addExitCallback(destroyRegistration, &Screen::registration, &screenModuleHandle);
    }

    inline static game::ai::ActionParameterKey sinkFloor, hookshotIgnoreInertiaGround;
    inline static game::ai::ActionParameterKey hitPlayerRollingContacting;
    inline static game::ai::ActionParameterKey invalidHitPlayerRolling, backStepWithTalk, cautionWaitFloor;
};

}  // namespace game::ui
