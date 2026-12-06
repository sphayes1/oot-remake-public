#include "game/cls/autoNodeDestroy21.h"

extern "C" {
void finalize_game_ai__QueryMathAddU32(void* node);
void finalize_game_ai__QueryMathSubU32(void* node);
void finalize_game_ai__QueryMathMulU32(void* node);
void finalize_game_ai__QueryMathDivU32(void* node);
void finalize_game_ai__QueryMathGreaterThanU32(void* node);
void finalize_game_ai__QueryMathLessThanU32(void* node);
void finalize_game_ai__QueryMathCeilF32(void* node);
void finalize_game_ai__QueryMathFloorF32(void* node);
void finalize_game_ai__QueryMathTanF32(void* node);
void finalize_game_ai__QueryMathAsinF32(void* node);
void finalize_game_ai__QueryMathAtanF32(void* node);
void finalize_game_ai__QueryGenericCastF32ToS32(void* node);
void finalize_game_ai__QueryGenericCastF32ToU32(void* node);
void finalize_game_ai__QueryGenericCastU32ToF32(void* node);
void finalize_game_cls__Class_84e97e28(void* node);
void finalize_game_cls__Class_84bfb9f8(void* node);
void finalize_game_cls__GameTerrain(void* node);
void finalize_game_cls__Class_84bfbea0(void* node);
void finalize_game_cls__GameToolModule(void* node);
void finalize_game_cls__Class_84e97ee0(void* node);
void finalize_game_ui__ActionGuideTutorialSet(void* node);
void finalize_game_cls__ActionGuideTutorialSetTable__vfn_0(void* node);
void finalize_game_ai__Class_84e98170(void* node);
void finalize_game_ui__ChallengeMenuParamObjectMembers(void* node);
void finalize_game_ui__ChallengeMenuTable(void* node);
void finalize_game_ui__ScreenCaptureSetting(void* node);
void finalize_game_ui__ScreenCaptureSettingTableObjectMembers(void* node);
void finalize_game_cls__Class_84bfdc18(void* node);
void finalize_game_param__MapIconInfo__vfn_0(void* node);
void finalize_game_ui__MapIconParam(void* node);
void finalize_game_ui__MapMenuIconParam(void* node);
void finalize_game_cls__Class_84e987f8(void* node);
void finalize_game_ui__MenuDoFParam(void* node);
void finalize_game_cls__Class_84bfec58(void* node);
void finalize_game_ui__PictureBookParam(void* node);
void finalize_game_ui__BottleParam(void* node);
void finalize_game_cls__BottleTable__vfn_0(void* node);
void finalize_game_ui__EnemyMuseumEnemyParam(void* node);
void finalize_game_ui__EnemyMuseumPouchActorParam(void* node);
void finalize_game_ui__EnemyMuseumStatusParam(void* node);
void finalize_game_ui__EnemyMuseumTableObjectMembers(void* node);
void finalize_game_ui__PouchButtonParam(void* node);
void finalize_game_ui__PouchItemParam(void* node);
void finalize_game_ui__PouchTableObjectMembers(void* node);
void finalize_game_cls__Class_84bffe48(void* node);
void finalize_game_cls__Class_84bfff60(void* node);
void finalize_game_cls__Class_84bfffb8(void* node);
void finalize_game_cls__Class_84bfffd8(void* node);
void finalize_game_ui__ScreenVisibleEventParam(void* node);
void finalize_game_cls__Class_84e98e78(void* node);
void finalize_game_ui__StaffInfo(void* node);
void finalize_game_ui__StaffRollSet(void* node);
void finalize_game_param__StaffRollSetTable__vfn_0(void* node);
void finalize_game_ui__MessageColorParam(void* node);
void finalize_game_cls__MessageColorTable__vfn_0(void* node);
void finalize_game_cls__Class_84c00720(void* node);
void finalize_game_cls__Class_84c00830(void* node);
void finalize_game_cls__Class_84c008a0(void* node);
void finalize_game_cls__Class_84c00910(void* node);
void finalize_game_cls__Class_84c00980(void* node);
void finalize_game_cls__Class_84c009f0(void* node);
void finalize_game_cls__Class_84c00a60(void* node);
void finalize_game_cls__Class_84c00ad0(void* node);
void finalize_game_cls__Class_84c00b40(void* node);
void finalize_game_cls__Class_84c00bb0(void* node);
void finalize_game_cls__Class_84c00c20(void* node);
void finalize_game_cls__Class_84c00c90(void* node);
void finalize_game_cls__Class_84c00d00(void* node);
void finalize_game_cls__Class_84c00d70(void* node);
void finalize_game_cls__Class_84c00de0(void* node);
void finalize_game_cls__Class_84c00e50(void* node);
void finalize_game_cls__Class_84c00ec0(void* node);
void finalize_game_cls__Class_84c00f18(void* node);
void finalize_game_cls__Class_84c00f88(void* node);
void finalize_game_cls__Class_84c00ff8(void* node);
void finalize_game_cls__Class_84c01068(void* node);
void finalize_game_cls__Class_84c010d8(void* node);
void finalize_game_cls__Class_84c01148(void* node);
void finalize_game_cls__Class_84c011b8(void* node);
void finalize_game_cls__Class_84c01228(void* node);
void finalize_game_cls__Class_84c01298(void* node);
void finalize_game_cls__Class_84c01318(void* node);
void finalize_game_cls__Class_84c01390(void* node);
void finalize_game_cls__Class_84c01400(void* node);
void finalize_game_cls__Class_84c01470(void* node);
void finalize_game_cls__Class_84c014c8(void* node);
void finalize_game_cls__Class_84c01538(void* node);
void finalize_game_cls__Class_84c015a8(void* node);
void finalize_game_cls__Class_84c01618(void* node);
void finalize_game_cls__Class_84c01688(void* node);
void finalize_game_cls__Class_84c016f8(void* node);
void finalize_game_cls__Class_84c01770(void* node);
void finalize_game_cls__Class_84c017e8(void* node);
void finalize_game_cls__Class_84c01860(void* node);
void finalize_game_cls__Class_84c018d8(void* node);
void finalize_game_cls__Class_84c01950(void* node);
void finalize_game_cls__Class_84c019c8(void* node);
void finalize_game_cls__Class_84c01a38(void* node);
void finalize_game_cls__Class_84c01ab0(void* node);
void finalize_game_cls__Class_84c01b28(void* node);
void finalize_game_cls__Class_84c01ba0(void* node);
void finalize_game_cls__Class_84c01c18(void* node);
void finalize_game_cls__Class_84c01c88(void* node);
void finalize_game_cls__Class_84c01cf8(void* node);
void finalize_game_cls__Class_84c01d68(void* node);
void finalize_game_cls__Class_84c01dd8(void* node);
void finalize_game_cls__Class_84c01e48(void* node);
void finalize_game_cls__Class_84c01eb8(void* node);
void finalize_game_cls__Class_84c01f28(void* node);
void finalize_game_cls__Class_84c01f98(void* node);
void finalize_game_cls__Class_84c02008(void* node);
void finalize_game_cls__Class_84c02078(void* node);
void finalize_game_cls__Class_84c020e8(void* node);
void finalize_game_cls__Class_84c02158(void* node);
void finalize_game_cls__Class_84c021c8(void* node);
void finalize_game_cls__Class_84c02238(void* node);
void finalize_game_cls__Class_84c022a8(void* node);
void finalize_game_cls__Class_84c02318(void* node);
void finalize_game_cls__Class_84c02388(void* node);
void finalize_game_cls__Class_84c023f8(void* node);
void finalize_game_cls__Class_84c02468(void* node);
void finalize_game_cls__Class_84c026f8(void* node);
void finalize_game_cls__Class_84c02768(void* node);
void finalize_game_cls__Class_84c027d8(void* node);
void finalize_game_cls__Class_84c02848(void* node);
void finalize_game_cls__Class_84c028b8(void* node);
void finalize_game_cls__Class_84c02928(void* node);
void finalize_game_cls__Class_84c02a18(void* node);
void finalize_game_cls__Class_84c02a88(void* node);
void finalize_game_cls__Class_84c02af8(void* node);
void finalize_game_cls__Class_84c02b68(void* node);
void finalize_game_cls__Class_84c02bd8(void* node);
void finalize_game_cls__Class_84c02c48(void* node);
void finalize_game_cls__Class_84e0f668(void* node);
void finalize_game_cls__UIActionGuideScreen(void* node);
void finalize_game_cls__Class_84e98010(void* node);
void finalize_game_cls__UIActionGuideTipsScreen(void* node);
void finalize_game_cls__Class_84e44b18(void* node);
void finalize_game_cls__UIActionGuideTutorialScreen(void* node);
void finalize_game_cls__Class_84e9a840(void* node);
void finalize_game_cls__UIAmiiboWindowScreen(void* node);
void finalize_game_cls__Class_84e9a868(void* node);
void finalize_game_cls__UIAppOptionIconScreen(void* node);
void finalize_game_cls__Class_84e9a8f0(void* node);
void finalize_game_cls__UIAttentionLockOnScreen(void* node);
void finalize_game_cls__Class_84e8ef18(void* node);
void finalize_game_cls__UIBalloonMessageScreen(void* node);
void finalize_game_cls__Class_84e9a990(void* node);
void finalize_game_cls__UIBoxCursorScreen(void* node);
void finalize_game_cls__Class_84e9aa18(void* node);
void finalize_game_cls__UIChallengeMenuScreen(void* node);
void finalize_game_cls__UICommonScreen(void* node);
void finalize_game_cls__Class_84e9aa40(void* node);
void finalize_game_cls__Class_84e9aac8(void* node);
void finalize_game_cls__UICtrlGuideScreen(void* node);
void finalize_game_cls__Class_84e06038(void* node);
void finalize_game_cls__UIDemoNicknameScreen(void* node);
void finalize_game_cls__Class_84e9aef0(void* node);
void finalize_game_cls__UIDoCommandScreen(void* node);
void finalize_game_cls__Class_84e077d8(void* node);
void finalize_game_cls__UIEnemyInfoScreen(void* node);
void finalize_game_cls__Class_84df7bf0(void* node);
void finalize_game_cls__UIEventFadeScreen(void* node);
void finalize_game_cls__Class_84e9b080(void* node);
void finalize_game_cls__UIEventFadeWipeScreen(void* node);
void finalize_game_cls__Class_84e078a8(void* node);
void finalize_game_cls__UIEventSkipScreen(void* node);
void finalize_game_cls__Class_84dfd518(void* node);
void finalize_game_cls__UIFinishScreen(void* node);
void finalize_game_cls__Class_84e9b398(void* node);
void finalize_game_cls__UIGameOverScreen(void* node);
void finalize_game_cls__Class_84e9b3c0(void* node);
void finalize_game_cls__UIHorseGaugeScreen(void* node);
void finalize_game_cls__Class_84dfd7a8(void* node);
void finalize_game_cls__UIImportantMenuScreen(void* node);
void finalize_game_cls__Class_84dfd5e8(void* node);
void finalize_game_cls__UILoadingFadeScreen(void* node);
void finalize_game_cls__Class_84e0d8a8(void* node);
void finalize_game_cls__UILocationScreen(void* node);
void finalize_game_cls__Class_84c082e0(void* node);
void finalize_game_cls__Class_84e15918(void* node);
void finalize_game_cls__UIMapMenuScreen(void* node);
void finalize_game_cls__Class_84e98940(void* node);
void finalize_game_cls__UIMenuInstantTipsScreen(void* node);
void finalize_game_cls__Class_84e8fac8(void* node);
void finalize_game_cls__UIMenuOverlayScreen(void* node);
void finalize_game_cls__UIMessageDemoScreen(void* node);
void finalize_game_cls__MessageDialogScreen(void* node);
void finalize_game_cls__UIMessageInGameScreen(void* node);
void finalize_game_cls__Class_84e93aa8(void* node);
void finalize_game_cls__UIMessageLogScreen01(void* node);
void finalize_game_cls__Class_84dfd728(void* node);
void finalize_game_cls__UINumDisplayMiniGameScreen(void* node);
void finalize_game_cls__Class_84dfd688(void* node);
void finalize_game_cls__UINumDisplayScreen(void* node);
void finalize_game_cls__Class_84e05330(void* node);
void finalize_game_cls__UIOcarinaScreen(void* node);
void finalize_game_cls__Class_84dfd768(void* node);
void finalize_game_cls__UIOpeningTitleScreen(void* node);
void finalize_game_cls__Class_84e14068(void* node);
void finalize_game_cls__UIPickUpScreen(void* node);
void finalize_game_cls__Class_84e9be58(void* node);
void finalize_game_cls__UIPlayerStatus3DScreen(void* node);
void finalize_game_cls__Class_84e9bee0(void* node);
void finalize_game_cls__UIPlayerStatusMiniGameScreen(void* node);
void finalize_game_cls__Class_84df41e0(void* node);
void finalize_game_cls__UIPlayerStatusScreen(void* node);
void finalize_game_cls__Class_84e05c98(void* node);
void finalize_game_cls__UIPlusMenuScreen(void* node);
void finalize_game_cls__Class_84e9c418(void* node);
void finalize_game_cls__UIPointerScreen(void* node);
void finalize_game_cls__UIReadyGoScreen(void* node);
void finalize_game_cls__Class_84e14258(void* node);
void finalize_game_cls__UISaveLoadIconScreen(void* node);
void finalize_game_cls__Class_84df41f0(void* node);
void finalize_game_cls__Class_84c0c968(void* node);
void finalize_game_cls__Class_84e07a68(void* node);
void finalize_game_cls__UIShopBuyScreen(void* node);
void finalize_game_cls__Class_84e8df08(void* node);
void finalize_game_cls__UIShortCutBGScreen(void* node);
void finalize_game_cls__Class_84e8eed8(void* node);
void finalize_game_cls__UIShortCutScreen(void* node);
void finalize_game_cls__Class_84e4dab0(void* node);
void finalize_game_cls__UISimpleInfoScreen(void* node);
void finalize_game_cls__Class_84df4aa8(void* node);
void finalize_game_cls__UIStaffRollEndScreen(void* node);
void finalize_game_cls__Class_84e0fd08(void* node);
void finalize_game_cls__UIStaffRollScreen(void* node);
void finalize_game_cls__Class_84e142c8(void* node);
void finalize_game_cls__UIStaffRollTimeLineTextScreen(void* node);
void finalize_game_cls__Class_84e9c8e0(void* node);
void finalize_game_cls__UISystemActionGuideScreen(void* node);
void finalize_game_cls__Class_84e930e8(void* node);
void finalize_game_cls__UISystemLoadListScreen(void* node);
void finalize_game_cls__Class_84e91c38(void* node);
void finalize_game_cls__UISystemOptionScreen(void* node);
void finalize_game_cls__Class_84e8fad8(void* node);
void finalize_game_cls__UISystemOverlayScreen(void* node);
void finalize_game_cls__Class_84e91768(void* node);
void finalize_game_cls__UISystemSaveLoadScreen(void* node);
void finalize_game_cls__Class_84e0fd48(void* node);
void finalize_game_cls__UISystemWindowScreen(void* node);
void finalize_game_cls__Class_84e9cd28(void* node);
void finalize_game_cls__UITalkScreen(void* node);
void finalize_game_cls__Class_84e0f078(void* node);
void finalize_game_cls__UITimerScreen(void* node);
void finalize_game_cls__Class_84e07518(void* node);
void finalize_game_cls__UITitleScreen(void* node);
void finalize_game_ui__HUDSettingRegistration(void* node);
void finalize_game_cls__ScreenVisibleEventTable__vfn_0(void* node);
}

