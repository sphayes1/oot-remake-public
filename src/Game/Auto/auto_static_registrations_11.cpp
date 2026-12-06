#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84e91f78;
void entryCallback_8330cf40();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84e91fa8;
void entryCallback_80e132a0();
extern ::game::reg::Entry gEntry_84e91fd8;
void entryCallback_80e2ff70();
extern ::game::reg::Entry gEntry_84e92068;
void entryCallback_80e2ffc0();
extern ::game::reg::Entry gEntry_84e92098;
void entryCallback_8330d900();
extern ::game::reg::Entry gEntry_84e920c8;
void entryCallback_8330db50();
extern ::game::reg::Entry gEntry_84e920f8;
void entryCallback_8330ddd0();
extern ::game::reg::Entry gEntry_84e92128;
void entryCallback_8330e0c0();
extern ::game::reg::Entry gEntry_84e92158;
void entryCallback_8330e330();
extern ::game::reg::Entry gEntry_84e921b8;
void entryCallback_8330e6e0();
extern ::game::reg::Entry gEntry_84e92218;
void entryCallback_80e30010();
extern ::game::reg::Entry gEntry_84e92278;
void entryCallback_8330edd0();
extern ::game::reg::Entry gEntry_84e922d8;
void entryCallback_8330f2f0();
extern ::game::reg::Entry gEntry_84e92368;
void entryCallback_8330fc70();
extern ::game::reg::Entry gEntry_84e92398;
void entryCallback_80ea4a50();
extern ::game::reg::Entry gEntry_84e923f8;
void entryCallback_80e30060();
extern ::game::reg::Entry gEntry_84e92488;
void entryCallback_80e3a4f0();
extern ::game::reg::Entry gEntry_84e924b8;
void entryCallback_80e300b0();
extern ::game::reg::Entry gEntry_84e92518;
void entryCallback_80e30100();
extern ::game::reg::Entry gEntry_84e92578;
void entryCallback_83312000();
extern ::game::reg::Entry gEntry_84e92608;
void entryCallback_80e30150();
extern ::game::reg::Entry gEntry_84e92638;
void entryCallback_83312970();
extern ::game::reg::Entry gEntry_84e92668;
void entryCallback_80e301a0();
extern ::game::reg::Entry gEntry_84e92698;
void entryCallback_83312e20();
extern ::game::reg::Entry gEntry_84e926c8;
void entryCallback_83313190();
extern ::game::reg::Entry gEntry_84e926f8;
void entryCallback_83313440();
extern ::game::reg::Entry gEntry_84e92758;
void entryCallback_83313c30();
extern ::game::reg::Entry gEntry_84e92818;
void entryCallback_833147c0();
extern ::game::reg::Entry gEntry_84e92848;
void entryCallback_83314ba0();
extern ::game::reg::Entry gEntry_84e92878;
void entryCallback_83314f80();
extern ::game::reg::Entry gEntry_84e928a8;
void entryCallback_80eba6f0();
extern ::game::reg::Entry gEntry_84e928d8;
void entryCallback_83315640();
extern ::game::reg::Entry gEntry_84e92908;
void entryCallback_83315a60();
extern ::game::reg::Entry gEntry_84e92968;
void entryCallback_80e301f0();
extern ::game::reg::Entry gEntry_84e929c8;
void entryCallback_80e30240();
extern ::game::reg::Entry gEntry_84e929f8;
void entryCallback_80e30290();
extern ::game::reg::Entry gEntry_84e92a28;
void entryCallback_83316740();
extern ::game::reg::Entry gEntry_84e92a58;
void entryCallback_80e302e0();
extern ::game::reg::Entry gEntry_84e92a88;
void entryCallback_80ebf8c0();
extern ::game::reg::Entry gEntry_84e92ae8;
void entryCallback_83316f80();
extern ::game::reg::Entry gEntry_84e92ba8;
void entryCallback_80e611a0();
extern ::game::reg::Entry gEntry_84e92c38;
void entryCallback_83318060();
extern ::game::reg::Entry gEntry_84e92cc8;
void entryCallback_833186b0();
extern ::game::reg::Entry gEntry_84e92cf8;
void entryCallback_833189c0();
extern ::game::reg::Entry gEntry_84e92db8;
void entryCallback_80e30380();
extern ::game::reg::Entry gEntry_84e92e48;
void entryCallback_80e303d0();
extern ::game::reg::Entry gEntry_84e92e78;
void entryCallback_80e30420();
extern ::game::reg::Entry gEntry_84e92f68;
void entryCallback_8331a350();
extern ::game::reg::Entry gEntry_84e92f98;
void entryCallback_8331a6c0();
extern ::game::reg::Entry gEntry_84e92ff8;
void entryCallback_8331ab90();
extern ::game::reg::Entry gEntry_84e93028;
void entryCallback_8331af10();
extern ::game::reg::Entry gEntry_84e93058;
void entryCallback_8331b200();
extern ::game::reg::Entry gEntry_84e93088;
void entryCallback_8331b4d0();
extern ::game::reg::Entry gEntry_84e930b8;
void entryCallback_80e30470();
extern ::game::reg::Entry gEntry_84e93128;
void entryCallback_8331bc00();
extern ::game::reg::Entry gEntry_84e93158;
void entryCallback_80e304c0();
extern ::game::reg::Entry gEntry_84e93188;
void entryCallback_80e30510();
extern ::game::reg::Entry gEntry_84e93248;
void entryCallback_8331c220();
extern ::game::reg::Entry gEntry_84e93278;
void entryCallback_80e305b0();
extern ::game::reg::Entry gEntry_84e932a8;
void entryCallback_8331c620();
extern ::game::reg::Entry gEntry_84e93338;
void entryCallback_80e30600();
extern ::game::reg::Entry gEntry_84e93398;
void entryCallback_8331cf50();
extern ::game::reg::Entry gEntry_84e933c8;
void entryCallback_80e30650();
extern ::game::reg::Entry gEntry_84e933f8;
void entryCallback_8331d390();
extern ::game::reg::Entry gEntry_84e93428;
void entryCallback_80e306a0();
extern ::game::reg::Entry gEntry_84e93458;
void entryCallback_8331d900();
extern ::game::reg::Entry gEntry_84e93488;
void entryCallback_8331dc00();
extern ::game::reg::Entry gEntry_84e934b8;
void entryCallback_80e306f0();
extern ::game::reg::Entry gEntry_84e93518;
void entryCallback_80e30740();
extern ::game::reg::Entry gEntry_84e93578;
void entryCallback_8331e920();
extern ::game::reg::Entry gEntry_84e935a8;
void entryCallback_80e30790();
extern ::game::reg::Entry gEntry_84e935d8;
void entryCallback_8331ed90();
extern ::game::reg::Entry gEntry_84e93638;
void entryCallback_8331f250();
extern ::game::reg::Entry gEntry_84e93668;
void entryCallback_8331f470();
extern ::game::reg::Entry gEntry_84e93698;
void entryCallback_80e611f0();
extern ::game::reg::Entry gEntry_84e936f8;
void entryCallback_80e307e0();
extern ::game::reg::Entry gEntry_84e93728;
void entryCallback_80e30830();
extern ::game::reg::Entry gEntry_84e937e8;
void entryCallback_80e30880();
extern ::game::reg::Entry gEntry_84e93818;
void entryCallback_80e308d0();
extern ::game::reg::Entry gEntry_84e93878;
void entryCallback_80e30920();
extern ::game::reg::Entry gEntry_84e939b8;
void entryCallback_833212b0();
extern ::game::reg::Entry gEntry_84e939e8;
void entryCallback_80e3a540();
extern ::game::reg::Entry gEntry_84e93a18;
void entryCallback_80e30970();
extern ::game::reg::Entry gEntry_84e93a48;
void entryCallback_80e309c0();
extern ::game::reg::Entry gEntry_84e93ab8;
void entryCallback_80e30a10();
extern ::game::reg::Entry gEntry_84e93ae8;
void entryCallback_80e30a60();
extern ::game::reg::Entry gEntry_84e93bd8;
void entryCallback_80e30ab0();
extern ::game::reg::Entry gEntry_84e93c08;
void entryCallback_80e61240();
extern ::game::reg::Entry gEntry_84e93c38;
void entryCallback_83322920();
extern ::game::reg::Entry gEntry_84e93c68;
void entryCallback_80e30b00();
extern ::game::reg::Entry gEntry_84e93cc8;
void entryCallback_833231a0();
extern ::game::reg::Entry gEntry_84e93d58;
void entryCallback_80e30b50();
extern ::game::reg::Entry gEntry_84ea5368;
void entryCallback_837d0820();
}

namespace game::ai {
void registerSeqOneshotSetVisibleDebugTelop() {
    __atomic_store_n(&gEntry_84e91f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e91f78.hash = 0xefc74405;
    gEntry_84e91f78.callback = reinterpret_cast<void*>(&entryCallback_8330cf40);
    gEntry_84e91f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e91f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqSetTimerTextAndAnim() {
    __atomic_store_n(&gEntry_84e91fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e91fa8.hash = 0x154269ab;
    gEntry_84e91fa8.callback = reinterpret_cast<void*>(&entryCallback_80e132a0);
    gEntry_84e91fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e91fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqSyncPlayerEquipmentAndGameData() {
    __atomic_store_n(&gEntry_84e91fd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e91fd8.hash = 0x3969b300;
    gEntry_84e91fd8.callback = reinterpret_cast<void*>(&entryCallback_80e2ff70);
    gEntry_84e91fd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e91fd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqGetPlayerPos() {
    __atomic_store_n(&gEntry_84e92068.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92068.hash = 0x57dff21e;
    gEntry_84e92068.callback = reinterpret_cast<void*>(&entryCallback_80e2ffc0);
    gEntry_84e92068.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92068)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqGetPrequelTimeDivision() {
    __atomic_store_n(&gEntry_84e92098.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92098.hash = 0xb8ae4a2b;
    gEntry_84e92098.callback = reinterpret_cast<void*>(&entryCallback_8330d900);
    gEntry_84e92098.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92098)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryBlackboardOverwriteParamAddBase() {
    __atomic_store_n(&gEntry_84e920c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e920c8.hash = 0x2aef8d09;
    gEntry_84e920c8.callback = reinterpret_cast<void*>(&entryCallback_8330db50);
    gEntry_84e920c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e920c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryBlackboardOverwriteParamAddBool() {
    __atomic_store_n(&gEntry_84e920f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e920f8.hash = 0x351afdea;
    gEntry_84e920f8.callback = reinterpret_cast<void*>(&entryCallback_8330ddd0);
    gEntry_84e920f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e920f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryBlackboardOverwriteParamAddF32() {
    __atomic_store_n(&gEntry_84e92128.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92128.hash = 0xabb76488;
    gEntry_84e92128.callback = reinterpret_cast<void*>(&entryCallback_8330e0c0);
    gEntry_84e92128.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92128)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryBlackboardOverwriteParamAddS32() {
    __atomic_store_n(&gEntry_84e92158.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92158.hash = 0x99fa9712;
    gEntry_84e92158.callback = reinterpret_cast<void*>(&entryCallback_8330e330);
    gEntry_84e92158.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92158)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryBlackboardOverwriteParamAddU32() {
    __atomic_store_n(&gEntry_84e921b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e921b8.hash = 0x23ea6934;
    gEntry_84e921b8.callback = reinterpret_cast<void*>(&entryCallback_8330e6e0);
    gEntry_84e921b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e921b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryCheckEnableUseAmiibo() {
    __atomic_store_n(&gEntry_84e92218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92218.hash = 0x5ae6d1e6;
    gEntry_84e92218.callback = reinterpret_cast<void*>(&entryCallback_80e30010);
    gEntry_84e92218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryControllerGetStick() {
    __atomic_store_n(&gEntry_84e92278.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92278.hash = 0x986a444f;
    gEntry_84e92278.callback = reinterpret_cast<void*>(&entryCallback_8330edd0);
    gEntry_84e92278.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92278)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryControllerReleaseMaskChecker() {
    __atomic_store_n(&gEntry_84e922d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e922d8.hash = 0xe74c7b96;
    gEntry_84e922d8.callback = reinterpret_cast<void*>(&entryCallback_8330f2f0);
    gEntry_84e922d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e922d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryDungeonGetEventProxyRequestActorTrancesiverID() {
    __atomic_store_n(&gEntry_84e92368.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92368.hash = 0x7e864b24;
    gEntry_84e92368.callback = reinterpret_cast<void*>(&entryCallback_8330fc70);
    gEntry_84e92368.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92368)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryEventSubstituteStarterMgrTryGetActor() {
    __atomic_store_n(&gEntry_84e92398.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92398.hash = 0xdc374163;
    gEntry_84e92398.callback = reinterpret_cast<void*>(&entryCallback_80ea4a50);
    gEntry_84e92398.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92398)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGameDataGetManualSaveIndex() {
    __atomic_store_n(&gEntry_84e923f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e923f8.hash = 0xf3e373eb;
    gEntry_84e923f8.callback = reinterpret_cast<void*>(&entryCallback_80e30060);
    gEntry_84e923f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e923f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetBoolFromWorldMgrParam() {
    __atomic_store_n(&gEntry_84e92488.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92488.hash = 0x798dc83a;
    gEntry_84e92488.callback = reinterpret_cast<void*>(&entryCallback_80e3a4f0);
    gEntry_84e92488.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92488)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetButtonInputDirection() {
    __atomic_store_n(&gEntry_84e924b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e924b8.hash = 0xb75175f8;
    gEntry_84e924b8.callback = reinterpret_cast<void*>(&entryCallback_80e300b0);
    gEntry_84e924b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e924b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetCurrentActionGuideType() {
    __atomic_store_n(&gEntry_84e92518.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92518.hash = 0xbb7321bf;
    gEntry_84e92518.callback = reinterpret_cast<void*>(&entryCallback_80e30100);
    gEntry_84e92518.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92518)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetCurrentLocation() {
    __atomic_store_n(&gEntry_84e92578.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92578.hash = 0x1a785783;
    gEntry_84e92578.callback = reinterpret_cast<void*>(&entryCallback_83312000);
    gEntry_84e92578.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92578)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetCurrentWorldMgrParam() {
    __atomic_store_n(&gEntry_84e92608.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92608.hash = 0x8e62fe10;
    gEntry_84e92608.callback = reinterpret_cast<void*>(&entryCallback_80e30150);
    gEntry_84e92608.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92608)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetDate() {
    __atomic_store_n(&gEntry_84e92638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92638.hash = 0xb197bbbc;
    gEntry_84e92638.callback = reinterpret_cast<void*>(&entryCallback_83312970);
    gEntry_84e92638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetDocMinimalPathFromGameBancParamForDebug() {
    __atomic_store_n(&gEntry_84e92668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92668.hash = 0x3e8e6b49;
    gEntry_84e92668.callback = reinterpret_cast<void*>(&entryCallback_80e301a0);
    gEntry_84e92668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetDungeonHintName() {
    __atomic_store_n(&gEntry_84e92698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92698.hash = 0x4dbdf9b0;
    gEntry_84e92698.callback = reinterpret_cast<void*>(&entryCallback_83312e20);
    gEntry_84e92698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetF32FromGameBancParam() {
    __atomic_store_n(&gEntry_84e926c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e926c8.hash = 0xa9aaff61;
    gEntry_84e926c8.callback = reinterpret_cast<void*>(&entryCallback_83313190);
    gEntry_84e926c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e926c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataBase() {
    __atomic_store_n(&gEntry_84e926f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e926f8.hash = 0xe9a87f8e;
    gEntry_84e926f8.callback = reinterpret_cast<void*>(&entryCallback_83313440);
    gEntry_84e926f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e926f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataBoolExp() {
    __atomic_store_n(&gEntry_84e92758.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92758.hash = 0x764dc805;
    gEntry_84e92758.callback = reinterpret_cast<void*>(&entryCallback_83313c30);
    gEntry_84e92758.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92758)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataString16() {
    __atomic_store_n(&gEntry_84e92818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92818.hash = 0x459a3c46;
    gEntry_84e92818.callback = reinterpret_cast<void*>(&entryCallback_833147c0);
    gEntry_84e92818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataString32() {
    __atomic_store_n(&gEntry_84e92848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92848.hash = 0xc304b332;
    gEntry_84e92848.callback = reinterpret_cast<void*>(&entryCallback_83314ba0);
    gEntry_84e92848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataString64() {
    __atomic_store_n(&gEntry_84e92878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92878.hash = 0x22225dd1;
    gEntry_84e92878.callback = reinterpret_cast<void*>(&entryCallback_83314f80);
    gEntry_84e92878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataStruct() {
    __atomic_store_n(&gEntry_84e928a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e928a8.hash = 0x8ebaf157;
    gEntry_84e928a8.callback = reinterpret_cast<void*>(&entryCallback_80eba6f0);
    gEntry_84e928a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e928a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataUInt() {
    __atomic_store_n(&gEntry_84e928d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e928d8.hash = 0x4bb55625;
    gEntry_84e928d8.callback = reinterpret_cast<void*>(&entryCallback_83315640);
    gEntry_84e928d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e928d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameDataVector2() {
    __atomic_store_n(&gEntry_84e92908.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92908.hash = 0x8b7407aa;
    gEntry_84e92908.callback = reinterpret_cast<void*>(&entryCallback_83315a60);
    gEntry_84e92908.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92908)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetGameFrameStepRate() {
    __atomic_store_n(&gEntry_84e92968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92968.hash = 0xff2a70f2;
    gEntry_84e92968.callback = reinterpret_cast<void*>(&entryCallback_80e301f0);
    gEntry_84e92968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetIsPlayerRiding() {
    __atomic_store_n(&gEntry_84e929c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e929c8.hash = 0x5800e173;
    gEntry_84e929c8.callback = reinterpret_cast<void*>(&entryCallback_80e30240);
    gEntry_84e929c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e929c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetIsPlayerRidingTargetGearLimited() {
    __atomic_store_n(&gEntry_84e929f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e929f8.hash = 0x6b80be40;
    gEntry_84e929f8.callback = reinterpret_cast<void*>(&entryCallback_80e30290);
    gEntry_84e929f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e929f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetIsPlayerRidingTargetPrepareJump() {
    __atomic_store_n(&gEntry_84e92a28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92a28.hash = 0x737f4bd8;
    gEntry_84e92a28.callback = reinterpret_cast<void*>(&entryCallback_83316740);
    gEntry_84e92a28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92a28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetLatestSaveIndex() {
    __atomic_store_n(&gEntry_84e92a58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92a58.hash = 0x6546e1dc;
    gEntry_84e92a58.callback = reinterpret_cast<void*>(&entryCallback_80e302e0);
    gEntry_84e92a58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92a58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetNaviAreaHintName() {
    __atomic_store_n(&gEntry_84e92a88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92a88.hash = 0x1f4f0c9f;
    gEntry_84e92a88.callback = reinterpret_cast<void*>(&entryCallback_80ebf8c0);
    gEntry_84e92a88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92a88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetNonStructGameDataBase() {
    __atomic_store_n(&gEntry_84e92ae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92ae8.hash = 0xc3eb4b1b;
    gEntry_84e92ae8.callback = reinterpret_cast<void*>(&entryCallback_83316f80);
    gEntry_84e92ae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92ae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetNonStructGameDataFloat() {
    __atomic_store_n(&gEntry_84e92ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92ba8.hash = 0x10ff881a;
    gEntry_84e92ba8.callback = reinterpret_cast<void*>(&entryCallback_80e611a0);
    gEntry_84e92ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetNonStructGameDataString32() {
    __atomic_store_n(&gEntry_84e92c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92c38.hash = 0xe4a19091;
    gEntry_84e92c38.callback = reinterpret_cast<void*>(&entryCallback_83318060);
    gEntry_84e92c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e92cc8() {
    __atomic_store_n(&gEntry_84e92cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92cc8.hash = 0x6f3da830;
    gEntry_84e92cc8.callback = reinterpret_cast<void*>(&entryCallback_833186b0);
    gEntry_84e92cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e92cf8() {
    __atomic_store_n(&gEntry_84e92cf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92cf8.hash = 0xe4bca2f1;
    gEntry_84e92cf8.callback = reinterpret_cast<void*>(&entryCallback_833189c0);
    gEntry_84e92cf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92cf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetPlayerRidingTargetCurrentGear() {
    __atomic_store_n(&gEntry_84e92db8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92db8.hash = 0x90f140ff;
    gEntry_84e92db8.callback = reinterpret_cast<void*>(&entryCallback_80e30380);
    gEntry_84e92db8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92db8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetSelectedOptionType() {
    __atomic_store_n(&gEntry_84e92e48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92e48.hash = 0x2164c27a;
    gEntry_84e92e48.callback = reinterpret_cast<void*>(&entryCallback_80e303d0);
    gEntry_84e92e48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92e48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetShortCutBGRestFrame() {
    __atomic_store_n(&gEntry_84e92e78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92e78.hash = 0xd3e7e41f;
    gEntry_84e92e78.callback = reinterpret_cast<void*>(&entryCallback_80e30420);
    gEntry_84e92e78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92e78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryGetVector3iFromGameBancParam() {
    __atomic_store_n(&gEntry_84e92f68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92f68.hash = 0x3e49d0a2;
    gEntry_84e92f68.callback = reinterpret_cast<void*>(&entryCallback_8331a350);
    gEntry_84e92f68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92f68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryHasAoCMQ() {
    __atomic_store_n(&gEntry_84e92f98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92f98.hash = 0x97bb1b66;
    gEntry_84e92f98.callback = reinterpret_cast<void*>(&entryCallback_8331a6c0);
    gEntry_84e92f98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92f98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsChangeGameDataBase() {
    __atomic_store_n(&gEntry_84e92ff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e92ff8.hash = 0x5bf688ef;
    gEntry_84e92ff8.callback = reinterpret_cast<void*>(&entryCallback_8331ab90);
    gEntry_84e92ff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e92ff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsChangeNonStructGameDataBase() {
    __atomic_store_n(&gEntry_84e93028.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93028.hash = 0xe329d80d;
    gEntry_84e93028.callback = reinterpret_cast<void*>(&entryCallback_8331af10);
    gEntry_84e93028.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93028)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsChangeNonStructGameDataEnum() {
    __atomic_store_n(&gEntry_84e93058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93058.hash = 0xfd902818;
    gEntry_84e93058.callback = reinterpret_cast<void*>(&entryCallback_8331b200);
    gEntry_84e93058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsChangeNonStructGameDataInt() {
    __atomic_store_n(&gEntry_84e93088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93088.hash = 0x94574f95;
    gEntry_84e93088.callback = reinterpret_cast<void*>(&entryCallback_8331b4d0);
    gEntry_84e93088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsClosableLoadListScreen() {
    __atomic_store_n(&gEntry_84e930b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e930b8.hash = 0x63e6e8bf;
    gEntry_84e930b8.callback = reinterpret_cast<void*>(&entryCallback_80e30470);
    gEntry_84e930b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e930b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsClosablePouch() {
    __atomic_store_n(&gEntry_84e93128.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93128.hash = 0xd0f73661;
    gEntry_84e93128.callback = reinterpret_cast<void*>(&entryCallback_8331bc00);
    gEntry_84e93128.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93128)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsCpuBoostModeFastLoad() {
    __atomic_store_n(&gEntry_84e93158.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93158.hash = 0xfc6bdccb;
    gEntry_84e93158.callback = reinterpret_cast<void*>(&entryCallback_80e304c0);
    gEntry_84e93158.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93158)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsCreatedPouchPlayerChild() {
    __atomic_store_n(&gEntry_84e93188.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93188.hash = 0xe95d25c1;
    gEntry_84e93188.callback = reinterpret_cast<void*>(&entryCallback_80e30510);
    gEntry_84e93188.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93188)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsDisplayMiniMapOnEvent() {
    __atomic_store_n(&gEntry_84e93248.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93248.hash = 0x3d424cfe;
    gEntry_84e93248.callback = reinterpret_cast<void*>(&entryCallback_8331c220);
    gEntry_84e93248.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93248)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsDowningAmiiboButtonOfOption() {
    __atomic_store_n(&gEntry_84e93278.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93278.hash = 0xe0f0bc15;
    gEntry_84e93278.callback = reinterpret_cast<void*>(&entryCallback_80e305b0);
    gEntry_84e93278.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93278)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsEnableRandomPlayerStatus() {
    __atomic_store_n(&gEntry_84e932a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e932a8.hash = 0xd68a1ae8;
    gEntry_84e932a8.callback = reinterpret_cast<void*>(&entryCallback_8331c620);
    gEntry_84e932a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e932a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsExecutingScript() {
    __atomic_store_n(&gEntry_84e93338.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93338.hash = 0xf67a6934;
    gEntry_84e93338.callback = reinterpret_cast<void*>(&entryCallback_80e30600);
    gEntry_84e93338.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93338)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsExistScreen() {
    __atomic_store_n(&gEntry_84e93398.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93398.hash = 0x2c7ff702;
    gEntry_84e93398.callback = reinterpret_cast<void*>(&entryCallback_8331cf50);
    gEntry_84e93398.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93398)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsImportantMenuDetail() {
    __atomic_store_n(&gEntry_84e933c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e933c8.hash = 0x3e1b3290;
    gEntry_84e933c8.callback = reinterpret_cast<void*>(&entryCallback_80e30650);
    gEntry_84e933c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e933c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsInDungeon() {
    __atomic_store_n(&gEntry_84e933f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e933f8.hash = 0x49804113;
    gEntry_84e933f8.callback = reinterpret_cast<void*>(&entryCallback_8331d390);
    gEntry_84e933f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e933f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsLayerVisible() {
    __atomic_store_n(&gEntry_84e93428.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93428.hash = 0xda1b85c4;
    gEntry_84e93428.callback = reinterpret_cast<void*>(&entryCallback_80e306a0);
    gEntry_84e93428.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93428)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsLoadingPause() {
    __atomic_store_n(&gEntry_84e93458.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93458.hash = 0x63f52107;
    gEntry_84e93458.callback = reinterpret_cast<void*>(&entryCallback_8331d900);
    gEntry_84e93458.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93458)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsNaviAppear() {
    __atomic_store_n(&gEntry_84e93488.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93488.hash = 0x6448fa35;
    gEntry_84e93488.callback = reinterpret_cast<void*>(&entryCallback_8331dc00);
    gEntry_84e93488.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93488)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsNaviAreaHint() {
    __atomic_store_n(&gEntry_84e934b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e934b8.hash = 0x1445e37f;
    gEntry_84e934b8.callback = reinterpret_cast<void*>(&entryCallback_80e306f0);
    gEntry_84e934b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e934b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsNaviLockOnHint() {
    __atomic_store_n(&gEntry_84e93518.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93518.hash = 0xa1747a0e;
    gEntry_84e93518.callback = reinterpret_cast<void*>(&entryCallback_80e30740);
    gEntry_84e93518.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93518)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsNeedRequestHintEvent() {
    __atomic_store_n(&gEntry_84e93578.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93578.hash = 0x1f709ad2;
    gEntry_84e93578.callback = reinterpret_cast<void*>(&entryCallback_8331e920);
    gEntry_84e93578.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93578)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsOnAmiiboButtonOfOption() {
    __atomic_store_n(&gEntry_84e935a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e935a8.hash = 0x5fa62bf8;
    gEntry_84e935a8.callback = reinterpret_cast<void*>(&entryCallback_80e30790);
    gEntry_84e935a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e935a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsOpenItemActionWindow() {
    __atomic_store_n(&gEntry_84e935d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e935d8.hash = 0xaef69df0;
    gEntry_84e935d8.callback = reinterpret_cast<void*>(&entryCallback_8331ed90);
    gEntry_84e935d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e935d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsPlayerCalcState() {
    __atomic_store_n(&gEntry_84e93638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93638.hash = 0x6789a7fb;
    gEntry_84e93638.callback = reinterpret_cast<void*>(&entryCallback_8331f250);
    gEntry_84e93638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsPlayerLockOn() {
    __atomic_store_n(&gEntry_84e93668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93668.hash = 0x204f7626;
    gEntry_84e93668.callback = reinterpret_cast<void*>(&entryCallback_8331f470);
    gEntry_84e93668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsPlayingAnim() {
    __atomic_store_n(&gEntry_84e93698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93698.hash = 0x86376383;
    gEntry_84e93698.callback = reinterpret_cast<void*>(&entryCallback_80e611f0);
    gEntry_84e93698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsPlayingTransitionOrInAfterAnim() {
    __atomic_store_n(&gEntry_84e936f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e936f8.hash = 0x99bfd82a;
    gEntry_84e936f8.callback = reinterpret_cast<void*>(&entryCallback_80e307e0);
    gEntry_84e936f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e936f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsPouchTargetEquipmentUserCreationFinishedAll() {
    __atomic_store_n(&gEntry_84e93728.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93728.hash = 0xf185d2c6;
    gEntry_84e93728.callback = reinterpret_cast<void*>(&entryCallback_80e30830);
    gEntry_84e93728.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93728)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsRequestLoseRunningRaceAfterBancChanged() {
    __atomic_store_n(&gEntry_84e937e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e937e8.hash = 0x1dcc360d;
    gEntry_84e937e8.callback = reinterpret_cast<void*>(&entryCallback_80e30880);
    gEntry_84e937e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e937e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsRequestVanishExchangeItemAfterBancChanged() {
    __atomic_store_n(&gEntry_84e93818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93818.hash = 0x1398c404;
    gEntry_84e93818.callback = reinterpret_cast<void*>(&entryCallback_80e308d0);
    gEntry_84e93818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryIsTimerUnvisibleInDreamWorld() {
    __atomic_store_n(&gEntry_84e93878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93878.hash = 0xa54b897d;
    gEntry_84e93878.callback = reinterpret_cast<void*>(&entryCallback_80e30920);
    gEntry_84e93878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryMathLessF32() {
    __atomic_store_n(&gEntry_84e939b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e939b8.hash = 0xfe7861ba;
    gEntry_84e939b8.callback = reinterpret_cast<void*>(&entryCallback_833212b0);
    gEntry_84e939b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e939b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryMathLessS32() {
    __atomic_store_n(&gEntry_84e939e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e939e8.hash = 0xfe2c5565;
    gEntry_84e939e8.callback = reinterpret_cast<void*>(&entryCallback_80e3a540);
    gEntry_84e939e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e939e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryMessageDialogIsOcarina() {
    __atomic_store_n(&gEntry_84e93a18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93a18.hash = 0x830f93bb;
    gEntry_84e93a18.callback = reinterpret_cast<void*>(&entryCallback_80e30970);
    gEntry_84e93a18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93a18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryMessageDialogIsSage() {
    __atomic_store_n(&gEntry_84e93a48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93a48.hash = 0xde26121e;
    gEntry_84e93a48.callback = reinterpret_cast<void*>(&entryCallback_80e309c0);
    gEntry_84e93a48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93a48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryNumDisplayMiniGameVisibleByMenu() {
    __atomic_store_n(&gEntry_84e93ab8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93ab8.hash = 0x1da60978;
    gEntry_84e93ab8.callback = reinterpret_cast<void*>(&entryCallback_80e30a10);
    gEntry_84e93ab8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93ab8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryNumDisplayVisibleByMenu() {
    __atomic_store_n(&gEntry_84e93ae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93ae8.hash = 0x5356fd79;
    gEntry_84e93ae8.callback = reinterpret_cast<void*>(&entryCallback_80e30a60);
    gEntry_84e93ae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93ae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQuerySetUnvisibleTimerScreenOnEvent() {
    __atomic_store_n(&gEntry_84e93bd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93bd8.hash = 0xca97d885;
    gEntry_84e93bd8.callback = reinterpret_cast<void*>(&entryCallback_80e30ab0);
    gEntry_84e93bd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93bd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryStartPosByName() {
    __atomic_store_n(&gEntry_84e93c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93c08.hash = 0x737ae673;
    gEntry_84e93c08.callback = reinterpret_cast<void*>(&entryCallback_80e61240);
    gEntry_84e93c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqQueryStringFormatInt() {
    __atomic_store_n(&gEntry_84e93c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93c38.hash = 0x470d97c7;
    gEntry_84e93c38.callback = reinterpret_cast<void*>(&entryCallback_83322920);
    gEntry_84e93c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSetQueryIsMiniMap() {
    __atomic_store_n(&gEntry_84e93c68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93c68.hash = 0xbc9d619b;
    gEntry_84e93c68.callback = reinterpret_cast<void*>(&entryCallback_80e30b00);
    gEntry_84e93c68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93c68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqSelectorMathCompareFloat() {
    __atomic_store_n(&gEntry_84e93cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93cc8.hash = 0xbd8b43cd;
    gEntry_84e93cc8.callback = reinterpret_cast<void*>(&entryCallback_833231a0);
    gEntry_84e93cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSeqSelectorTimerVisible() {
    __atomic_store_n(&gEntry_84e93d58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e93d58.hash = 0x29cf7e9e;
    gEntry_84e93d58.callback = reinterpret_cast<void*>(&entryCallback_80e30b50);
    gEntry_84e93d58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e93d58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerElement_Alert() {
    __atomic_store_n(&gEntry_84ea5368.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84ea5368.hash = 0xe19c47b5;
    gEntry_84ea5368.callback = reinterpret_cast<void*>(&entryCallback_837d0820);
    gEntry_84ea5368.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84ea5368)));
    ++registry->count;
}
}  // namespace game::ai
