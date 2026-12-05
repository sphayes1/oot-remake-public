#include "game/ui/gameScreenInitialization.h"

namespace game::ui {
namespace screenData {

[[gnu::visibility("hidden")]] extern const char pickUpScreenName[];
[[gnu::visibility("hidden")]] extern const unsigned char pickUpScreenSettings[];

}  // namespace screenData

void initializePickUpScreen(PickUpScreen&, const char* name, const void* settings, int flags);

inline void PickUpScreenPolicy::initialize() {
    initializePickUpScreen(screen, screenData::pickUpScreenName, screenData::pickUpScreenSettings, 0);
}

namespace screenData {

struct MenuCategory;
struct EquipmentType;
[[gnu::visibility("hidden")]] extern MenuCategory menuCategory;
[[gnu::visibility("hidden")]] extern EquipmentType equipmentType;
[[gnu::visibility("hidden")]] extern MenuOverlayType overlayType;
[[gnu::visibility("hidden")]] extern MenuOverlayType previousOverlayType;
[[gnu::visibility("hidden")]] extern const char overlayTypeName[];
[[gnu::visibility("hidden")]] extern const char previousOverlayTypeName[];

}  // namespace screenData

void initializeMenuCategory();
void initializeEquipmentType();
void initializePressedButtonEquipmentType();
void initializeOverlayType(MenuOverlayType&, const char*);

[[gnu::visibility("hidden")]] void destroyMenuCategory(void*);
[[gnu::visibility("hidden")]] void destroyEquipmentType(void*);
[[gnu::visibility("hidden")]] void destroyOverlayType(void*);

inline void PlusMenuPolicy::initialize() {
    initializeMenuCategory();
    addExitCallback(destroyMenuCategory, &screenData::menuCategory, &screenModuleHandle);
    initializeEquipmentType();
    addExitCallback(destroyEquipmentType, &screenData::equipmentType, &screenModuleHandle);
    initializePressedButtonEquipmentType();
}

inline void MenuOverlayPolicy::initializeBeforeRegistration() {
    initializeOverlayType(screenData::overlayType, screenData::overlayTypeName);
    addExitCallback(destroyOverlayType, &screenData::overlayType, &screenModuleHandle);
    initializeOverlayType(screenData::previousOverlayType, screenData::previousOverlayTypeName);
    addExitCallback(destroyOverlayType, &screenData::previousOverlayType, &screenModuleHandle);
}

template void ScreenInitializer<SystemWindowPolicy>::initialize();
template void ScreenInitializer<PickUpScreenPolicy>::initialize();

template void ScreenInitializer<PlusMenuPolicy>::initialize();
template void ScreenInitializer<MenuOverlayPolicy>::initialize();

}  // namespace game::ui
