#include "game/cls/autoNodeDestroy21.h"

extern "C" {
void finalizeQueryMathAddU32(void* node);
void finalizeQueryMathSubU32(void* node);
void finalizeQueryMathMulU32(void* node);
void finalizeQueryMathDivU32(void* node);
void finalizeQueryMathGreaterThanU32(void* node);
void finalizeQueryMathLessThanU32(void* node);
void finalizeQueryMathCeilF32(void* node);
void finalizeQueryMathFloorF32(void* node);
void finalizeQueryMathTanF32(void* node);
void finalizeQueryMathAsinF32(void* node);
void finalizeQueryMathAtanF32(void* node);
void finalizeQueryGenericCastF32ToS32(void* node);
void finalizeQueryGenericCastF32ToU32(void* node);
void finalizeQueryGenericCastU32ToF32(void* node);
void finalizeNode_83396ab0(void* node);
void finalizeNode_83397010(void* node);
void finalizeGameTerrain(void* node);
void finalizeNode_83398ed0(void* node);
void finalizeNode_83398f80(void* node);
void finalizeNode_83399130(void* node);
void finalizeActionGuideTutorialSet(void* node);
void finalizeActionGuideTutorialSetTable(void* node);
void finalizeNode_833a0ec0(void* node);
void finalizeChallengeMenuParam(void* node);
void finalizeChallengeMenuTable(void* node);
void finalizeScreenCaptureSetting(void* node);
void finalizeScreenCaptureSettingTable(void* node);
void finalizeNode_833ab490(void* node);
void finalizeMapIconInfo_833b0070(void* node);
void finalizeMapIconParam(void* node);
void finalizeMapMenuIconParam_833b0fa0(void* node);
void finalizeNode_833b3d30(void* node);
void finalizeMenuDoFParam(void* node);
void finalizeNode_833b4b70(void* node);
void finalizePictureBookParam(void* node);
void finalizeBottleParam(void* node);
void finalizeBottleTable(void* node);
void finalizeEnemyMuseumEnemyParam(void* node);
void finalizeEnemyMuseumPouchActorParam(void* node);
void finalizeEnemyMuseumStatusParam(void* node);
void finalizeEnemyMuseumTable(void* node);
void finalizePouchButtonParam(void* node);
void finalizePouchItemParam(void* node);
void finalizePouchTable(void* node);
void finalizeNode_833c4400(void* node);
void finalizeNode_833ccd90(void* node);
void finalizeNode_833cd220(void* node);
void finalizeNode_833cd350(void* node);
void finalizeScreenVisibleEventParam(void* node);
void finalizeNode_833cdd60(void* node);
void finalizeStaffInfo_833cefa0(void* node);
void finalizeStaffRollSet(void* node);
void finalizeStaffRollSetTable(void* node);
void finalizeMessageColorParam(void* node);
void finalizeMessageColorTable(void* node);
void finalizeNode_833d1f30(void* node);
void finalizeNode_833d7ca0(void* node);
void finalizeNode_833d7d70(void* node);
void finalizeNode_833d80b0(void* node);
void finalizeNode_833d82a0(void* node);
void finalizeNode_833d8dc0(void* node);
void finalizeNode_833d8f90(void* node);
void finalizeNode_833d8fe0(void* node);
void finalizeNode_833d90a0(void* node);
void finalizeNode_833d91f0(void* node);
void finalizeNode_833d9230(void* node);
void finalizeNode_833d93c0(void* node);
void finalizeNode_833d9440(void* node);
void finalizeNode_833d9720(void* node);
void finalizeNode_833d99d0(void* node);
void finalizeNode_833d9a80(void* node);
void finalizeNode_833d9b00(void* node);
void finalizeNode_833d9fb0(void* node);
void finalizeNode_833da440(void* node);
void finalizeNode_833da850(void* node);
void finalizeNode_833dad50(void* node);
void finalizeNode_833db420(void* node);
void finalizeNode_833db7d0(void* node);
void finalizeNode_833dbbd0(void* node);
void finalizeNode_833dc600(void* node);
void finalizeNode_833dc730(void* node);
void finalizeNode_833dc9e0(void* node);
void finalizeNode_833dcbe0(void* node);
void finalizeNode_833dcd80(void* node);
void finalizeNode_833dcff0(void* node);
void finalizeNode_833dd440(void* node);
void finalizeNode_833dd570(void* node);
void finalizeNode_833ddb20(void* node);
void finalizeNode_833ddcb0(void* node);
void finalizeNode_833de790(void* node);
void finalizeNode_833de990(void* node);
void finalizeNode_833deb40(void* node);
void finalizeNode_833dee80(void* node);
void finalizeNode_833def30(void* node);
void finalizeNode_833defe0(void* node);
void finalizeNode_833df090(void* node);
void finalizeNode_833df0c0(void* node);
void finalizeNode_833df2a0(void* node);
void finalizeNode_833df390(void* node);
void finalizeNode_833df440(void* node);
void finalizeNode_833df4f0(void* node);
void finalizeNode_833df530(void* node);
void finalizeNode_833e0090(void* node);
void finalizeNode_833e1a30(void* node);
void finalizeNode_833e1b00(void* node);
void finalizeNode_833e1e00(void* node);
void finalizeNode_833e2450(void* node);
void finalizeNode_833e2670(void* node);
void finalizeNode_833e27f0(void* node);
void finalizeNode_833e2c60(void* node);
void finalizeNode_833e4680(void* node);
void finalizeNode_833e4750(void* node);
void finalizeNode_833e7090(void* node);
void finalizeNode_833e7330(void* node);
void finalizeNode_833e80f0(void* node);
void finalizeNode_833e8690(void* node);
void finalizeNode_833e86c0(void* node);
void finalizeNode_833e8700(void* node);
void finalizeNode_833e8870(void* node);
void finalizeNode_833e8a20(void* node);
void finalizeNode_833e8c10(void* node);
void finalizeNode_833ea790(void* node);
void finalizeNode_833eaae0(void* node);
void finalizeNode_833eabf0(void* node);
void finalizeNode_833eac60(void* node);
void finalizeNode_833eacf0(void* node);
void finalizeNode_833eb420(void* node);
void finalizeNode_833eb5e0(void* node);
void finalizeNode_833ee2e0(void* node);
void finalizeNode_833eec20(void* node);
void finalizeNode_833ef400(void* node);
void finalizeNode_833efe10(void* node);
void finalizeNode_833f0610(void* node);
void finalizeNode_833f0770(void* node);
void finalizeUIActionGuideScreen(void* node);
void finalizeNode_833f0f30(void* node);
void finalizeUIActionGuideTipsScreen(void* node);
void finalizeNode_833f18f0(void* node);
void finalizeUIActionGuideTutorialScreen(void* node);
void finalizeNode_833f37d0(void* node);
void finalizeUIAmiiboWindowScreen(void* node);
void finalizeNode_833f3d50(void* node);
void finalizeUIAppOptionIconScreen(void* node);
void finalizeNode_833f4240(void* node);
void finalizeUIAttentionLockOnScreen(void* node);
void finalizeNode_833f4fa0(void* node);
void finalizeUIBalloonMessageScreen(void* node);
void finalizeNode_833f52d0(void* node);
void finalizeUIBoxCursorScreen(void* node);
void finalizeNode_833f5460(void* node);
void finalizeUIChallengeMenuScreen(void* node);
void finalizeUICommonScreen(void* node);
void finalizeNode_833f6fa0(void* node);
void finalizeNode_833f70f0(void* node);
void finalizeUICtrlGuideScreen(void* node);
void finalizeNode_833f81e0(void* node);
void finalizeUIDemoNicknameScreen(void* node);
void finalizeNode_833f8c90(void* node);
void finalizeUIDoCommandScreen(void* node);
void finalizeNode_833f90b0(void* node);
void finalizeUIEnemyInfoScreen(void* node);
void finalizeNode_833fb750(void* node);
void finalizeUIEventFadeScreen(void* node);
void finalizeNode_833fbbd0(void* node);
void finalizeUIEventFadeWipeScreen(void* node);
void finalizeNode_833fbe80(void* node);
void finalizeUIEventSkipScreen(void* node);
void finalizeNode_833fc110(void* node);
void finalizeUIFinishScreen(void* node);
void finalizeNode_833fc580(void* node);
void finalizeUIGameOverScreen(void* node);
void finalizeNode_833fcbc0(void* node);
void finalizeUIHorseGaugeScreen(void* node);
void finalizeNode_833fd4c0(void* node);
void finalizeUIImportantMenuScreen(void* node);
void finalizeNode_833fe400(void* node);
void finalizeUILoadingFadeScreen(void* node);
void finalizeNode_833fe610(void* node);
void finalizeUILocationScreen(void* node);
void finalizeNode_833fed00(void* node);
void finalizeNode_833fed30(void* node);
void finalizeUIMapMenuScreen(void* node);
void finalizeNode_83405690(void* node);
void finalizeUIMenuInstantTipsScreen(void* node);
void finalizeNode_83405b40(void* node);
void finalizeUIMenuOverlayScreen(void* node);
void finalizeUIMessageDemoScreen(void* node);
void finalizeMessageDialogScreen(void* node);
void finalizeUIMessageInGameScreen(void* node);
void finalizeNode_83409790(void* node);
void finalizeUIMessageLogScreen01(void* node);
void finalizeNode_8340ccd0(void* node);
void finalizeUINumDisplayMiniGameScreen(void* node);
void finalizeNode_8340db70(void* node);
void finalizeUINumDisplayScreen(void* node);
void finalizeNode_8340eb70(void* node);
void finalizeUIOcarinaScreen(void* node);
void finalizeNode_83413df0(void* node);
void finalizeUIOpeningTitleScreen(void* node);
void finalizeNode_83414210(void* node);
void finalizeUIPickUpScreen(void* node);
void finalizeNode_83414ab0(void* node);
void finalizeUIPlayerStatus3DScreen(void* node);
void finalizeNode_83415020(void* node);
void finalizeUIPlayerStatusMiniGameScreen(void* node);
void finalizeNode_83415ba0(void* node);
void finalizeUIPlayerStatusScreen(void* node);
void finalizeNode_83416e40(void* node);
void finalizeUIPlusMenuScreen(void* node);
void finalizeNode_83417e20(void* node);
void finalizeUIPointerScreen(void* node);
void finalizeUIReadyGoScreen(void* node);
void finalizeNode_83418720(void* node);
void finalizeUISaveLoadIconScreen(void* node);
void finalizeNode_83418a50(void* node);
void finalizeNode_83418dd0(void* node);
void finalizeNode_83418e80(void* node);
void finalizeUIShopBuyScreen(void* node);
void finalizeNode_83419260(void* node);
void finalizeUIShortCutBGScreen(void* node);
void finalizeNode_834193f0(void* node);
void finalizeUIShortCutScreen(void* node);
void finalizeNode_83419a80(void* node);
void finalizeUISimpleInfoScreen(void* node);
void finalizeNode_83419e00(void* node);
void finalizeUIStaffRollEndScreen(void* node);
void finalizeNode_8341a600(void* node);
void finalizeUIStaffRollScreen(void* node);
void finalizeNode_8341f050(void* node);
void finalizeUIStaffRollTimeLineTextScreen(void* node);
void finalizeNode_8341f500(void* node);
void finalizeUISystemActionGuideScreen(void* node);
void finalizeNode_834203e0(void* node);
void finalizeUISystemLoadListScreen(void* node);
void finalizeNode_83421190(void* node);
void finalizeUISystemOptionScreen(void* node);
void finalizeNode_83424810(void* node);
void finalizeUISystemOverlayScreen(void* node);
void finalizeNode_83424e80(void* node);
void finalizeUISystemSaveLoadScreen(void* node);
void finalizeNode_83425710(void* node);
void finalizeUISystemWindowScreen(void* node);
void finalizeNode_83425e70(void* node);
void finalizeUITalkScreen(void* node);
void finalizeNode_83426130(void* node);
void finalizeUITimerScreen(void* node);
void finalizeNode_834267a0(void* node);
void finalizeUITitleScreen(void* node);
void finalizeHUDSetting(void* node);
void finalizeScreenVisibleEventTable(void* node);
}

namespace game::cls {

void QueryMathAddU32::destroy() {
    finalizeQueryMathAddU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathSubU32::destroy() {
    finalizeQueryMathSubU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathMulU32::destroy() {
    finalizeQueryMathMulU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathDivU32::destroy() {
    finalizeQueryMathDivU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathGreaterThanU32::destroy() {
    finalizeQueryMathGreaterThanU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathLessThanU32::destroy() {
    finalizeQueryMathLessThanU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathCeilF32::destroy() {
    finalizeQueryMathCeilF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathFloorF32::destroy() {
    finalizeQueryMathFloorF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathTanF32::destroy() {
    finalizeQueryMathTanF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathAsinF32::destroy() {
    finalizeQueryMathAsinF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathAtanF32::destroy() {
    finalizeQueryMathAtanF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericCastF32ToS32::destroy() {
    finalizeQueryGenericCastF32ToS32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericCastF32ToU32::destroy() {
    finalizeQueryGenericCastF32ToU32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericCastU32ToF32::destroy() {
    finalizeQueryGenericCastU32ToF32(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83396ab0::destroy() {
    finalizeNode_83396ab0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83397010::destroy() {
    finalizeNode_83397010(this);
    ::operator delete(this, sizeof(*this));
}

void GameTerrain::destroy() {
    finalizeGameTerrain(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83398ed0::destroy() {
    finalizeNode_83398ed0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83398f80::destroy() {
    finalizeNode_83398f80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83399130::destroy() {
    finalizeNode_83399130(this);
    ::operator delete(this, sizeof(*this));
}

void ActionGuideTutorialSet::destroy() {
    finalizeActionGuideTutorialSet(this);
    ::operator delete(this, sizeof(*this));
}

void ActionGuideTutorialSetTable::destroy() {
    finalizeActionGuideTutorialSetTable(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833a0ec0::destroy() {
    finalizeNode_833a0ec0(this);
    ::operator delete(this, sizeof(*this));
}

void ChallengeMenuParam::destroy() {
    finalizeChallengeMenuParam(this);
    ::operator delete(this, sizeof(*this));
}

void ChallengeMenuTable::destroy() {
    finalizeChallengeMenuTable(this);
    ::operator delete(this, sizeof(*this));
}

void ScreenCaptureSetting::destroy() {
    finalizeScreenCaptureSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ScreenCaptureSettingTable::destroy() {
    finalizeScreenCaptureSettingTable(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ab490::destroy() {
    finalizeNode_833ab490(this);
    ::operator delete(this, sizeof(*this));
}

void MapIconInfo_833b0070::destroy() {
    finalizeMapIconInfo_833b0070(this);
    ::operator delete(this, sizeof(*this));
}

void MapIconParam::destroy() {
    finalizeMapIconParam(this);
    ::operator delete(this, sizeof(*this));
}

void MapMenuIconParam_833b0fa0::destroy() {
    finalizeMapMenuIconParam_833b0fa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833b3d30::destroy() {
    finalizeNode_833b3d30(this);
    ::operator delete(this, sizeof(*this));
}

void MenuDoFParam::destroy() {
    finalizeMenuDoFParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833b4b70::destroy() {
    finalizeNode_833b4b70(this);
    ::operator delete(this, sizeof(*this));
}

void PictureBookParam::destroy() {
    finalizePictureBookParam(this);
    ::operator delete(this, sizeof(*this));
}

void BottleParam::destroy() {
    finalizeBottleParam(this);
    ::operator delete(this, sizeof(*this));
}

void BottleTable::destroy() {
    finalizeBottleTable(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyMuseumEnemyParam::destroy() {
    finalizeEnemyMuseumEnemyParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyMuseumPouchActorParam::destroy() {
    finalizeEnemyMuseumPouchActorParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyMuseumStatusParam::destroy() {
    finalizeEnemyMuseumStatusParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyMuseumTable::destroy() {
    finalizeEnemyMuseumTable(this);
    ::operator delete(this, sizeof(*this));
}

void PouchButtonParam::destroy() {
    finalizePouchButtonParam(this);
    ::operator delete(this, sizeof(*this));
}

void PouchItemParam::destroy() {
    finalizePouchItemParam(this);
    ::operator delete(this, sizeof(*this));
}

void PouchTable::destroy() {
    finalizePouchTable(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833c4400::destroy() {
    finalizeNode_833c4400(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ccd90::destroy() {
    finalizeNode_833ccd90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833cd220::destroy() {
    finalizeNode_833cd220(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833cd350::destroy() {
    finalizeNode_833cd350(this);
    ::operator delete(this, sizeof(*this));
}

void ScreenVisibleEventParam::destroy() {
    finalizeScreenVisibleEventParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833cdd60::destroy() {
    finalizeNode_833cdd60(this);
    ::operator delete(this, sizeof(*this));
}

void StaffInfo_833cefa0::destroy() {
    finalizeStaffInfo_833cefa0(this);
    ::operator delete(this, sizeof(*this));
}

void StaffRollSet::destroy() {
    finalizeStaffRollSet(this);
    ::operator delete(this, sizeof(*this));
}

void StaffRollSetTable::destroy() {
    finalizeStaffRollSetTable(this);
    ::operator delete(this, sizeof(*this));
}

void MessageColorParam::destroy() {
    finalizeMessageColorParam(this);
    ::operator delete(this, sizeof(*this));
}

void MessageColorTable::destroy() {
    finalizeMessageColorTable(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d1f30::destroy() {
    finalizeNode_833d1f30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d7ca0::destroy() {
    finalizeNode_833d7ca0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d7d70::destroy() {
    finalizeNode_833d7d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d80b0::destroy() {
    finalizeNode_833d80b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d82a0::destroy() {
    finalizeNode_833d82a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d8dc0::destroy() {
    finalizeNode_833d8dc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d8f90::destroy() {
    finalizeNode_833d8f90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d8fe0::destroy() {
    finalizeNode_833d8fe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d90a0::destroy() {
    finalizeNode_833d90a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d91f0::destroy() {
    finalizeNode_833d91f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9230::destroy() {
    finalizeNode_833d9230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d93c0::destroy() {
    finalizeNode_833d93c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9440::destroy() {
    finalizeNode_833d9440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9720::destroy() {
    finalizeNode_833d9720(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d99d0::destroy() {
    finalizeNode_833d99d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9a80::destroy() {
    finalizeNode_833d9a80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9b00::destroy() {
    finalizeNode_833d9b00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833d9fb0::destroy() {
    finalizeNode_833d9fb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833da440::destroy() {
    finalizeNode_833da440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833da850::destroy() {
    finalizeNode_833da850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dad50::destroy() {
    finalizeNode_833dad50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833db420::destroy() {
    finalizeNode_833db420(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833db7d0::destroy() {
    finalizeNode_833db7d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dbbd0::destroy() {
    finalizeNode_833dbbd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dc600::destroy() {
    finalizeNode_833dc600(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dc730::destroy() {
    finalizeNode_833dc730(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dc9e0::destroy() {
    finalizeNode_833dc9e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dcbe0::destroy() {
    finalizeNode_833dcbe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dcd80::destroy() {
    finalizeNode_833dcd80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dcff0::destroy() {
    finalizeNode_833dcff0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dd440::destroy() {
    finalizeNode_833dd440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dd570::destroy() {
    finalizeNode_833dd570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ddb20::destroy() {
    finalizeNode_833ddb20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ddcb0::destroy() {
    finalizeNode_833ddcb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833de790::destroy() {
    finalizeNode_833de790(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833de990::destroy() {
    finalizeNode_833de990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833deb40::destroy() {
    finalizeNode_833deb40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833dee80::destroy() {
    finalizeNode_833dee80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833def30::destroy() {
    finalizeNode_833def30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833defe0::destroy() {
    finalizeNode_833defe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df090::destroy() {
    finalizeNode_833df090(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df0c0::destroy() {
    finalizeNode_833df0c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df2a0::destroy() {
    finalizeNode_833df2a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df390::destroy() {
    finalizeNode_833df390(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df440::destroy() {
    finalizeNode_833df440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df4f0::destroy() {
    finalizeNode_833df4f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833df530::destroy() {
    finalizeNode_833df530(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e0090::destroy() {
    finalizeNode_833e0090(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e1a30::destroy() {
    finalizeNode_833e1a30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e1b00::destroy() {
    finalizeNode_833e1b00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e1e00::destroy() {
    finalizeNode_833e1e00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e2450::destroy() {
    finalizeNode_833e2450(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e2670::destroy() {
    finalizeNode_833e2670(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e27f0::destroy() {
    finalizeNode_833e27f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e2c60::destroy() {
    finalizeNode_833e2c60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e4680::destroy() {
    finalizeNode_833e4680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e4750::destroy() {
    finalizeNode_833e4750(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e7090::destroy() {
    finalizeNode_833e7090(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e7330::destroy() {
    finalizeNode_833e7330(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e80f0::destroy() {
    finalizeNode_833e80f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e8690::destroy() {
    finalizeNode_833e8690(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e86c0::destroy() {
    finalizeNode_833e86c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e8700::destroy() {
    finalizeNode_833e8700(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e8870::destroy() {
    finalizeNode_833e8870(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e8a20::destroy() {
    finalizeNode_833e8a20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833e8c10::destroy() {
    finalizeNode_833e8c10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ea790::destroy() {
    finalizeNode_833ea790(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eaae0::destroy() {
    finalizeNode_833eaae0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eabf0::destroy() {
    finalizeNode_833eabf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eac60::destroy() {
    finalizeNode_833eac60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eacf0::destroy() {
    finalizeNode_833eacf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eb420::destroy() {
    finalizeNode_833eb420(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eb5e0::destroy() {
    finalizeNode_833eb5e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ee2e0::destroy() {
    finalizeNode_833ee2e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833eec20::destroy() {
    finalizeNode_833eec20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833ef400::destroy() {
    finalizeNode_833ef400(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833efe10::destroy() {
    finalizeNode_833efe10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f0610::destroy() {
    finalizeNode_833f0610(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f0770::destroy() {
    finalizeNode_833f0770(this);
    ::operator delete(this, sizeof(*this));
}

void UIActionGuideScreen::destroy() {
    finalizeUIActionGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f0f30::destroy() {
    finalizeNode_833f0f30(this);
    ::operator delete(this, sizeof(*this));
}

void UIActionGuideTipsScreen::destroy() {
    finalizeUIActionGuideTipsScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f18f0::destroy() {
    finalizeNode_833f18f0(this);
    ::operator delete(this, sizeof(*this));
}

void UIActionGuideTutorialScreen::destroy() {
    finalizeUIActionGuideTutorialScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f37d0::destroy() {
    finalizeNode_833f37d0(this);
    ::operator delete(this, sizeof(*this));
}

void UIAmiiboWindowScreen::destroy() {
    finalizeUIAmiiboWindowScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f3d50::destroy() {
    finalizeNode_833f3d50(this);
    ::operator delete(this, sizeof(*this));
}

void UIAppOptionIconScreen::destroy() {
    finalizeUIAppOptionIconScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f4240::destroy() {
    finalizeNode_833f4240(this);
    ::operator delete(this, sizeof(*this));
}

void UIAttentionLockOnScreen::destroy() {
    finalizeUIAttentionLockOnScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f4fa0::destroy() {
    finalizeNode_833f4fa0(this);
    ::operator delete(this, sizeof(*this));
}

void UIBalloonMessageScreen::destroy() {
    finalizeUIBalloonMessageScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f52d0::destroy() {
    finalizeNode_833f52d0(this);
    ::operator delete(this, sizeof(*this));
}

void UIBoxCursorScreen::destroy() {
    finalizeUIBoxCursorScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f5460::destroy() {
    finalizeNode_833f5460(this);
    ::operator delete(this, sizeof(*this));
}

void UIChallengeMenuScreen::destroy() {
    finalizeUIChallengeMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}

void UICommonScreen::destroy() {
    finalizeUICommonScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f6fa0::destroy() {
    finalizeNode_833f6fa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f70f0::destroy() {
    finalizeNode_833f70f0(this);
    ::operator delete(this, sizeof(*this));
}

void UICtrlGuideScreen::destroy() {
    finalizeUICtrlGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f81e0::destroy() {
    finalizeNode_833f81e0(this);
    ::operator delete(this, sizeof(*this));
}

void UIDemoNicknameScreen::destroy() {
    finalizeUIDemoNicknameScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f8c90::destroy() {
    finalizeNode_833f8c90(this);
    ::operator delete(this, sizeof(*this));
}

void UIDoCommandScreen::destroy() {
    finalizeUIDoCommandScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833f90b0::destroy() {
    finalizeNode_833f90b0(this);
    ::operator delete(this, sizeof(*this));
}

void UIEnemyInfoScreen::destroy() {
    finalizeUIEnemyInfoScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fb750::destroy() {
    finalizeNode_833fb750(this);
    ::operator delete(this, sizeof(*this));
}

void UIEventFadeScreen::destroy() {
    finalizeUIEventFadeScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fbbd0::destroy() {
    finalizeNode_833fbbd0(this);
    ::operator delete(this, sizeof(*this));
}

void UIEventFadeWipeScreen::destroy() {
    finalizeUIEventFadeWipeScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fbe80::destroy() {
    finalizeNode_833fbe80(this);
    ::operator delete(this, sizeof(*this));
}

void UIEventSkipScreen::destroy() {
    finalizeUIEventSkipScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fc110::destroy() {
    finalizeNode_833fc110(this);
    ::operator delete(this, sizeof(*this));
}

void UIFinishScreen::destroy() {
    finalizeUIFinishScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fc580::destroy() {
    finalizeNode_833fc580(this);
    ::operator delete(this, sizeof(*this));
}

void UIGameOverScreen::destroy() {
    finalizeUIGameOverScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fcbc0::destroy() {
    finalizeNode_833fcbc0(this);
    ::operator delete(this, sizeof(*this));
}

void UIHorseGaugeScreen::destroy() {
    finalizeUIHorseGaugeScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fd4c0::destroy() {
    finalizeNode_833fd4c0(this);
    ::operator delete(this, sizeof(*this));
}

void UIImportantMenuScreen::destroy() {
    finalizeUIImportantMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fe400::destroy() {
    finalizeNode_833fe400(this);
    ::operator delete(this, sizeof(*this));
}

void UILoadingFadeScreen::destroy() {
    finalizeUILoadingFadeScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fe610::destroy() {
    finalizeNode_833fe610(this);
    ::operator delete(this, sizeof(*this));
}

void UILocationScreen::destroy() {
    finalizeUILocationScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fed00::destroy() {
    finalizeNode_833fed00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833fed30::destroy() {
    finalizeNode_833fed30(this);
    ::operator delete(this, sizeof(*this));
}

void UIMapMenuScreen::destroy() {
    finalizeUIMapMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83405690::destroy() {
    finalizeNode_83405690(this);
    ::operator delete(this, sizeof(*this));
}

void UIMenuInstantTipsScreen::destroy() {
    finalizeUIMenuInstantTipsScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83405b40::destroy() {
    finalizeNode_83405b40(this);
    ::operator delete(this, sizeof(*this));
}

void UIMenuOverlayScreen::destroy() {
    finalizeUIMenuOverlayScreen(this);
    ::operator delete(this, sizeof(*this));
}

void UIMessageDemoScreen::destroy() {
    finalizeUIMessageDemoScreen(this);
    ::operator delete(this, sizeof(*this));
}

void MessageDialogScreen::destroy() {
    finalizeMessageDialogScreen(this);
    ::operator delete(this, sizeof(*this));
}

void UIMessageInGameScreen::destroy() {
    finalizeUIMessageInGameScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83409790::destroy() {
    finalizeNode_83409790(this);
    ::operator delete(this, sizeof(*this));
}

void UIMessageLogScreen01::destroy() {
    finalizeUIMessageLogScreen01(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8340ccd0::destroy() {
    finalizeNode_8340ccd0(this);
    ::operator delete(this, sizeof(*this));
}

void UINumDisplayMiniGameScreen::destroy() {
    finalizeUINumDisplayMiniGameScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8340db70::destroy() {
    finalizeNode_8340db70(this);
    ::operator delete(this, sizeof(*this));
}

void UINumDisplayScreen::destroy() {
    finalizeUINumDisplayScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8340eb70::destroy() {
    finalizeNode_8340eb70(this);
    ::operator delete(this, sizeof(*this));
}

void UIOcarinaScreen::destroy() {
    finalizeUIOcarinaScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83413df0::destroy() {
    finalizeNode_83413df0(this);
    ::operator delete(this, sizeof(*this));
}

void UIOpeningTitleScreen::destroy() {
    finalizeUIOpeningTitleScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83414210::destroy() {
    finalizeNode_83414210(this);
    ::operator delete(this, sizeof(*this));
}

void UIPickUpScreen::destroy() {
    finalizeUIPickUpScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83414ab0::destroy() {
    finalizeNode_83414ab0(this);
    ::operator delete(this, sizeof(*this));
}

void UIPlayerStatus3DScreen::destroy() {
    finalizeUIPlayerStatus3DScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83415020::destroy() {
    finalizeNode_83415020(this);
    ::operator delete(this, sizeof(*this));
}

void UIPlayerStatusMiniGameScreen::destroy() {
    finalizeUIPlayerStatusMiniGameScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83415ba0::destroy() {
    finalizeNode_83415ba0(this);
    ::operator delete(this, sizeof(*this));
}

void UIPlayerStatusScreen::destroy() {
    finalizeUIPlayerStatusScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83416e40::destroy() {
    finalizeNode_83416e40(this);
    ::operator delete(this, sizeof(*this));
}

void UIPlusMenuScreen::destroy() {
    finalizeUIPlusMenuScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83417e20::destroy() {
    finalizeNode_83417e20(this);
    ::operator delete(this, sizeof(*this));
}

void UIPointerScreen::destroy() {
    finalizeUIPointerScreen(this);
    ::operator delete(this, sizeof(*this));
}

void UIReadyGoScreen::destroy() {
    finalizeUIReadyGoScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83418720::destroy() {
    finalizeNode_83418720(this);
    ::operator delete(this, sizeof(*this));
}

void UISaveLoadIconScreen::destroy() {
    finalizeUISaveLoadIconScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83418a50::destroy() {
    finalizeNode_83418a50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83418dd0::destroy() {
    finalizeNode_83418dd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83418e80::destroy() {
    finalizeNode_83418e80(this);
    ::operator delete(this, sizeof(*this));
}

void UIShopBuyScreen::destroy() {
    finalizeUIShopBuyScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83419260::destroy() {
    finalizeNode_83419260(this);
    ::operator delete(this, sizeof(*this));
}

void UIShortCutBGScreen::destroy() {
    finalizeUIShortCutBGScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_834193f0::destroy() {
    finalizeNode_834193f0(this);
    ::operator delete(this, sizeof(*this));
}

void UIShortCutScreen::destroy() {
    finalizeUIShortCutScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83419a80::destroy() {
    finalizeNode_83419a80(this);
    ::operator delete(this, sizeof(*this));
}

void UISimpleInfoScreen::destroy() {
    finalizeUISimpleInfoScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83419e00::destroy() {
    finalizeNode_83419e00(this);
    ::operator delete(this, sizeof(*this));
}

void UIStaffRollEndScreen::destroy() {
    finalizeUIStaffRollEndScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8341a600::destroy() {
    finalizeNode_8341a600(this);
    ::operator delete(this, sizeof(*this));
}

void UIStaffRollScreen::destroy() {
    finalizeUIStaffRollScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8341f050::destroy() {
    finalizeNode_8341f050(this);
    ::operator delete(this, sizeof(*this));
}

void UIStaffRollTimeLineTextScreen::destroy() {
    finalizeUIStaffRollTimeLineTextScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8341f500::destroy() {
    finalizeNode_8341f500(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemActionGuideScreen::destroy() {
    finalizeUISystemActionGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_834203e0::destroy() {
    finalizeNode_834203e0(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemLoadListScreen::destroy() {
    finalizeUISystemLoadListScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83421190::destroy() {
    finalizeNode_83421190(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemOptionScreen::destroy() {
    finalizeUISystemOptionScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83424810::destroy() {
    finalizeNode_83424810(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemOverlayScreen::destroy() {
    finalizeUISystemOverlayScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83424e80::destroy() {
    finalizeNode_83424e80(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemSaveLoadScreen::destroy() {
    finalizeUISystemSaveLoadScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83425710::destroy() {
    finalizeNode_83425710(this);
    ::operator delete(this, sizeof(*this));
}

void UISystemWindowScreen::destroy() {
    finalizeUISystemWindowScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83425e70::destroy() {
    finalizeNode_83425e70(this);
    ::operator delete(this, sizeof(*this));
}

void UITalkScreen::destroy() {
    finalizeUITalkScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83426130::destroy() {
    finalizeNode_83426130(this);
    ::operator delete(this, sizeof(*this));
}

void UITimerScreen::destroy() {
    finalizeUITimerScreen(this);
    ::operator delete(this, sizeof(*this));
}

void Node_834267a0::destroy() {
    finalizeNode_834267a0(this);
    ::operator delete(this, sizeof(*this));
}

void UITitleScreen::destroy() {
    finalizeUITitleScreen(this);
    ::operator delete(this, sizeof(*this));
}

void HUDSetting::destroy() {
    finalizeHUDSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ScreenVisibleEventTable::destroy() {
    finalizeScreenVisibleEventTable(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
