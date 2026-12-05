#include "game/ui/gameScreenFlagInitialization.h"

namespace game::ui {

struct SaveLoadScreen;
struct SaveLoadScreenFlags {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static ScreenBoolFlag flag;
    inline static constexpr char flagName[] = "IsTitle";
    static constexpr bool registerFirst = false;
    [[gnu::visibility("hidden")]] static SaveLoadScreen screen;
    static void constructScreen();
    [[gnu::visibility("hidden")]] static void destroyScreen(void*);
    [[gnu::always_inline]] static void initializeScreen() {
        constructScreen();
        addExitCallback(destroyScreen, &screen, &screenModuleHandle);
    }
};

template void ScreenFlagInitializer<SaveLoadScreenFlags>::initialize();

struct MessageDialogScreen;
struct MessageDialogScreenFlags {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static ScreenBoolFlag flag;
    inline static constexpr char flagName[] = "カカシ演奏中のCloseか";
    static constexpr bool registerFirst = false;
    [[gnu::visibility("hidden")]] static MessageDialogScreen screen;
    static void constructScreen();
    [[gnu::visibility("hidden")]] static void destroyScreen(void*);
    [[gnu::always_inline]] static void initializeScreen() {
        constructScreen();
        addExitCallback(destroyScreen, &screen, &screenModuleHandle);
    }
};

template void ScreenFlagInitializer<MessageDialogScreenFlags>::initialize();

struct CommandScreen;
struct CommandScreenFlags {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static ScreenBoolFlag flag;
    inline static constexpr char flagName[] = "IsCheckAndTake";
    static constexpr bool registerFirst = true;
    [[gnu::visibility("hidden")]] static CommandScreen screen;
    static void constructScreen();
    [[gnu::visibility("hidden")]] static void destroyScreen(void*);
    [[gnu::always_inline]] static void initializeScreen() {
        constructScreen();
        addExitCallback(destroyScreen, &screen, &screenModuleHandle);
    }
};

template void ScreenFlagInitializer<CommandScreenFlags>::initialize();

struct EnemyInfoScreen;
struct EnemyInfoScreenFlags {
    [[gnu::visibility("hidden")]] static ScreenRegistration registration;
    [[gnu::visibility("hidden")]] static const unsigned char dispatchTable[];
    [[gnu::visibility("hidden")]] static ScreenBoolFlag flag;
    inline static constexpr char flagName[] = "Bボタンで閉じたか";
    static constexpr bool registerFirst = false;
    static void initializeScreen() {}
};

template void ScreenFlagInitializer<EnemyInfoScreenFlags>::initialize();

}  // namespace game::ui