namespace game::ai {
void QueryMathAddU32::destroy() {
    finalize_game_ai__QueryMathAddU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathSubU32::destroy() {
    finalize_game_ai__QueryMathSubU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathMulU32::destroy() {
    finalize_game_ai__QueryMathMulU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathDivU32::destroy() {
    finalize_game_ai__QueryMathDivU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathGreaterThanU32::destroy() {
    finalize_game_ai__QueryMathGreaterThanU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathLessThanU32::destroy() {
    finalize_game_ai__QueryMathLessThanU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathCeilF32::destroy() {
    finalize_game_ai__QueryMathCeilF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathFloorF32::destroy() {
    finalize_game_ai__QueryMathFloorF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathTanF32::destroy() {
    finalize_game_ai__QueryMathTanF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAsinF32::destroy() {
    finalize_game_ai__QueryMathAsinF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAtanF32::destroy() {
    finalize_game_ai__QueryMathAtanF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericCastF32ToS32::destroy() {
    finalize_game_ai__QueryGenericCastF32ToS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericCastF32ToU32::destroy() {
    finalize_game_ai__QueryGenericCastF32ToU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericCastU32ToF32::destroy() {
    finalize_game_ai__QueryGenericCastU32ToF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84e97e28::destroy() {
    finalize_game_cls__Class_84e97e28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bfb9f8::destroy() {
    finalize_game_cls__Class_84bfb9f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameTerrain::destroy() {
    finalize_game_cls__GameTerrain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bfbea0::destroy() {
    finalize_game_cls__Class_84bfbea0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameToolModule::destroy() {
    finalize_game_cls__GameToolModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e97ee0::destroy() {
    finalize_game_cls__Class_84e97ee0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void ActionGuideTutorialSet::destroy() {
    finalize_game_ui__ActionGuideTutorialSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void ActionGuideTutorialSetTable__vfn_0::destroy() {
    finalize_game_cls__ActionGuideTutorialSetTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void Class_84e98170::destroy() {
    finalize_game_ai__Class_84e98170(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ui {
void ChallengeMenuParamObjectMembers::destroy() {
    finalize_game_ui__ChallengeMenuParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void ChallengeMenuTable::destroy() {
    finalize_game_ui__ChallengeMenuTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void ScreenCaptureSetting::destroy() {
    finalize_game_ui__ScreenCaptureSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void ScreenCaptureSettingTableObjectMembers::destroy() {
    finalize_game_ui__ScreenCaptureSettingTableObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void Class_84bfdc18::destroy() {
    finalize_game_cls__Class_84bfdc18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void MapIconInfo__vfn_0::destroy() {
    finalize_game_param__MapIconInfo__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::ui {
void MapIconParam::destroy() {
    finalize_game_ui__MapIconParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void MapMenuIconParam::destroy() {
    finalize_game_ui__MapMenuIconParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void Class_84e987f8::destroy() {
    finalize_game_cls__Class_84e987f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void MenuDoFParam::destroy() {
    finalize_game_ui__MenuDoFParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void Class_84bfec58::destroy() {
    finalize_game_cls__Class_84bfec58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void PictureBookParam::destroy() {
    finalize_game_ui__PictureBookParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void BottleParam::destroy() {
    finalize_game_ui__BottleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void BottleTable__vfn_0::destroy() {
    finalize_game_cls__BottleTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void EnemyMuseumEnemyParam::destroy() {
    finalize_game_ui__EnemyMuseumEnemyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void EnemyMuseumPouchActorParam::destroy() {
    finalize_game_ui__EnemyMuseumPouchActorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void EnemyMuseumStatusParam::destroy() {
    finalize_game_ui__EnemyMuseumStatusParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void EnemyMuseumTableObjectMembers::destroy() {
    finalize_game_ui__EnemyMuseumTableObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void PouchButtonParam::destroy() {
    finalize_game_ui__PouchButtonParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void PouchItemParam::destroy() {
    finalize_game_ui__PouchItemParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void PouchTableObjectMembers::destroy() {
    finalize_game_ui__PouchTableObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void Class_84bffe48::destroy() {
    finalize_game_cls__Class_84bffe48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bfff60::destroy() {
    finalize_game_cls__Class_84bfff60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bfffb8::destroy() {
    finalize_game_cls__Class_84bfffb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bfffd8::destroy() {
    finalize_game_cls__Class_84bfffd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void ScreenVisibleEventParam::destroy() {
    finalize_game_ui__ScreenVisibleEventParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void Class_84e98e78::destroy() {
    finalize_game_cls__Class_84e98e78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void StaffInfo::destroy() {
    finalize_game_ui__StaffInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::ui {
void StaffRollSet::destroy() {
    finalize_game_ui__StaffRollSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::param {
void StaffRollSetTable__vfn_0::destroy() {
    finalize_game_param__StaffRollSetTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::ui {
void MessageColorParam::destroy() {
    finalize_game_ui__MessageColorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void MessageColorTable__vfn_0::destroy() {
    finalize_game_cls__MessageColorTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00720::destroy() {
    finalize_game_cls__Class_84c00720(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00830::destroy() {
    finalize_game_cls__Class_84c00830(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c008a0::destroy() {
    finalize_game_cls__Class_84c008a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00910::destroy() {
    finalize_game_cls__Class_84c00910(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00980::destroy() {
    finalize_game_cls__Class_84c00980(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c009f0::destroy() {
    finalize_game_cls__Class_84c009f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00a60::destroy() {
    finalize_game_cls__Class_84c00a60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00ad0::destroy() {
    finalize_game_cls__Class_84c00ad0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00b40::destroy() {
    finalize_game_cls__Class_84c00b40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00bb0::destroy() {
    finalize_game_cls__Class_84c00bb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00c20::destroy() {
    finalize_game_cls__Class_84c00c20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00c90::destroy() {
    finalize_game_cls__Class_84c00c90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00d00::destroy() {
    finalize_game_cls__Class_84c00d00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00d70::destroy() {
    finalize_game_cls__Class_84c00d70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00de0::destroy() {
    finalize_game_cls__Class_84c00de0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00e50::destroy() {
    finalize_game_cls__Class_84c00e50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00ec0::destroy() {
    finalize_game_cls__Class_84c00ec0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00f18::destroy() {
    finalize_game_cls__Class_84c00f18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00f88::destroy() {
    finalize_game_cls__Class_84c00f88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c00ff8::destroy() {
    finalize_game_cls__Class_84c00ff8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01068::destroy() {
    finalize_game_cls__Class_84c01068(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c010d8::destroy() {
    finalize_game_cls__Class_84c010d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01148::destroy() {
    finalize_game_cls__Class_84c01148(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c011b8::destroy() {
    finalize_game_cls__Class_84c011b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01228::destroy() {
    finalize_game_cls__Class_84c01228(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01298::destroy() {
    finalize_game_cls__Class_84c01298(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01318::destroy() {
    finalize_game_cls__Class_84c01318(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01390::destroy() {
    finalize_game_cls__Class_84c01390(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01400::destroy() {
    finalize_game_cls__Class_84c01400(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01470::destroy() {
    finalize_game_cls__Class_84c01470(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c014c8::destroy() {
    finalize_game_cls__Class_84c014c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01538::destroy() {
    finalize_game_cls__Class_84c01538(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c015a8::destroy() {
    finalize_game_cls__Class_84c015a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01618::destroy() {
    finalize_game_cls__Class_84c01618(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01688::destroy() {
    finalize_game_cls__Class_84c01688(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c016f8::destroy() {
    finalize_game_cls__Class_84c016f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01770::destroy() {
    finalize_game_cls__Class_84c01770(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c017e8::destroy() {
    finalize_game_cls__Class_84c017e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01860::destroy() {
    finalize_game_cls__Class_84c01860(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c018d8::destroy() {
    finalize_game_cls__Class_84c018d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01950::destroy() {
    finalize_game_cls__Class_84c01950(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c019c8::destroy() {
    finalize_game_cls__Class_84c019c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01a38::destroy() {
    finalize_game_cls__Class_84c01a38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01ab0::destroy() {
    finalize_game_cls__Class_84c01ab0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01b28::destroy() {
    finalize_game_cls__Class_84c01b28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01ba0::destroy() {
    finalize_game_cls__Class_84c01ba0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01c18::destroy() {
    finalize_game_cls__Class_84c01c18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01c88::destroy() {
    finalize_game_cls__Class_84c01c88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01cf8::destroy() {
    finalize_game_cls__Class_84c01cf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01d68::destroy() {
    finalize_game_cls__Class_84c01d68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01dd8::destroy() {
    finalize_game_cls__Class_84c01dd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01e48::destroy() {
    finalize_game_cls__Class_84c01e48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01eb8::destroy() {
    finalize_game_cls__Class_84c01eb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01f28::destroy() {
    finalize_game_cls__Class_84c01f28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c01f98::destroy() {
    finalize_game_cls__Class_84c01f98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02008::destroy() {
    finalize_game_cls__Class_84c02008(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02078::destroy() {
    finalize_game_cls__Class_84c02078(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c020e8::destroy() {
    finalize_game_cls__Class_84c020e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02158::destroy() {
    finalize_game_cls__Class_84c02158(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c021c8::destroy() {
    finalize_game_cls__Class_84c021c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02238::destroy() {
    finalize_game_cls__Class_84c02238(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c022a8::destroy() {
    finalize_game_cls__Class_84c022a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02318::destroy() {
    finalize_game_cls__Class_84c02318(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02388::destroy() {
    finalize_game_cls__Class_84c02388(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c023f8::destroy() {
    finalize_game_cls__Class_84c023f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02468::destroy() {
    finalize_game_cls__Class_84c02468(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c026f8::destroy() {
    finalize_game_cls__Class_84c026f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02768::destroy() {
    finalize_game_cls__Class_84c02768(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c027d8::destroy() {
    finalize_game_cls__Class_84c027d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02848::destroy() {
    finalize_game_cls__Class_84c02848(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c028b8::destroy() {
    finalize_game_cls__Class_84c028b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02928::destroy() {
    finalize_game_cls__Class_84c02928(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02a18::destroy() {
    finalize_game_cls__Class_84c02a18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02a88::destroy() {
    finalize_game_cls__Class_84c02a88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02af8::destroy() {
    finalize_game_cls__Class_84c02af8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02b68::destroy() {
    finalize_game_cls__Class_84c02b68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02bd8::destroy() {
    finalize_game_cls__Class_84c02bd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c02c48::destroy() {
    finalize_game_cls__Class_84c02c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e0f668::destroy() {
    finalize_game_cls__Class_84e0f668(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIActionGuideScreen::destroy() {
    finalize_game_cls__UIActionGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e98010::destroy() {
    finalize_game_cls__Class_84e98010(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIActionGuideTipsScreen::destroy() {
    finalize_game_cls__UIActionGuideTipsScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e44b18::destroy() {
    finalize_game_cls__Class_84e44b18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIActionGuideTutorialScreen::destroy() {
    finalize_game_cls__UIActionGuideTutorialScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9a840::destroy() {
    finalize_game_cls__Class_84e9a840(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIAmiiboWindowScreen::destroy() {
    finalize_game_cls__UIAmiiboWindowScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9a868::destroy() {
    finalize_game_cls__Class_84e9a868(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIAppOptionIconScreen::destroy() {
    finalize_game_cls__UIAppOptionIconScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9a8f0::destroy() {
    finalize_game_cls__Class_84e9a8f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIAttentionLockOnScreen::destroy() {
    finalize_game_cls__UIAttentionLockOnScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8ef18::destroy() {
    finalize_game_cls__Class_84e8ef18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIBalloonMessageScreen::destroy() {
    finalize_game_cls__UIBalloonMessageScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9a990::destroy() {
    finalize_game_cls__Class_84e9a990(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIBoxCursorScreen::destroy() {
    finalize_game_cls__UIBoxCursorScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9aa18::destroy() {
    finalize_game_cls__Class_84e9aa18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIChallengeMenuScreen::destroy() {
    finalize_game_cls__UIChallengeMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UICommonScreen::destroy() {
    finalize_game_cls__UICommonScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9aa40::destroy() {
    finalize_game_cls__Class_84e9aa40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9aac8::destroy() {
    finalize_game_cls__Class_84e9aac8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UICtrlGuideScreen::destroy() {
    finalize_game_cls__UICtrlGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e06038::destroy() {
    finalize_game_cls__Class_84e06038(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIDemoNicknameScreen::destroy() {
    finalize_game_cls__UIDemoNicknameScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9aef0::destroy() {
    finalize_game_cls__Class_84e9aef0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIDoCommandScreen::destroy() {
    finalize_game_cls__UIDoCommandScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e077d8::destroy() {
    finalize_game_cls__Class_84e077d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIEnemyInfoScreen::destroy() {
    finalize_game_cls__UIEnemyInfoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df7bf0::destroy() {
    finalize_game_cls__Class_84df7bf0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIEventFadeScreen::destroy() {
    finalize_game_cls__UIEventFadeScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9b080::destroy() {
    finalize_game_cls__Class_84e9b080(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIEventFadeWipeScreen::destroy() {
    finalize_game_cls__UIEventFadeWipeScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e078a8::destroy() {
    finalize_game_cls__Class_84e078a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIEventSkipScreen::destroy() {
    finalize_game_cls__UIEventSkipScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd518::destroy() {
    finalize_game_cls__Class_84dfd518(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIFinishScreen::destroy() {
    finalize_game_cls__UIFinishScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9b398::destroy() {
    finalize_game_cls__Class_84e9b398(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIGameOverScreen::destroy() {
    finalize_game_cls__UIGameOverScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9b3c0::destroy() {
    finalize_game_cls__Class_84e9b3c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIHorseGaugeScreen::destroy() {
    finalize_game_cls__UIHorseGaugeScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd7a8::destroy() {
    finalize_game_cls__Class_84dfd7a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIImportantMenuScreen::destroy() {
    finalize_game_cls__UIImportantMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd5e8::destroy() {
    finalize_game_cls__Class_84dfd5e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UILoadingFadeScreen::destroy() {
    finalize_game_cls__UILoadingFadeScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e0d8a8::destroy() {
    finalize_game_cls__Class_84e0d8a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UILocationScreen::destroy() {
    finalize_game_cls__UILocationScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c082e0::destroy() {
    finalize_game_cls__Class_84c082e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e15918::destroy() {
    finalize_game_cls__Class_84e15918(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMapMenuScreen::destroy() {
    finalize_game_cls__UIMapMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e98940::destroy() {
    finalize_game_cls__Class_84e98940(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMenuInstantTipsScreen::destroy() {
    finalize_game_cls__UIMenuInstantTipsScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8fac8::destroy() {
    finalize_game_cls__Class_84e8fac8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMenuOverlayScreen::destroy() {
    finalize_game_cls__UIMenuOverlayScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMessageDemoScreen::destroy() {
    finalize_game_cls__UIMessageDemoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void MessageDialogScreen::destroy() {
    finalize_game_cls__MessageDialogScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMessageInGameScreen::destroy() {
    finalize_game_cls__UIMessageInGameScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e93aa8::destroy() {
    finalize_game_cls__Class_84e93aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIMessageLogScreen01::destroy() {
    finalize_game_cls__UIMessageLogScreen01(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd728::destroy() {
    finalize_game_cls__Class_84dfd728(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UINumDisplayMiniGameScreen::destroy() {
    finalize_game_cls__UINumDisplayMiniGameScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd688::destroy() {
    finalize_game_cls__Class_84dfd688(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UINumDisplayScreen::destroy() {
    finalize_game_cls__UINumDisplayScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e05330::destroy() {
    finalize_game_cls__Class_84e05330(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIOcarinaScreen::destroy() {
    finalize_game_cls__UIOcarinaScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfd768::destroy() {
    finalize_game_cls__Class_84dfd768(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIOpeningTitleScreen::destroy() {
    finalize_game_cls__UIOpeningTitleScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e14068::destroy() {
    finalize_game_cls__Class_84e14068(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPickUpScreen::destroy() {
    finalize_game_cls__UIPickUpScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9be58::destroy() {
    finalize_game_cls__Class_84e9be58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPlayerStatus3DScreen::destroy() {
    finalize_game_cls__UIPlayerStatus3DScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9bee0::destroy() {
    finalize_game_cls__Class_84e9bee0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPlayerStatusMiniGameScreen::destroy() {
    finalize_game_cls__UIPlayerStatusMiniGameScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df41e0::destroy() {
    finalize_game_cls__Class_84df41e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPlayerStatusScreen::destroy() {
    finalize_game_cls__UIPlayerStatusScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e05c98::destroy() {
    finalize_game_cls__Class_84e05c98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPlusMenuScreen::destroy() {
    finalize_game_cls__UIPlusMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9c418::destroy() {
    finalize_game_cls__Class_84e9c418(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIPointerScreen::destroy() {
    finalize_game_cls__UIPointerScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIReadyGoScreen::destroy() {
    finalize_game_cls__UIReadyGoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e14258::destroy() {
    finalize_game_cls__Class_84e14258(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISaveLoadIconScreen::destroy() {
    finalize_game_cls__UISaveLoadIconScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df41f0::destroy() {
    finalize_game_cls__Class_84df41f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c0c968::destroy() {
    finalize_game_cls__Class_84c0c968(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e07a68::destroy() {
    finalize_game_cls__Class_84e07a68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIShopBuyScreen::destroy() {
    finalize_game_cls__UIShopBuyScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8df08::destroy() {
    finalize_game_cls__Class_84e8df08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIShortCutBGScreen::destroy() {
    finalize_game_cls__UIShortCutBGScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8eed8::destroy() {
    finalize_game_cls__Class_84e8eed8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIShortCutScreen::destroy() {
    finalize_game_cls__UIShortCutScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e4dab0::destroy() {
    finalize_game_cls__Class_84e4dab0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISimpleInfoScreen::destroy() {
    finalize_game_cls__UISimpleInfoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df4aa8::destroy() {
    finalize_game_cls__Class_84df4aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIStaffRollEndScreen::destroy() {
    finalize_game_cls__UIStaffRollEndScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e0fd08::destroy() {
    finalize_game_cls__Class_84e0fd08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIStaffRollScreen::destroy() {
    finalize_game_cls__UIStaffRollScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e142c8::destroy() {
    finalize_game_cls__Class_84e142c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UIStaffRollTimeLineTextScreen::destroy() {
    finalize_game_cls__UIStaffRollTimeLineTextScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9c8e0::destroy() {
    finalize_game_cls__Class_84e9c8e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemActionGuideScreen::destroy() {
    finalize_game_cls__UISystemActionGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e930e8::destroy() {
    finalize_game_cls__Class_84e930e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemLoadListScreen::destroy() {
    finalize_game_cls__UISystemLoadListScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e91c38::destroy() {
    finalize_game_cls__Class_84e91c38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemOptionScreen::destroy() {
    finalize_game_cls__UISystemOptionScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8fad8::destroy() {
    finalize_game_cls__Class_84e8fad8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemOverlayScreen::destroy() {
    finalize_game_cls__UISystemOverlayScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e91768::destroy() {
    finalize_game_cls__Class_84e91768(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemSaveLoadScreen::destroy() {
    finalize_game_cls__UISystemSaveLoadScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e0fd48::destroy() {
    finalize_game_cls__Class_84e0fd48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UISystemWindowScreen::destroy() {
    finalize_game_cls__UISystemWindowScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9cd28::destroy() {
    finalize_game_cls__Class_84e9cd28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UITalkScreen::destroy() {
    finalize_game_cls__UITalkScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e0f078::destroy() {
    finalize_game_cls__Class_84e0f078(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UITimerScreen::destroy() {
    finalize_game_cls__UITimerScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e07518::destroy() {
    finalize_game_cls__Class_84e07518(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void UITitleScreen::destroy() {
    finalize_game_cls__UITitleScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void HUDSettingRegistration::destroy() {
    finalize_game_ui__HUDSettingRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void ScreenVisibleEventTable__vfn_0::destroy() {
    finalize_game_cls__ScreenVisibleEventTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls
