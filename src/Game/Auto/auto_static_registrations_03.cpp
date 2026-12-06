#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84e045d0;
void entryCallback_82839310();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84e04600;
void entryCallback_82839530();
extern ::game::reg::Entry gEntry_84e04640;
void entryCallback_82839a10();
extern ::game::reg::Entry gEntry_84e04670;
void entryCallback_8283a090();
extern ::game::reg::Entry gEntry_84e046a0;
void entryCallback_8283a630();
extern ::game::reg::Entry gEntry_84e046f0;
void entryCallback_8283bb50();
extern ::game::reg::Entry gEntry_84e04720;
void entryCallback_8283c370();
extern ::game::reg::Entry gEntry_84e047e0;
void entryCallback_8283cdf0();
extern ::game::reg::Entry gEntry_84e04870;
void entryCallback_8283f1a0();
extern ::game::reg::Entry gEntry_84e048b0;
void entryCallback_8283fd50();
extern ::game::reg::Entry gEntry_84e048e0;
void entryCallback_828405a0();
extern ::game::reg::Entry gEntry_84e049d0;
void entryCallback_82841240();
extern ::game::reg::Entry gEntry_84e04a00;
void entryCallback_82841700();
extern ::game::reg::Entry gEntry_84e04b70;
void entryCallback_82842ef0();
extern ::game::reg::Entry gEntry_84e04ba0;
void entryCallback_80eb0340();
extern ::game::reg::Entry gEntry_84e04bd0;
void entryCallback_828433b0();
extern ::game::reg::Entry gEntry_84e04cc0;
void entryCallback_82849360();
extern ::game::reg::Entry gEntry_84e04cf0;
void entryCallback_828495b0();
extern ::game::reg::Entry gEntry_84e04de0;
void entryCallback_80e05380();
extern ::game::reg::Entry gEntry_84e04ef0;
void entryCallback_8284ca40();
extern ::game::reg::Entry gEntry_84e04f20;
void entryCallback_8284cd90();
extern ::game::reg::Entry gEntry_84e04fb0;
void entryCallback_8284dfc0();
extern ::game::reg::Entry gEntry_84e05060;
void entryCallback_8284fca0();
extern ::game::reg::Entry gEntry_84e05090;
void entryCallback_8284ff60();
extern ::game::reg::Entry gEntry_84e050f0;
void entryCallback_82850600();
extern ::game::reg::Entry gEntry_84e05120;
void entryCallback_82850870();
extern ::game::reg::Entry gEntry_84e05150;
void entryCallback_82850d50();
extern ::game::reg::Entry gEntry_84e05190;
void entryCallback_828516e0();
extern ::game::reg::Entry gEntry_84e051d0;
void entryCallback_80eb0190();
extern ::game::reg::Entry gEntry_84e05230;
void entryCallback_82851df0();
extern ::game::reg::Entry gEntry_84e05260;
void entryCallback_82852ed0();
extern ::game::reg::Entry gEntry_84e052d0;
void entryCallback_828562f0();
extern ::game::reg::Entry gEntry_84e05340;
void entryCallback_828569a0();
extern ::game::reg::Entry gEntry_84e053e0;
void entryCallback_82858f70();
extern ::game::reg::Entry gEntry_84e05410;
void entryCallback_82859380();
extern ::game::reg::Entry gEntry_84e05530;
void entryCallback_8285b960();
extern ::game::reg::Entry gEntry_84e05590;
void entryCallback_8285c830();
extern ::game::reg::Entry gEntry_84e05620;
void entryCallback_80e05450();
extern ::game::reg::Entry gEntry_84e05890;
void entryCallback_8285ed70();
extern ::game::reg::Entry gEntry_84e058c0;
void entryCallback_8285f260();
extern ::game::reg::Entry gEntry_84e05970;
void entryCallback_80f0ec90();
extern ::game::reg::Entry gEntry_84e059e0;
void entryCallback_80e054f0();
extern ::game::reg::Entry gEntry_84e05a60;
void entryCallback_80f305f0();
extern ::game::reg::Entry gEntry_84e05a90;
void entryCallback_8286a720();
extern ::game::reg::Entry gEntry_84e05c08;
void entryCallback_8286bf80();
extern ::game::reg::Entry gEntry_84e05c38;
void entryCallback_80eb1240();
extern ::game::reg::Entry gEntry_84e05d38;
void entryCallback_8286c890();
extern ::game::reg::Entry gEntry_84e05d98;
void entryCallback_8286d230();
extern ::game::reg::Entry gEntry_84e05dc8;
void entryCallback_8286d6a0();
extern ::game::reg::Entry gEntry_84e05f08;
void entryCallback_828705d0();
extern ::game::reg::Entry gEntry_84e05fa8;
void entryCallback_82871370();
extern ::game::reg::Entry gEntry_84e05fd8;
void entryCallback_80e38420();
extern ::game::reg::Entry gEntry_84e060d8;
void entryCallback_82872710();
extern ::game::reg::Entry gEntry_84e060f8;
void entryCallback_82872d60();
extern ::game::reg::Entry gEntry_84e06128;
void entryCallback_82873a20();
extern ::game::reg::Entry gEntry_84e06168;
void entryCallback_82874260();
extern ::game::reg::Entry gEntry_84e06388;
void entryCallback_828791c0();
extern ::game::reg::Entry gEntry_84e06418;
void entryCallback_8287b5e0();
extern ::game::reg::Entry gEntry_84e06508;
void entryCallback_8287c490();
extern ::game::reg::Entry gEntry_84e065b0;
void entryCallback_80f3e680();
extern ::game::reg::Entry gEntry_84e06638;
void entryCallback_80f36020();
extern ::game::reg::Entry gEntry_84e06738;
void entryCallback_80f4b330();
extern ::game::reg::Entry gEntry_84e06798;
void entryCallback_8287f830();
extern ::game::reg::Entry gEntry_84e067d8;
void entryCallback_828810f0();
extern ::game::reg::Entry gEntry_84e06808;
void entryCallback_828816e0();
extern ::game::reg::Entry gEntry_84e06838;
void entryCallback_82881c90();
extern ::game::reg::Entry gEntry_84e06a58;
void entryCallback_82885820();
extern ::game::reg::Entry gEntry_84e06b68;
void entryCallback_80f12ec0();
extern ::game::reg::Entry gEntry_84e06c08;
void entryCallback_8288b690();
extern ::game::reg::Entry gEntry_84e06c38;
void entryCallback_80e2a4f0();
extern ::game::reg::Entry gEntry_84e06d88;
void entryCallback_8288d1d0();
extern ::game::reg::Entry gEntry_84e06db8;
void entryCallback_8288d500();
extern ::game::reg::Entry gEntry_84e06de8;
void entryCallback_8288d9a0();
extern ::game::reg::Entry gEntry_84e06e48;
void entryCallback_8288f990();
extern ::game::reg::Entry gEntry_84e06f38;
void entryCallback_828909e0();
extern ::game::reg::Entry gEntry_84e07128;
void entryCallback_82897100();
extern ::game::reg::Entry gEntry_84e07158;
void entryCallback_80e05560();
extern ::game::reg::Entry gEntry_84e07188;
void entryCallback_82897aa0();
extern ::game::reg::Entry gEntry_84e071b8;
void entryCallback_82897f40();
extern ::game::reg::Entry gEntry_84e07228;
void entryCallback_8289ad00();
extern ::game::reg::Entry gEntry_84e07288;
void entryCallback_8289c9c0();
extern ::game::reg::Entry gEntry_84e072b8;
void entryCallback_80e2a540();
extern ::game::reg::Entry gEntry_84e07328;
void entryCallback_8289e8d0();
extern ::game::reg::Entry gEntry_84e07358;
void entryCallback_8289ed50();
extern ::game::reg::Entry gEntry_84e07428;
void entryCallback_80e38470();
extern ::game::reg::Entry gEntry_84e07478;
void entryCallback_828a1520();
extern ::game::reg::Entry gEntry_84e074e8;
void entryCallback_828a3130();
extern ::game::reg::Entry gEntry_84e07528;
void entryCallback_828a3530();
extern ::game::reg::Entry gEntry_84e07558;
void entryCallback_828a3720();
extern ::game::reg::Entry gEntry_84e07588;
void entryCallback_828a3ac0();
extern ::game::reg::Entry gEntry_84e075b8;
void entryCallback_828a3f00();
extern ::game::reg::Entry gEntry_84e075e8;
void entryCallback_828a48e0();
extern ::game::reg::Entry gEntry_84e07648;
void entryCallback_828a5df0();
extern ::game::reg::Entry gEntry_84e076e8;
void entryCallback_80f12f70();
extern ::game::reg::Entry gEntry_84e07718;
void entryCallback_80e05600();
extern ::game::reg::Entry gEntry_84e07748;
void entryCallback_80e2a590();
extern ::game::reg::Entry gEntry_84e07818;
void entryCallback_80e05640();
extern ::game::reg::Entry gEntry_84e07848;
void entryCallback_80e384c0();
extern ::game::reg::Entry gEntry_84e07878;
void entryCallback_80e38510();
extern ::game::reg::Entry gEntry_84e078e8;
void entryCallback_80e898c0();
extern ::game::reg::Entry gEntry_84e07918;
void entryCallback_80e38560();
extern ::game::reg::Entry gEntry_84e07b68;
void entryCallback_828ac360();
extern ::game::reg::Entry gEntry_84e07b98;
void entryCallback_828ac780();
extern ::game::reg::Entry gEntry_84e07ca0;
void entryCallback_80f082d0();
extern ::game::reg::Entry gEntry_84e07d30;
void entryCallback_80e056b0();
extern ::game::reg::Entry gEntry_84e07d90;
void entryCallback_80e056f0();
extern ::game::reg::Entry gEntry_84e07dc0;
void entryCallback_80e2a5e0();
extern ::game::reg::Entry gEntry_84e07df0;
void entryCallback_80e5f900();
extern ::game::reg::Entry gEntry_84e07e20;
void entryCallback_80e05730();
extern ::game::reg::Entry gEntry_84e07e50;
void entryCallback_80e2a630();
extern ::game::reg::Entry gEntry_84e07e80;
void entryCallback_80e385b0();
extern ::game::reg::Entry gEntry_84e07eb0;
void entryCallback_80e2a680();
extern ::game::reg::Entry gEntry_84e07ee0;
void entryCallback_80e69680();
extern ::game::reg::Entry gEntry_84e07f10;
void entryCallback_80e38600();
extern ::game::reg::Entry gEntry_84e07f70;
void entryCallback_80e5f950();
extern ::game::reg::Entry gEntry_84e07fa0;
void entryCallback_80e5f9a0();
extern ::game::reg::Entry gEntry_84e07fd0;
void entryCallback_80e696d0();
extern ::game::reg::Entry gEntry_84e08000;
void entryCallback_80e2a6d0();
extern ::game::reg::Entry gEntry_84e08030;
void entryCallback_80e05770();
extern ::game::reg::Entry gEntry_84e080c0;
void entryCallback_80e38650();
extern ::game::reg::Entry gEntry_84e080f0;
void entryCallback_80e386a0();
extern ::game::reg::Entry gEntry_84e08120;
void entryCallback_80e386f0();
extern ::game::reg::Entry gEntry_84e08150;
void entryCallback_80e5f9f0();
extern ::game::reg::Entry gEntry_84e08180;
void entryCallback_80e38740();
extern ::game::reg::Entry gEntry_84e081b0;
void entryCallback_80e2a720();
extern ::game::reg::Entry gEntry_84e081e0;
void entryCallback_80f08320();
extern ::game::reg::Entry gEntry_84e08210;
void entryCallback_828b20b0();
extern ::game::reg::Entry gEntry_84e08240;
void entryCallback_828b2950();
extern ::game::reg::Entry gEntry_84e08290;
void entryCallback_828b2e70();
extern ::game::reg::Entry gEntry_84e082c0;
void entryCallback_828b32e0();
extern ::game::reg::Entry gEntry_84e086d0;
void entryCallback_828b9c40();
extern ::game::reg::Entry gEntry_84e088c0;
void entryCallback_828bf870();
extern ::game::reg::Entry gEntry_84e088f0;
void entryCallback_828bfc10();
extern ::game::reg::Entry gEntry_84e08920;
void entryCallback_828bff00();
extern ::game::reg::Entry gEntry_84e08980;
void entryCallback_828c06b0();
extern ::game::reg::Entry gEntry_84e08ae0;
void entryCallback_828c4020();
extern ::game::reg::Entry gEntry_84e08ba0;
void entryCallback_828c4610();
extern ::game::reg::Entry gEntry_84e08bd0;
void entryCallback_828c4ad0();
extern ::game::reg::Entry gEntry_84e08c30;
void entryCallback_828c5460();
extern ::game::reg::Entry gEntry_84e08cb0;
void entryCallback_828c5990();
extern ::game::reg::Entry gEntry_84e08d10;
void entryCallback_828c6170();
extern ::game::reg::Entry gEntry_84e08da0;
void entryCallback_828c6c30();
extern ::game::reg::Entry gEntry_84e08e00;
void entryCallback_828c7050();
extern ::game::reg::Entry gEntry_84e08f40;
void entryCallback_828c8130();
extern ::game::reg::Entry gEntry_84e09230;
void entryCallback_80f08370();
extern ::game::reg::Entry gEntry_84e092c0;
void entryCallback_80f083c0();
extern ::game::reg::Entry gEntry_84e092f0;
void entryCallback_828c9f80();
extern ::game::reg::Entry gEntry_84e093e0;
void entryCallback_828cace0();
extern ::game::reg::Entry gEntry_84e094d0;
void entryCallback_828cb640();
extern ::game::reg::Entry gEntry_84e09560;
void entryCallback_828cbb10();
extern ::game::reg::Entry gEntry_84e09780;
void entryCallback_828cd0a0();
extern ::game::reg::Entry gEntry_84e098a0;
void entryCallback_828cdb50();
extern ::game::reg::Entry gEntry_84e09990;
void entryCallback_828ce320();
extern ::game::reg::Entry gEntry_84e099f0;
void entryCallback_828ce7a0();
extern ::game::reg::Entry gEntry_84e09ab0;
void entryCallback_828ced20();
extern ::game::reg::Entry gEntry_84e09ba0;
void entryCallback_828cf640();
extern ::game::reg::Entry gEntry_84e09ca0;
void entryCallback_828d0190();
extern ::game::reg::Entry gEntry_84e09d50;
void entryCallback_828d0960();
extern ::game::reg::Entry gEntry_84e09db0;
void entryCallback_828d0ec0();
extern ::game::reg::Entry gEntry_84e09e70;
void entryCallback_828d1990();
extern ::game::reg::Entry gEntry_84e09f60;
void entryCallback_828d2270();
extern ::game::reg::Entry gEntry_84e09fc0;
void entryCallback_828d2780();
extern ::game::reg::Entry gEntry_84e09ff0;
void entryCallback_828d2980();
extern ::game::reg::Entry gEntry_84e0a050;
void entryCallback_828d2dc0();
extern ::game::reg::Entry gEntry_84e0a080;
void entryCallback_828d3050();
extern ::game::reg::Entry gEntry_84e0a0b0;
void entryCallback_828d33a0();
extern ::game::reg::Entry gEntry_84e0a140;
void entryCallback_80e2a890();
extern ::game::reg::Entry gEntry_84e0a170;
void entryCallback_80e38790();
extern ::game::reg::Entry gEntry_84e0a1a0;
void entryCallback_828d42d0();
extern ::game::reg::Entry gEntry_84e0a1d0;
void entryCallback_80f26570();
extern ::game::reg::Entry gEntry_84e0a320;
void entryCallback_80e059f0();
extern ::game::reg::Entry gEntry_84e0a350;
void entryCallback_80e2a8e0();
extern ::game::reg::Entry gEntry_84e0a3e0;
void entryCallback_828d5cc0();
extern ::game::reg::Entry gEntry_84e0a470;
void entryCallback_828d6120();
extern ::game::reg::Entry gEntry_84e0a4a0;
void entryCallback_828d6370();
extern ::game::reg::Entry gEntry_84e0a560;
void entryCallback_828d6bb0();
extern ::game::reg::Entry gEntry_84e0a5f0;
void entryCallback_828d7480();
extern ::game::reg::Entry gEntry_84e0a620;
void entryCallback_828d7710();
extern ::game::reg::Entry gEntry_84e0a650;
void entryCallback_80e05a30();
extern ::game::reg::Entry gEntry_84e0a680;
void entryCallback_80e05a70();
extern ::game::reg::Entry gEntry_84e0a6e0;
void entryCallback_80e2aa50();
extern ::game::reg::Entry gEntry_84e0a710;
void entryCallback_80e05ab0();
extern ::game::reg::Entry gEntry_84e0a7d0;
void entryCallback_828d8b70();
extern ::game::reg::Entry gEntry_84e0a8e0;
void entryCallback_80f265c0();
extern ::game::reg::Entry gEntry_84e0a950;
void entryCallback_828d9ad0();
extern ::game::reg::Entry gEntry_84e0a980;
void entryCallback_828d9ec0();
extern ::game::reg::Entry gEntry_84e0a9b0;
void entryCallback_828da2d0();
extern ::game::reg::Entry gEntry_84e0a9e0;
void entryCallback_828da740();
extern ::game::reg::Entry gEntry_84e0aa70;
void entryCallback_80e05af0();
extern ::game::reg::Entry gEntry_84e0ab30;
void entryCallback_828db600();
extern ::game::reg::Entry gEntry_84e0ab60;
void entryCallback_828db860();
extern ::game::reg::Entry gEntry_84e0abf0;
void entryCallback_80e05b30();
extern ::game::reg::Entry gEntry_84e0ac80;
void entryCallback_80e05ba0();
extern ::game::reg::Entry gEntry_84e0acb0;
void entryCallback_828dd850();
extern ::game::reg::Entry gEntry_84e0ace0;
void entryCallback_80e2aaa0();
extern ::game::reg::Entry gEntry_84e0ad10;
void entryCallback_828ddc20();
extern ::game::reg::Entry gEntry_84e0ad40;
void entryCallback_80f12fc0();
extern ::game::reg::Entry gEntry_84e0aec0;
void entryCallback_80e2aaf0();
extern ::game::reg::Entry gEntry_84e0af50;
void entryCallback_828df640();
extern ::game::reg::Entry gEntry_84e0af80;
void entryCallback_828df8b0();
extern ::game::reg::Entry gEntry_84e0b040;
void entryCallback_828dff30();
extern ::game::reg::Entry gEntry_84e0b0a0;
void entryCallback_828e0350();
extern ::game::reg::Entry gEntry_84e0b0d0;
void entryCallback_828e05a0();
extern ::game::reg::Entry gEntry_84e0b160;
void entryCallback_828e0ea0();
extern ::game::reg::Entry gEntry_84e0b190;
void entryCallback_80e05c80();
extern ::game::reg::Entry gEntry_84e0b1c0;
void entryCallback_80e05cc0();
extern ::game::reg::Entry gEntry_84e0b240;
void entryCallback_80f08530();
extern ::game::reg::Entry gEntry_84e0b420;
void entryCallback_80ef4390();
extern ::game::reg::Entry gEntry_84e0b450;
void entryCallback_828e25d0();
extern ::game::reg::Entry gEntry_84e0b4b0;
void entryCallback_80ef43d0();
extern ::game::reg::Entry gEntry_84e0b570;
void entryCallback_828e3520();
extern ::game::reg::Entry gEntry_84e0b5a0;
void entryCallback_828e3c60();
extern ::game::reg::Entry gEntry_84e0b5d0;
void entryCallback_828e3ea0();
extern ::game::reg::Entry gEntry_84e0b7b0;
void entryCallback_828e47a0();
extern ::game::reg::Entry gEntry_84e0b7f0;
void entryCallback_828e4c90();
extern ::game::reg::Entry gEntry_84e0b8b0;
void entryCallback_828e5c30();
extern ::game::reg::Entry gEntry_84e0b910;
void entryCallback_828e60a0();
extern ::game::reg::Entry gEntry_84e0b9a0;
void entryCallback_828e6730();
extern ::game::reg::Entry gEntry_84e0ba00;
void entryCallback_828e6bd0();
extern ::game::reg::Entry gEntry_84e0ba30;
void entryCallback_828e70a0();
extern ::game::reg::Entry gEntry_84e0ba60;
void entryCallback_828e7290();
extern ::game::reg::Entry gEntry_84e0ba90;
void entryCallback_828e7530();
extern ::game::reg::Entry gEntry_84e0baf0;
void entryCallback_80e05db0();
extern ::game::reg::Entry gEntry_84e0bc50;
void entryCallback_80e89c70();
extern ::game::reg::Entry gEntry_84e0bc80;
void entryCallback_828e9260();
extern ::game::reg::Entry gEntry_84e0bda0;
void entryCallback_80e05e20();
extern ::game::reg::Entry gEntry_84e0bdd0;
void entryCallback_828ea220();
extern ::game::reg::Entry gEntry_84e0be00;
void entryCallback_828ea440();
extern ::game::reg::Entry gEntry_84e0be30;
void entryCallback_828ea7b0();
extern ::game::reg::Entry gEntry_84e0bea0;
void entryCallback_80e05e60();
extern ::game::reg::Entry gEntry_84e0bed0;
void entryCallback_80e05ea0();
extern ::game::reg::Entry gEntry_84e0bf00;
void entryCallback_80e05ee0();
extern ::game::reg::Entry gEntry_84e0bf30;
void entryCallback_80e05f20();
extern ::game::reg::Entry gEntry_84e0bf60;
void entryCallback_80e2ab40();
extern ::game::reg::Entry gEntry_84e0bfc0;
void entryCallback_828eb9d0();
extern ::game::reg::Entry gEntry_84e0c020;
void entryCallback_80e2ab90();
extern ::game::reg::Entry gEntry_84e0c050;
void entryCallback_828ebef0();
extern ::game::reg::Entry gEntry_84e0c0e0;
void entryCallback_828ecdb0();
extern ::game::reg::Entry gEntry_84e0c210;
void entryCallback_828edc30();
extern ::game::reg::Entry gEntry_84e0c2b8;
void entryCallback_828ee770();
extern ::game::reg::Entry gEntry_84e0c2e8;
void entryCallback_80e2abe0();
extern ::game::reg::Entry gEntry_84e0c408;
void entryCallback_828ef8d0();
extern ::game::reg::Entry gEntry_84e0c528;
void entryCallback_828f0dc0();
extern ::game::reg::Entry gEntry_84e0c558;
void entryCallback_828f1220();
extern ::game::reg::Entry gEntry_84e0c648;
void entryCallback_828f1c00();
extern ::game::reg::Entry gEntry_84e0c678;
void entryCallback_828f26a0();
extern ::game::reg::Entry gEntry_84e0c738;
void entryCallback_828f31e0();
extern ::game::reg::Entry gEntry_84e0c768;
void entryCallback_828f36b0();
extern ::game::reg::Entry gEntry_84e0c798;
void entryCallback_828f3950();
extern ::game::reg::Entry gEntry_84e0c7c8;
void entryCallback_828f3c00();
}

namespace game::ai {
void registerExecutePoeCanteraAlphaProc() {
    __atomic_store_n(&gEntry_84e045d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e045d0.hash = 0x395c4c35;
    gEntry_84e045d0.callback = reinterpret_cast<void*>(&entryCallback_82839310);
    gEntry_84e045d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e045d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePoeCanteraFallProc() {
    __atomic_store_n(&gEntry_84e04600.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04600.hash = 0x2b3e3ddc;
    gEntry_84e04600.callback = reinterpret_cast<void*>(&entryCallback_82839530);
    gEntry_84e04600.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04600)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePoeCommonNoCalcSkipModelAlphaProc() {
    __atomic_store_n(&gEntry_84e04640.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04640.hash = 0x94e38a73;
    gEntry_84e04640.callback = reinterpret_cast<void*>(&entryCallback_82839a10);
    gEntry_84e04640.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04640)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e04670() {
    __atomic_store_n(&gEntry_84e04670.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04670.hash = 0xb15bf6d2;
    gEntry_84e04670.callback = reinterpret_cast<void*>(&entryCallback_8283a090);
    gEntry_84e04670.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04670)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePoeHyruleCalcBasePos() {
    __atomic_store_n(&gEntry_84e046a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e046a0.hash = 0x5e08552f;
    gEntry_84e046a0.callback = reinterpret_cast<void*>(&entryCallback_8283a630);
    gEntry_84e046a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e046a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePoeHyruleCalcBasePosOffset() {
    __atomic_store_n(&gEntry_84e046f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e046f0.hash = 0xaa8abb3f;
    gEntry_84e046f0.callback = reinterpret_cast<void*>(&entryCallback_8283bb50);
    gEntry_84e046f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e046f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePoeMegMessageReceiver() {
    __atomic_store_n(&gEntry_84e04720.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04720.hash = 0xe678f505;
    gEntry_84e04720.callback = reinterpret_cast<void*>(&entryCallback_8283c370);
    gEntry_84e04720.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04720)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePushPerceiveDataListToMemory() {
    __atomic_store_n(&gEntry_84e047e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e047e0.hash = 0x7ea110bc;
    gEntry_84e047e0.callback = reinterpret_cast<void*>(&entryCallback_8283cdf0);
    gEntry_84e047e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e047e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedMoveToStraight() {
    __atomic_store_n(&gEntry_84e04870.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04870.hash = 0x1793055b;
    gEntry_84e04870.callback = reinterpret_cast<void*>(&entryCallback_8283f1a0);
    gEntry_84e04870.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04870)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedMoveToTarget() {
    __atomic_store_n(&gEntry_84e048b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e048b0.hash = 0x465857e2;
    gEntry_84e048b0.callback = reinterpret_cast<void*>(&entryCallback_8283fd50);
    gEntry_84e048b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e048b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedRequestControllerRumbleByASEvent() {
    __atomic_store_n(&gEntry_84e048e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e048e0.hash = 0x378dc827;
    gEntry_84e048e0.callback = reinterpret_cast<void*>(&entryCallback_828405a0);
    gEntry_84e048e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e048e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedRequestUpdateBrain() {
    __atomic_store_n(&gEntry_84e049d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e049d0.hash = 0xed8d1848;
    gEntry_84e049d0.callback = reinterpret_cast<void*>(&entryCallback_82841240);
    gEntry_84e049d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e049d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedSetPlayRate() {
    __atomic_store_n(&gEntry_84e04a00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04a00.hash = 0xd144f71e;
    gEntry_84e04a00.callback = reinterpret_cast<void*>(&entryCallback_82841700);
    gEntry_84e04a00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04a00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRagdollReactionsetIsEnableAutoReaction() {
    __atomic_store_n(&gEntry_84e04b70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04b70.hash = 0x85112e8c;
    gEntry_84e04b70.callback = reinterpret_cast<void*>(&entryCallback_82842ef0);
    gEntry_84e04b70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04b70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSimpleRailMove_810594f0() {
    __atomic_store_n(&gEntry_84e04ba0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04ba0.hash = 0x606bedc5;
    gEntry_84e04ba0.callback = reinterpret_cast<void*>(&entryCallback_80eb0340);
    gEntry_84e04ba0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04ba0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCurveRailMove_81059550() {
    __atomic_store_n(&gEntry_84e04bd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04bd0.hash = 0xfd4ca529;
    gEntry_84e04bd0.callback = reinterpret_cast<void*>(&entryCallback_828433b0);
    gEntry_84e04bd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04bd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteReceiveMessageThatFoundFoodToMogurudoBaby() {
    __atomic_store_n(&gEntry_84e04cc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04cc0.hash = 0xcd0ff06a;
    gEntry_84e04cc0.callback = reinterpret_cast<void*>(&entryCallback_82849360);
    gEntry_84e04cc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04cc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRegisterLocatorPosLostWoodBgm() {
    __atomic_store_n(&gEntry_84e04cf0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04cf0.hash = 0x653f72a;
    gEntry_84e04cf0.callback = reinterpret_cast<void*>(&entryCallback_828495b0);
    gEntry_84e04cf0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04cf0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRemoveProjectiles() {
    __atomic_store_n(&gEntry_84e04de0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04de0.hash = 0xed3d82eb;
    gEntry_84e04de0.callback = reinterpret_cast<void*>(&entryCallback_80e05380);
    gEntry_84e04de0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04de0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRequestDeathInsideLava() {
    __atomic_store_n(&gEntry_84e04ef0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04ef0.hash = 0x3ab259de;
    gEntry_84e04ef0.callback = reinterpret_cast<void*>(&entryCallback_8284ca40);
    gEntry_84e04ef0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04ef0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRequestTurnToActor() {
    __atomic_store_n(&gEntry_84e04f20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04f20.hash = 0x6134ccd9;
    gEntry_84e04f20.callback = reinterpret_cast<void*>(&entryCallback_8284cd90);
    gEntry_84e04f20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04f20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRidableRequestWaitingForEventStartInterval() {
    __atomic_store_n(&gEntry_84e04fb0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04fb0.hash = 0x531c0a5f;
    gEntry_84e04fb0.callback = reinterpret_cast<void*>(&entryCallback_8284dfc0);
    gEntry_84e04fb0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04fb0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRiderSetDesiredGear() {
    __atomic_store_n(&gEntry_84e05060.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05060.hash = 0xbfe187db;
    gEntry_84e05060.callback = reinterpret_cast<void*>(&entryCallback_8284fca0);
    gEntry_84e05060.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05060)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRiderSetInput() {
    __atomic_store_n(&gEntry_84e05090.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05090.hash = 0x119ff8b2;
    gEntry_84e05090.callback = reinterpret_cast<void*>(&entryCallback_8284ff60);
    gEntry_84e05090.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05090)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRiderSetTargetPos() {
    __atomic_store_n(&gEntry_84e050f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e050f0.hash = 0xa2501031;
    gEntry_84e050f0.callback = reinterpret_cast<void*>(&entryCallback_82850600);
    gEntry_84e050f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e050f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRidingNPCPlayASInWalk() {
    __atomic_store_n(&gEntry_84e05120.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05120.hash = 0x19d0a1eb;
    gEntry_84e05120.callback = reinterpret_cast<void*>(&entryCallback_82850870);
    gEntry_84e05120.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05120)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRollingRockEmitWaterFallEffect() {
    __atomic_store_n(&gEntry_84e05150.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05150.hash = 0xe0ddd13f;
    gEntry_84e05150.callback = reinterpret_cast<void*>(&entryCallback_82850d50);
    gEntry_84e05150.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05150)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRollingRockGerudoTrainingGroundAddImpulse() {
    __atomic_store_n(&gEntry_84e05190.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05190.hash = 0xc5396495;
    gEntry_84e05190.callback = reinterpret_cast<void*>(&entryCallback_828516e0);
    gEntry_84e05190.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05190)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCurveRailMove_81059bb0() {
    __atomic_store_n(&gEntry_84e051d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e051d0.hash = 0x86224c99;
    gEntry_84e051d0.callback = reinterpret_cast<void*>(&entryCallback_80eb0190);
    gEntry_84e051d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e051d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRollingRockSpawnActorControl() {
    __atomic_store_n(&gEntry_84e05230.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05230.hash = 0x29ecda0b;
    gEntry_84e05230.callback = reinterpret_cast<void*>(&entryCallback_82851df0);
    gEntry_84e05230.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05230)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSimpleRailMove_81059cd0() {
    __atomic_store_n(&gEntry_84e05260.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05260.hash = 0xbc66acf6;
    gEntry_84e05260.callback = reinterpret_cast<void*>(&entryCallback_82852ed0);
    gEntry_84e05260.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05260)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteRupeeCounterView() {
    __atomic_store_n(&gEntry_84e052d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e052d0.hash = 0x23009900;
    gEntry_84e052d0.callback = reinterpret_cast<void*>(&entryCallback_828562f0);
    gEntry_84e052d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e052d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteScrubDekuBrothersMessageReceiver() {
    __atomic_store_n(&gEntry_84e05340.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05340.hash = 0x2fecc606;
    gEntry_84e05340.callback = reinterpret_cast<void*>(&entryCallback_828569a0);
    gEntry_84e05340.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05340)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteScrubForestStageAttackOrderMessageReceiver() {
    __atomic_store_n(&gEntry_84e053e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e053e0.hash = 0x6750501e;
    gEntry_84e053e0.callback = reinterpret_cast<void*>(&entryCallback_82858f70);
    gEntry_84e053e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e053e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteScrubForestStageElderPermitElderEventMessageReceiver() {
    __atomic_store_n(&gEntry_84e05410.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05410.hash = 0x6244c17b;
    gEntry_84e05410.callback = reinterpret_cast<void*>(&entryCallback_82859380);
    gEntry_84e05410.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05410)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSendCapstanMirrorXLinkProperty() {
    __atomic_store_n(&gEntry_84e05530.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05530.hash = 0x37ddc086;
    gEntry_84e05530.callback = reinterpret_cast<void*>(&entryCallback_8285b960);
    gEntry_84e05530.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05530)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSendLikeLikeMouthOpenSLinkProperty() {
    __atomic_store_n(&gEntry_84e05590.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05590.hash = 0x83ce4ed7;
    gEntry_84e05590.callback = reinterpret_cast<void*>(&entryCallback_8285c830);
    gEntry_84e05590.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05590)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSensorHitAttackIdIncrementEachFrame() {
    __atomic_store_n(&gEntry_84e05620.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05620.hash = 0x223510ab;
    gEntry_84e05620.callback = reinterpret_cast<void*>(&entryCallback_80e05450);
    gEntry_84e05620.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05620)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetAddDistanceSoundPortalByRange() {
    __atomic_store_n(&gEntry_84e05890.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05890.hash = 0x7e1e7abb;
    gEntry_84e05890.callback = reinterpret_cast<void*>(&entryCallback_8285ed70);
    gEntry_84e05890.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05890)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetAgonyStoneDungeonRoomID() {
    __atomic_store_n(&gEntry_84e058c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e058c0.hash = 0x9688f9e8;
    gEntry_84e058c0.callback = reinterpret_cast<void*>(&entryCallback_8285f260);
    gEntry_84e058c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e058c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_8105a090() {
    __atomic_store_n(&gEntry_84e05970.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05970.hash = 0x21f79293;
    gEntry_84e05970.callback = reinterpret_cast<void*>(&entryCallback_80f0ec90);
    gEntry_84e05970.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05970)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetDisableSunCamPosForTimeline() {
    __atomic_store_n(&gEntry_84e059e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e059e0.hash = 0xc65ec0c9;
    gEntry_84e059e0.callback = reinterpret_cast<void*>(&entryCallback_80e054f0);
    gEntry_84e059e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e059e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetExtraOrderDecelerateToStop() {
    __atomic_store_n(&gEntry_84e05a60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05a60.hash = 0x5ea96e96;
    gEntry_84e05a60.callback = reinterpret_cast<void*>(&entryCallback_80f305f0);
    gEntry_84e05a60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05a60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetFilterThunderSLink() {
    __atomic_store_n(&gEntry_84e05a90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05a90.hash = 0xaa68259a;
    gEntry_84e05a90.callback = reinterpret_cast<void*>(&entryCallback_8286a720);
    gEntry_84e05a90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05a90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetOneTimeEnemyDamageColor() {
    __atomic_store_n(&gEntry_84e05c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05c08.hash = 0x30001910;
    gEntry_84e05c08.callback = reinterpret_cast<void*>(&entryCallback_8286bf80);
    gEntry_84e05c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetPositionAndRotationConstraint() {
    __atomic_store_n(&gEntry_84e05c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05c38.hash = 0x17f6c83d;
    gEntry_84e05c38.callback = reinterpret_cast<void*>(&entryCallback_80eb1240);
    gEntry_84e05c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetSolarSwitchXLinkProperty() {
    __atomic_store_n(&gEntry_84e05d38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05d38.hash = 0x986fd6eb;
    gEntry_84e05d38.callback = reinterpret_cast<void*>(&entryCallback_8286c890);
    gEntry_84e05d38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05d38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge() {
    __atomic_store_n(&gEntry_84e05d98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05d98.hash = 0x1f04a91e;
    gEntry_84e05d98.callback = reinterpret_cast<void*>(&entryCallback_8286d230);
    gEntry_84e05d98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05d98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteShabomMove() {
    __atomic_store_n(&gEntry_84e05dc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05dc8.hash = 0xd74f4ab3;
    gEntry_84e05dc8.callback = reinterpret_cast<void*>(&entryCallback_8286d6a0);
    gEntry_84e05dc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05dc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteShooterUpdateShootableActorDataOverrideStartPos() {
    __atomic_store_n(&gEntry_84e05f08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05f08.hash = 0xd3ce34a5;
    gEntry_84e05f08.callback = reinterpret_cast<void*>(&entryCallback_828705d0);
    gEntry_84e05f08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05f08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteShopItemSendSoldOutMessage() {
    __atomic_store_n(&gEntry_84e05fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05fa8.hash = 0x809a09f8;
    gEntry_84e05fa8.callback = reinterpret_cast<void*>(&entryCallback_82871370);
    gEntry_84e05fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteShowCaption() {
    __atomic_store_n(&gEntry_84e05fd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05fd8.hash = 0xb6f4733;
    gEntry_84e05fd8.callback = reinterpret_cast<void*>(&entryCallback_80e38420);
    gEntry_84e05fd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05fd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSimpleRailMove_8105a570() {
    __atomic_store_n(&gEntry_84e060d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e060d8.hash = 0xd3e9c8cb;
    gEntry_84e060d8.callback = reinterpret_cast<void*>(&entryCallback_82872710);
    gEntry_84e060d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e060d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSinkFloorMove() {
    __atomic_store_n(&gEntry_84e060f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e060f8.hash = 0xd6b18ca6;
    gEntry_84e060f8.callback = reinterpret_cast<void*>(&entryCallback_82872d60);
    gEntry_84e060f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e060f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSkullKidSetDirectionAngle() {
    __atomic_store_n(&gEntry_84e06128.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06128.hash = 0x16dc629a;
    gEntry_84e06128.callback = reinterpret_cast<void*>(&entryCallback_82873a20);
    gEntry_84e06128.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06128)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSkullKidSetStrafeDir() {
    __atomic_store_n(&gEntry_84e06168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06168.hash = 0x6946a240;
    gEntry_84e06168.callback = reinterpret_cast<void*>(&entryCallback_82874260);
    gEntry_84e06168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSliderBoxControl() {
    __atomic_store_n(&gEntry_84e06388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06388.hash = 0x2637facd;
    gEntry_84e06388.callback = reinterpret_cast<void*>(&entryCallback_828791c0);
    gEntry_84e06388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSoundBgmFade() {
    __atomic_store_n(&gEntry_84e06418.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06418.hash = 0x529bd568;
    gEntry_84e06418.callback = reinterpret_cast<void*>(&entryCallback_8287b5e0);
    gEntry_84e06418.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06418)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSoundPortal() {
    __atomic_store_n(&gEntry_84e06508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06508.hash = 0x98e4bdc2;
    gEntry_84e06508.callback = reinterpret_cast<void*>(&entryCallback_8287c490);
    gEntry_84e06508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSoundSettingLayerInfoBase() {
    __atomic_store_n(&gEntry_84e065b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e065b0.hash = 0xda13a7c9;
    gEntry_84e065b0.callback = reinterpret_cast<void*>(&entryCallback_80f3e680);
    gEntry_84e065b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e065b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSoundWaitForEventSoundFinishded() {
    __atomic_store_n(&gEntry_84e06638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06638.hash = 0x42f6e3ef;
    gEntry_84e06638.callback = reinterpret_cast<void*>(&entryCallback_80f36020);
    gEntry_84e06638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_8105ab70() {
    __atomic_store_n(&gEntry_84e06738.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06738.hash = 0xd2005374;
    gEntry_84e06738.callback = reinterpret_cast<void*>(&entryCallback_80f4b330);
    gEntry_84e06738.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06738)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSpoutLavaControlRigidBody() {
    __atomic_store_n(&gEntry_84e06798.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06798.hash = 0x17fc396d;
    gEntry_84e06798.callback = reinterpret_cast<void*>(&entryCallback_8287f830);
    gEntry_84e06798.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06798)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSpoutLavaControlSound() {
    __atomic_store_n(&gEntry_84e067d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e067d8.hash = 0xc2601e34;
    gEntry_84e067d8.callback = reinterpret_cast<void*>(&entryCallback_828810f0);
    gEntry_84e067d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e067d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSpringOutEnemyDelete() {
    __atomic_store_n(&gEntry_84e06808.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06808.hash = 0x52550725;
    gEntry_84e06808.callback = reinterpret_cast<void*>(&entryCallback_828816e0);
    gEntry_84e06808.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06808)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSpringPistonReceiveMessage() {
    __atomic_store_n(&gEntry_84e06838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06838.hash = 0x16774889;
    gEntry_84e06838.callback = reinterpret_cast<void*>(&entryCallback_82881c90);
    gEntry_84e06838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteStingerAttackAngleControl() {
    __atomic_store_n(&gEntry_84e06a58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06a58.hash = 0x94d2e65f;
    gEntry_84e06a58.callback = reinterpret_cast<void*>(&entryCallback_82885820);
    gEntry_84e06a58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06a58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSweepOutTemporarySetSweepOutDir() {
    __atomic_store_n(&gEntry_84e06b68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06b68.hash = 0xc6a15cb3;
    gEntry_84e06b68.callback = reinterpret_cast<void*>(&entryCallback_80f12ec0);
    gEntry_84e06b68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06b68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSyncPlacementWithMaterialAnimation() {
    __atomic_store_n(&gEntry_84e06c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06c08.hash = 0x4b94a9ec;
    gEntry_84e06c08.callback = reinterpret_cast<void*>(&entryCallback_8288b690);
    gEntry_84e06c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSystemSetCpuBoostModeFastLoad() {
    __atomic_store_n(&gEntry_84e06c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06c38.hash = 0xc98d803f;
    gEntry_84e06c38.callback = reinterpret_cast<void*>(&entryCallback_80e2a4f0);
    gEntry_84e06c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTektiteEdgeSlip() {
    __atomic_store_n(&gEntry_84e06d88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06d88.hash = 0xf497243b;
    gEntry_84e06d88.callback = reinterpret_cast<void*>(&entryCallback_8288d1d0);
    gEntry_84e06d88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06d88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTektiteJumpWaitPosition() {
    __atomic_store_n(&gEntry_84e06db8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06db8.hash = 0x97b1e9fc;
    gEntry_84e06db8.callback = reinterpret_cast<void*>(&entryCallback_8288d500);
    gEntry_84e06db8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06db8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTektiteUtility() {
    __atomic_store_n(&gEntry_84e06de8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06de8.hash = 0xf249de06;
    gEntry_84e06de8.callback = reinterpret_cast<void*>(&entryCallback_8288d9a0);
    gEntry_84e06de8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06de8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTektiteWanderWait() {
    __atomic_store_n(&gEntry_84e06e48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06e48.hash = 0x6d9185d1;
    gEntry_84e06e48.callback = reinterpret_cast<void*>(&entryCallback_8288f990);
    gEntry_84e06e48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06e48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTestSample() {
    __atomic_store_n(&gEntry_84e06f38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e06f38.hash = 0x3caa5ac8;
    gEntry_84e06f38.callback = reinterpret_cast<void*>(&entryCallback_828909e0);
    gEntry_84e06f38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e06f38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTorchSlugMaterial() {
    __atomic_store_n(&gEntry_84e07128.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07128.hash = 0xe8557d49;
    gEntry_84e07128.callback = reinterpret_cast<void*>(&entryCallback_82897100);
    gEntry_84e07128.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07128)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTraverseAround() {
    __atomic_store_n(&gEntry_84e07158.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07158.hash = 0xa4eed495;
    gEntry_84e07158.callback = reinterpret_cast<void*>(&entryCallback_80e05560);
    gEntry_84e07158.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07158)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTrickyDoorPushObject() {
    __atomic_store_n(&gEntry_84e07188.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07188.hash = 0x898b8719;
    gEntry_84e07188.callback = reinterpret_cast<void*>(&entryCallback_82897aa0);
    gEntry_84e07188.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07188)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTwinrovaAnimeDrivenStop() {
    __atomic_store_n(&gEntry_84e071b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e071b8.hash = 0x51b5b4e4;
    gEntry_84e071b8.callback = reinterpret_cast<void*>(&entryCallback_82897f40);
    gEntry_84e071b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e071b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteTwinrovaDownChangeRigidBodyEnableLayerMask() {
    __atomic_store_n(&gEntry_84e07228.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07228.hash = 0x8cf6de11;
    gEntry_84e07228.callback = reinterpret_cast<void*>(&entryCallback_8289ad00);
    gEntry_84e07228.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07228)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpDownLiftDeathCheckAndRequest() {
    __atomic_store_n(&gEntry_84e07288.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07288.hash = 0xfd1bab98;
    gEntry_84e07288.callback = reinterpret_cast<void*>(&entryCallback_8289c9c0);
    gEntry_84e07288.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07288)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdate3DUICamera() {
    __atomic_store_n(&gEntry_84e072b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e072b8.hash = 0x2d716b48;
    gEntry_84e072b8.callback = reinterpret_cast<void*>(&entryCallback_80e2a540);
    gEntry_84e072b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e072b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateFireTempleLavaSoundShape() {
    __atomic_store_n(&gEntry_84e07328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07328.hash = 0xd9f67015;
    gEntry_84e07328.callback = reinterpret_cast<void*>(&entryCallback_8289e8d0);
    gEntry_84e07328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateFlockCucco() {
    __atomic_store_n(&gEntry_84e07358.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07358.hash = 0x8109b453;
    gEntry_84e07358.callback = reinterpret_cast<void*>(&entryCallback_8289ed50);
    gEntry_84e07358.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07358)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateImportantMenuBaseActor() {
    __atomic_store_n(&gEntry_84e07428.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07428.hash = 0xb6a68fa1;
    gEntry_84e07428.callback = reinterpret_cast<void*>(&entryCallback_80e38470);
    gEntry_84e07428.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07428)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateMorphasSoundShape() {
    __atomic_store_n(&gEntry_84e07478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07478.hash = 0x9439d717;
    gEntry_84e07478.callback = reinterpret_cast<void*>(&entryCallback_828a1520);
    gEntry_84e07478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateTitleLogoActor() {
    __atomic_store_n(&gEntry_84e074e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e074e8.hash = 0xa83e4186;
    gEntry_84e074e8.callback = reinterpret_cast<void*>(&entryCallback_828a3130);
    gEntry_84e074e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e074e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteUpdateTorchSubtype() {
    __atomic_store_n(&gEntry_84e07528.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07528.hash = 0x19b60799;
    gEntry_84e07528.callback = reinterpret_cast<void*>(&entryCallback_828a3530);
    gEntry_84e07528.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07528)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteVisibleOnOffEffect() {
    __atomic_store_n(&gEntry_84e07558.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07558.hash = 0x43bdcc8f;
    gEntry_84e07558.callback = reinterpret_cast<void*>(&entryCallback_828a3720);
    gEntry_84e07558.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07558)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteVolvagiaAppearSignReceiveMessage() {
    __atomic_store_n(&gEntry_84e07588.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07588.hash = 0x26064b17;
    gEntry_84e07588.callback = reinterpret_cast<void*>(&entryCallback_828a3ac0);
    gEntry_84e07588.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07588)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteVolvagiaCalcAnimeDrivenTurn() {
    __atomic_store_n(&gEntry_84e075b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e075b8.hash = 0x98b04f78;
    gEntry_84e075b8.callback = reinterpret_cast<void*>(&entryCallback_828a3f00);
    gEntry_84e075b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e075b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteVolvagiaFireBreathFieldManager() {
    __atomic_store_n(&gEntry_84e075e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e075e8.hash = 0xf781605f;
    gEntry_84e075e8.callback = reinterpret_cast<void*>(&entryCallback_828a48e0);
    gEntry_84e075e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e075e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteVolvagiaPhysicsRigidBodyRotateToTargetForwardDir() {
    __atomic_store_n(&gEntry_84e07648.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07648.hash = 0x4b5c66a2;
    gEntry_84e07648.callback = reinterpret_cast<void*>(&entryCallback_828a5df0);
    gEntry_84e07648.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07648)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitCloseScreen() {
    __atomic_store_n(&gEntry_84e076e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e076e8.hash = 0xffd0b7cd;
    gEntry_84e076e8.callback = reinterpret_cast<void*>(&entryCallback_80f12f70);
    gEntry_84e076e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e076e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitCompleteMessageDialog() {
    __atomic_store_n(&gEntry_84e07718.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07718.hash = 0xeae14924;
    gEntry_84e07718.callback = reinterpret_cast<void*>(&entryCallback_80e05600);
    gEntry_84e07718.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07718)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitCreateActor() {
    __atomic_store_n(&gEntry_84e07748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07748.hash = 0xc7a94053;
    gEntry_84e07748.callback = reinterpret_cast<void*>(&entryCallback_80e2a590);
    gEntry_84e07748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitForLoadPreComputedCulling() {
    __atomic_store_n(&gEntry_84e07818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07818.hash = 0x5c2d4e57;
    gEntry_84e07818.callback = reinterpret_cast<void*>(&entryCallback_80e05640);
    gEntry_84e07818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitFrameOrInput() {
    __atomic_store_n(&gEntry_84e07848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07848.hash = 0x203539f1;
    gEntry_84e07848.callback = reinterpret_cast<void*>(&entryCallback_80e384c0);
    gEntry_84e07848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitFrameOrSkip() {
    __atomic_store_n(&gEntry_84e07878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07878.hash = 0x72298e2;
    gEntry_84e07878.callback = reinterpret_cast<void*>(&entryCallback_80e38510);
    gEntry_84e07878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitInputTrue() {
    __atomic_store_n(&gEntry_84e078e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e078e8.hash = 0xd6326d15;
    gEntry_84e078e8.callback = reinterpret_cast<void*>(&entryCallback_80e898c0);
    gEntry_84e078e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e078e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitLoadScreen() {
    __atomic_store_n(&gEntry_84e07918.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07918.hash = 0xf4889536;
    gEntry_84e07918.callback = reinterpret_cast<void*>(&entryCallback_80e38560);
    gEntry_84e07918.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07918)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWallmasterAppearEffectEmit() {
    __atomic_store_n(&gEntry_84e07b68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07b68.hash = 0x7825da43;
    gEntry_84e07b68.callback = reinterpret_cast<void*>(&entryCallback_828ac360);
    gEntry_84e07b68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07b68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWallmasterAttackSignEffectEmit() {
    __atomic_store_n(&gEntry_84e07b98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07b98.hash = 0x175ec191;
    gEntry_84e07b98.callback = reinterpret_cast<void*>(&entryCallback_828ac780);
    gEntry_84e07b98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07b98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmChangePalette() {
    __atomic_store_n(&gEntry_84e07ca0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07ca0.hash = 0x29866f03;
    gEntry_84e07ca0.callback = reinterpret_cast<void*>(&entryCallback_80f082d0);
    gEntry_84e07ca0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07ca0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmRequestImmTrans() {
    __atomic_store_n(&gEntry_84e07d30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07d30.hash = 0x1d0b2e00;
    gEntry_84e07d30.callback = reinterpret_cast<void*>(&entryCallback_80e056b0);
    gEntry_84e07d30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07d30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmResetEnvPaletteForFlowchart() {
    __atomic_store_n(&gEntry_84e07d90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07d90.hash = 0x4876552c;
    gEntry_84e07d90.callback = reinterpret_cast<void*>(&entryCallback_80e056f0);
    gEntry_84e07d90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07d90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmResetWindForFlowchart() {
    __atomic_store_n(&gEntry_84e07dc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07dc0.hash = 0x5256ea75;
    gEntry_84e07dc0.callback = reinterpret_cast<void*>(&entryCallback_80e2a5e0);
    gEntry_84e07dc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07dc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetCloudAlphaTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e07df0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07df0.hash = 0x37594f90;
    gEntry_84e07df0.callback = reinterpret_cast<void*>(&entryCallback_80e5f900);
    gEntry_84e07df0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07df0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetCloudShadowOffForTimeline() {
    __atomic_store_n(&gEntry_84e07e20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07e20.hash = 0xe175f686;
    gEntry_84e07e20.callback = reinterpret_cast<void*>(&entryCallback_80e05730);
    gEntry_84e07e20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07e20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetCloudShadowPos() {
    __atomic_store_n(&gEntry_84e07e50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07e50.hash = 0xed7dfd83;
    gEntry_84e07e50.callback = reinterpret_cast<void*>(&entryCallback_80e2a630);
    gEntry_84e07e50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07e50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetCloudShape() {
    __atomic_store_n(&gEntry_84e07e80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07e80.hash = 0x2291badb;
    gEntry_84e07e80.callback = reinterpret_cast<void*>(&entryCallback_80e385b0);
    gEntry_84e07e80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07e80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetDemoPaletteForTimeline() {
    __atomic_store_n(&gEntry_84e07eb0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07eb0.hash = 0x87bde1f9;
    gEntry_84e07eb0.callback = reinterpret_cast<void*>(&entryCallback_80e2a680);
    gEntry_84e07eb0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07eb0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetDemoPaletteTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e07ee0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07ee0.hash = 0xd57891cf;
    gEntry_84e07ee0.callback = reinterpret_cast<void*>(&entryCallback_80e69680);
    gEntry_84e07ee0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07ee0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetDepthShadowTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e07f10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07f10.hash = 0x90cbc31;
    gEntry_84e07f10.callback = reinterpret_cast<void*>(&entryCallback_80e38600);
    gEntry_84e07f10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07f10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetEnvPaletteForFlowchart() {
    __atomic_store_n(&gEntry_84e07f70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07f70.hash = 0x4ed486ed;
    gEntry_84e07f70.callback = reinterpret_cast<void*>(&entryCallback_80e5f950);
    gEntry_84e07f70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07f70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetEnvPaletteForTimeline() {
    __atomic_store_n(&gEntry_84e07fa0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07fa0.hash = 0xdbdcd9e;
    gEntry_84e07fa0.callback = reinterpret_cast<void*>(&entryCallback_80e5f9a0);
    gEntry_84e07fa0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07fa0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetEnvPaletteTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e07fd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07fd0.hash = 0x4b25fae9;
    gEntry_84e07fd0.callback = reinterpret_cast<void*>(&entryCallback_80e696d0);
    gEntry_84e07fd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07fd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetLunarAgeForTimeline() {
    __atomic_store_n(&gEntry_84e08000.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08000.hash = 0xac785032;
    gEntry_84e08000.callback = reinterpret_cast<void*>(&entryCallback_80e2a6d0);
    gEntry_84e08000.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08000)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetSunMoonModelInvisibleForTimeline() {
    __atomic_store_n(&gEntry_84e08030.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08030.hash = 0x77c9aa0c;
    gEntry_84e08030.callback = reinterpret_cast<void*>(&entryCallback_80e05770);
    gEntry_84e08030.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08030)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWeatherTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e080c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e080c0.hash = 0x621b25b7;
    gEntry_84e080c0.callback = reinterpret_cast<void*>(&entryCallback_80e38650);
    gEntry_84e080c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e080c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWindForFlowchart() {
    __atomic_store_n(&gEntry_84e080f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e080f0.hash = 0x7b9af75d;
    gEntry_84e080f0.callback = reinterpret_cast<void*>(&entryCallback_80e386a0);
    gEntry_84e080f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e080f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWindForTimeline() {
    __atomic_store_n(&gEntry_84e08120.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08120.hash = 0xf76acc3e;
    gEntry_84e08120.callback = reinterpret_cast<void*>(&entryCallback_80e386f0);
    gEntry_84e08120.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08120)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWindTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e08150.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08150.hash = 0x7c38f0d5;
    gEntry_84e08150.callback = reinterpret_cast<void*>(&entryCallback_80e5f9f0);
    gEntry_84e08150.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08150)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWorldBaseParamForTimeline() {
    __atomic_store_n(&gEntry_84e08180.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08180.hash = 0xe1d5a922;
    gEntry_84e08180.callback = reinterpret_cast<void*>(&entryCallback_80e38740);
    gEntry_84e08180.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08180)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetWorldShadowForTimeline() {
    __atomic_store_n(&gEntry_84e081b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e081b0.hash = 0x2c8b4145;
    gEntry_84e081b0.callback = reinterpret_cast<void*>(&entryCallback_80e2a720);
    gEntry_84e081b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e081b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_8105c7f0() {
    __atomic_store_n(&gEntry_84e081e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e081e0.hash = 0x708433ad;
    gEntry_84e081e0.callback = reinterpret_cast<void*>(&entryCallback_80f08320);
    gEntry_84e081e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e081e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWoodTargetHit() {
    __atomic_store_n(&gEntry_84e08210.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08210.hash = 0xbc3f673c;
    gEntry_84e08210.callback = reinterpret_cast<void*>(&entryCallback_828b20b0);
    gEntry_84e08210.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08210)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWorldMgrThunderMgrOverwriteLightningRot() {
    __atomic_store_n(&gEntry_84e08240.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08240.hash = 0x6cc179df;
    gEntry_84e08240.callback = reinterpret_cast<void*>(&entryCallback_828b2950);
    gEntry_84e08240.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08240)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteXLinkMorphaSplashEmit() {
    __atomic_store_n(&gEntry_84e08290.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08290.hash = 0xa1110a7a;
    gEntry_84e08290.callback = reinterpret_cast<void*>(&entryCallback_828b2e70);
    gEntry_84e08290.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08290)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteXLinkMorphaVortexEmit() {
    __atomic_store_n(&gEntry_84e082c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e082c0.hash = 0x7b96be83;
    gEntry_84e082c0.callback = reinterpret_cast<void*>(&entryCallback_828b32e0);
    gEntry_84e082c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e082c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonPerceptionFavoriteFoodTargetSearchAndMemoryModule_8105c9d0() {
    __atomic_store_n(&gEntry_84e086d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e086d0.hash = 0x57231;
    gEntry_84e086d0.callback = reinterpret_cast<void*>(&entryCallback_828b9c40);
    gEntry_84e086d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e086d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerPathFindingRequestPathIfGoalChangesWithTargetSlotModule() {
    __atomic_store_n(&gEntry_84e088c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e088c0.hash = 0xc6758571;
    gEntry_84e088c0.callback = reinterpret_cast<void*>(&entryCallback_828bf870);
    gEntry_84e088c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e088c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerPathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule() {
    __atomic_store_n(&gEntry_84e088f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e088f0.hash = 0x985f9a2c;
    gEntry_84e088f0.callback = reinterpret_cast<void*>(&entryCallback_828bfc10);
    gEntry_84e088f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e088f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerPathFindingUserCheckLineOfSightModule() {
    __atomic_store_n(&gEntry_84e08920.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08920.hash = 0x4afa1c57;
    gEntry_84e08920.callback = reinterpret_cast<void*>(&entryCallback_828bff00);
    gEntry_84e08920.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08920)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerPathFindingUserHandlePathFindingModule() {
    __atomic_store_n(&gEntry_84e08980.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08980.hash = 0x95a9b36d;
    gEntry_84e08980.callback = reinterpret_cast<void*>(&entryCallback_828c06b0);
    gEntry_84e08980.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08980)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerTurnToModule() {
    __atomic_store_n(&gEntry_84e08ae0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08ae0.hash = 0xa9787f18;
    gEntry_84e08ae0.callback = reinterpret_cast<void*>(&entryCallback_828c4020);
    gEntry_84e08ae0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08ae0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void register_LocalModule_3141d4b9dbd3Module() {
    __atomic_store_n(&gEntry_84e08ba0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08ba0.hash = 0xf628df18;
    gEntry_84e08ba0.callback = reinterpret_cast<void*>(&entryCallback_828c4610);
    gEntry_84e08ba0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08ba0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void register_LocalModule_8fa3177099afModule() {
    __atomic_store_n(&gEntry_84e08bd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08bd0.hash = 0x21a4b49f;
    gEntry_84e08bd0.callback = reinterpret_cast<void*>(&entryCallback_828c4ad0);
    gEntry_84e08bd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08bd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerexecuteDebugEntryString() {
    __atomic_store_n(&gEntry_84e08c30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08c30.hash = 0x4cd39aa5;
    gEntry_84e08c30.callback = reinterpret_cast<void*>(&entryCallback_828c5460);
    gEntry_84e08c30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08c30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos() {
    __atomic_store_n(&gEntry_84e08cb0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08cb0.hash = 0x870ca797;
    gEntry_84e08cb0.callback = reinterpret_cast<void*>(&entryCallback_828c5990);
    gEntry_84e08cb0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08cb0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePhysicsAliasSensorShapeCompoundChangeEnable() {
    __atomic_store_n(&gEntry_84e08d10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08d10.hash = 0xd366a0df;
    gEntry_84e08d10.callback = reinterpret_cast<void*>(&entryCallback_828c6170);
    gEntry_84e08d10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08d10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOnShotPhysicsCctEnableChainController() {
    __atomic_store_n(&gEntry_84e08da0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08da0.hash = 0xe7a05df2;
    gEntry_84e08da0.callback = reinterpret_cast<void*>(&entryCallback_828c6c30);
    gEntry_84e08da0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08da0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOnShotStartWindFlowRadial() {
    __atomic_store_n(&gEntry_84e08e00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08e00.hash = 0x6be32ab1;
    gEntry_84e08e00.callback = reinterpret_cast<void*>(&entryCallback_828c7050);
    gEntry_84e08e00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08e00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleChangePhysicsSettingBase() {
    __atomic_store_n(&gEntry_84e08f40.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08f40.hash = 0x89cc7840;
    gEntry_84e08f40.callback = reinterpret_cast<void*>(&entryCallback_828c8130);
    gEntry_84e08f40.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08f40)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleRailTraceSetForceCalcRate() {
    __atomic_store_n(&gEntry_84e09230.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09230.hash = 0x3dfe7b35;
    gEntry_84e09230.callback = reinterpret_cast<void*>(&entryCallback_80f08370);
    gEntry_84e09230.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09230)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleRailTraceSetMoveToRatePosDist() {
    __atomic_store_n(&gEntry_84e092c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e092c0.hash = 0x71e0ee12;
    gEntry_84e092c0.callback = reinterpret_cast<void*>(&entryCallback_80f083c0);
    gEntry_84e092c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e092c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleReflectSectionFlagChange() {
    __atomic_store_n(&gEntry_84e092f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e092f0.hash = 0x68ffe49d;
    gEntry_84e092f0.callback = reinterpret_cast<void*>(&entryCallback_828c9f80);
    gEntry_84e092f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e092f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleResetLastInterestReceiveInfo() {
    __atomic_store_n(&gEntry_84e093e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e093e0.hash = 0x2bc03103;
    gEntry_84e093e0.callback = reinterpret_cast<void*>(&entryCallback_828cace0);
    gEntry_84e093e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e093e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleSetAfterTerrorTimer() {
    __atomic_store_n(&gEntry_84e094d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e094d0.hash = 0xa175cae9;
    gEntry_84e094d0.callback = reinterpret_cast<void*>(&entryCallback_828cb640);
    gEntry_84e094d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e094d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleSetFlyMoveFirstRailPointIndex() {
    __atomic_store_n(&gEntry_84e09560.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09560.hash = 0x293d76ba;
    gEntry_84e09560.callback = reinterpret_cast<void*>(&entryCallback_828cbb10);
    gEntry_84e09560.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09560)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleSetReactionDelayTimer() {
    __atomic_store_n(&gEntry_84e09780.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09780.hash = 0xd8d3790;
    gEntry_84e09780.callback = reinterpret_cast<void*>(&entryCallback_828cd0a0);
    gEntry_84e09780.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09780)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAIScheduleTryResetCurrentRailTrace() {
    __atomic_store_n(&gEntry_84e098a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e098a0.hash = 0x5a0d378b;
    gEntry_84e098a0.callback = reinterpret_cast<void*>(&entryCallback_828cdb50);
    gEntry_84e098a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e098a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotASChangeKakashiDancePartialSetting() {
    __atomic_store_n(&gEntry_84e09990.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09990.hash = 0xa7a446d5;
    gEntry_84e09990.callback = reinterpret_cast<void*>(&entryCallback_828ce320);
    gEntry_84e09990.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09990)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotASControllerResetPartial() {
    __atomic_store_n(&gEntry_84e099f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e099f0.hash = 0x35e363bd;
    gEntry_84e099f0.callback = reinterpret_cast<void*>(&entryCallback_828ce7a0);
    gEntry_84e099f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e099f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotASPlayWithSkipUpdate() {
    __atomic_store_n(&gEntry_84e09ab0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09ab0.hash = 0xace53a8c;
    gEntry_84e09ab0.callback = reinterpret_cast<void*>(&entryCallback_828ced20);
    gEntry_84e09ab0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09ab0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotASSetFrame() {
    __atomic_store_n(&gEntry_84e09ba0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09ba0.hash = 0x3759f49a;
    gEntry_84e09ba0.callback = reinterpret_cast<void*>(&entryCallback_828cf640);
    gEntry_84e09ba0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09ba0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorHolderProcess() {
    __atomic_store_n(&gEntry_84e09ca0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09ca0.hash = 0xcd7def0c;
    gEntry_84e09ca0.callback = reinterpret_cast<void*>(&entryCallback_828d0190);
    gEntry_84e09ca0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09ca0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorHolderSetF32ToBlackboard() {
    __atomic_store_n(&gEntry_84e09d50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09d50.hash = 0x61312fae;
    gEntry_84e09d50.callback = reinterpret_cast<void*>(&entryCallback_828d0960);
    gEntry_84e09d50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09d50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorHolderTryConnectActor() {
    __atomic_store_n(&gEntry_84e09db0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09db0.hash = 0xd7296cb1;
    gEntry_84e09db0.callback = reinterpret_cast<void*>(&entryCallback_828d0ec0);
    gEntry_84e09db0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09db0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorPositionCalculatorResetOtherActorLookPos() {
    __atomic_store_n(&gEntry_84e09e70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09e70.hash = 0x603a40a4;
    gEntry_84e09e70.callback = reinterpret_cast<void*>(&entryCallback_828d1990);
    gEntry_84e09e70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09e70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorRequestSleep() {
    __atomic_store_n(&gEntry_84e09f60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09f60.hash = 0x352e27f4;
    gEntry_84e09f60.callback = reinterpret_cast<void*>(&entryCallback_828d2270);
    gEntry_84e09f60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09f60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorResetHomePosAndRot() {
    __atomic_store_n(&gEntry_84e09fc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09fc0.hash = 0xfa54c95;
    gEntry_84e09fc0.callback = reinterpret_cast<void*>(&entryCallback_828d2780);
    gEntry_84e09fc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09fc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorSetLODDisableCounter() {
    __atomic_store_n(&gEntry_84e09ff0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09ff0.hash = 0x354db64a;
    gEntry_84e09ff0.callback = reinterpret_cast<void*>(&entryCallback_828d2980);
    gEntry_84e09ff0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09ff0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorUpdatePreActorInstanceVisibilityAll() {
    __atomic_store_n(&gEntry_84e0a050.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a050.hash = 0x8c6c6dc3;
    gEntry_84e0a050.callback = reinterpret_cast<void*>(&entryCallback_828d2dc0);
    gEntry_84e0a050.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a050)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddGameDataBase() {
    __atomic_store_n(&gEntry_84e0a080.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a080.hash = 0x5230a01d;
    gEntry_84e0a080.callback = reinterpret_cast<void*>(&entryCallback_828d3050);
    gEntry_84e0a080.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a080)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddGameDataHashCalculatedBase() {
    __atomic_store_n(&gEntry_84e0a0b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a0b0.hash = 0xe7d7679d;
    gEntry_84e0a0b0.callback = reinterpret_cast<void*>(&entryCallback_828d33a0);
    gEntry_84e0a0b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a0b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddIntegratedValueItem() {
    __atomic_store_n(&gEntry_84e0a140.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a140.hash = 0xddfa6f9c;
    gEntry_84e0a140.callback = reinterpret_cast<void*>(&entryCallback_80e2a890);
    gEntry_84e0a140.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a140)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddNPCTalkCountNeedOtherFlag() {
    __atomic_store_n(&gEntry_84e0a170.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a170.hash = 0x227b785b;
    gEntry_84e0a170.callback = reinterpret_cast<void*>(&entryCallback_80e38790);
    gEntry_84e0a170.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a170)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddNonStructGameDataBase() {
    __atomic_store_n(&gEntry_84e0a1a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a1a0.hash = 0xa1307014;
    gEntry_84e0a1a0.callback = reinterpret_cast<void*>(&entryCallback_828d42d0);
    gEntry_84e0a1a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a1a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddNonStructGameDataFloat() {
    __atomic_store_n(&gEntry_84e0a1d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a1d0.hash = 0x90731cb4;
    gEntry_84e0a1d0.callback = reinterpret_cast<void*>(&entryCallback_80f26570);
    gEntry_84e0a1d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a1d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddPreComputedCullingBasePosAtCamera() {
    __atomic_store_n(&gEntry_84e0a320.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a320.hash = 0xf03f29c8;
    gEntry_84e0a320.callback = reinterpret_cast<void*>(&entryCallback_80e059f0);
    gEntry_84e0a320.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a320)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddUseScrubBusiness() {
    __atomic_store_n(&gEntry_84e0a350.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a350.hash = 0x1ede4f3f;
    gEntry_84e0a350.callback = reinterpret_cast<void*>(&entryCallback_80e2a8e0);
    gEntry_84e0a350.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a350)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAnimeDrivenMoveSetASPartialSlot() {
    __atomic_store_n(&gEntry_84e0a3e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a3e0.hash = 0x6f8c5e5d;
    gEntry_84e0a3e0.callback = reinterpret_cast<void*>(&entryCallback_828d5cc0);
    gEntry_84e0a3e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a3e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAppProgrammerErrorActorfilename() {
    __atomic_store_n(&gEntry_84e0a470.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a470.hash = 0x8ef55b5;
    gEntry_84e0a470.callback = reinterpret_cast<void*>(&entryCallback_828d6120);
    gEntry_84e0a470.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a470)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAttentionReceiverChangeValid() {
    __atomic_store_n(&gEntry_84e0a4a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a4a0.hash = 0xc5ca3a9a;
    gEntry_84e0a4a0.callback = reinterpret_cast<void*>(&entryCallback_828d6370);
    gEntry_84e0a4a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a4a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAttentionSenderChangeClientValidByNameForActorHolder() {
    __atomic_store_n(&gEntry_84e0a560.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a560.hash = 0xf982bc87;
    gEntry_84e0a560.callback = reinterpret_cast<void*>(&entryCallback_828d6bb0);
    gEntry_84e0a560.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a560)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoPlacementMgrAddGuaySpawnAnchorPos() {
    __atomic_store_n(&gEntry_84e0a5f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a5f0.hash = 0xab36aa5e;
    gEntry_84e0a5f0.callback = reinterpret_cast<void*>(&entryCallback_828d7480);
    gEntry_84e0a5f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a5f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos() {
    __atomic_store_n(&gEntry_84e0a620.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a620.hash = 0x3379ac5e;
    gEntry_84e0a620.callback = reinterpret_cast<void*>(&entryCallback_828d7710);
    gEntry_84e0a620.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a620)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoPlacementMgrRequestDisappearAll() {
    __atomic_store_n(&gEntry_84e0a650.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a650.hash = 0x6c32aafa;
    gEntry_84e0a650.callback = reinterpret_cast<void*>(&entryCallback_80e05a30);
    gEntry_84e0a650.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a650)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong() {
    __atomic_store_n(&gEntry_84e0a680.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a680.hash = 0xfb800acc;
    gEntry_84e0a680.callback = reinterpret_cast<void*>(&entryCallback_80e05a70);
    gEntry_84e0a680.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a680)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoSaveMgrRequestTemporarySave() {
    __atomic_store_n(&gEntry_84e0a6e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a6e0.hash = 0xf87b0728;
    gEntry_84e0a6e0.callback = reinterpret_cast<void*>(&entryCallback_80e2aa50);
    gEntry_84e0a6e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a6e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAutoSaveRequestCapture() {
    __atomic_store_n(&gEntry_84e0a710.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a710.hash = 0xbd24768b;
    gEntry_84e0a710.callback = reinterpret_cast<void*>(&entryCallback_80e05ab0);
    gEntry_84e0a710.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a710)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e0a7d0() {
    __atomic_store_n(&gEntry_84e0a7d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a7d0.hash = 0xd8308a2d;
    gEntry_84e0a7d0.callback = reinterpret_cast<void*>(&entryCallback_828d8b70);
    gEntry_84e0a7d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a7d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBanEmitSpecificSLinkUser() {
    __atomic_store_n(&gEntry_84e0a8e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a8e0.hash = 0x5f73c0d0;
    gEntry_84e0a8e0.callback = reinterpret_cast<void*>(&entryCallback_80f265c0);
    gEntry_84e0a8e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a8e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBarinadeJellyfishActivateAttackParam() {
    __atomic_store_n(&gEntry_84e0a950.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a950.hash = 0xfb163d08;
    gEntry_84e0a950.callback = reinterpret_cast<void*>(&entryCallback_828d9ad0);
    gEntry_84e0a950.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a950)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBarinadeJellyfishEmitOmenLightning() {
    __atomic_store_n(&gEntry_84e0a980.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a980.hash = 0x2906e062;
    gEntry_84e0a980.callback = reinterpret_cast<void*>(&entryCallback_828d9ec0);
    gEntry_84e0a980.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a980)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard() {
    __atomic_store_n(&gEntry_84e0a9b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a9b0.hash = 0xf8f32f8c;
    gEntry_84e0a9b0.callback = reinterpret_cast<void*>(&entryCallback_828da2d0);
    gEntry_84e0a9b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a9b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBarinadeJellyfishStopEmitElectricity() {
    __atomic_store_n(&gEntry_84e0a9e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a9e0.hash = 0xfd8efdec;
    gEntry_84e0a9e0.callback = reinterpret_cast<void*>(&entryCallback_828da740);
    gEntry_84e0a9e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a9e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBattlePresentationStopPostBattlePresentation() {
    __atomic_store_n(&gEntry_84e0aa70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0aa70.hash = 0x24524fc2;
    gEntry_84e0aa70.callback = reinterpret_cast<void*>(&entryCallback_80e05af0);
    gEntry_84e0aa70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0aa70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBombFlowerFluitSendPickMessage() {
    __atomic_store_n(&gEntry_84e0ab30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ab30.hash = 0x6eae233;
    gEntry_84e0ab30.callback = reinterpret_cast<void*>(&entryCallback_828db600);
    gEntry_84e0ab30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ab30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent() {
    __atomic_store_n(&gEntry_84e0ab60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ab60.hash = 0x4b345113;
    gEntry_84e0ab60.callback = reinterpret_cast<void*>(&entryCallback_828db860);
    gEntry_84e0ab60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ab60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBoomerangEmitEffectHitGround() {
    __atomic_store_n(&gEntry_84e0abf0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0abf0.hash = 0x151e895e;
    gEntry_84e0abf0.callback = reinterpret_cast<void*>(&entryCallback_80e05b30);
    gEntry_84e0abf0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0abf0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCameraSetDefaultNearFar() {
    __atomic_store_n(&gEntry_84e0ac80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ac80.hash = 0x761e3813;
    gEntry_84e0ac80.callback = reinterpret_cast<void*>(&entryCallback_80e05ba0);
    gEntry_84e0ac80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ac80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCameraSetDefaultProjectionParamater() {
    __atomic_store_n(&gEntry_84e0acb0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0acb0.hash = 0x2822a946;
    gEntry_84e0acb0.callback = reinterpret_cast<void*>(&entryCallback_828dd850);
    gEntry_84e0acb0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0acb0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCctChangeRotation() {
    __atomic_store_n(&gEntry_84e0ace0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ace0.hash = 0xc397759;
    gEntry_84e0ace0.callback = reinterpret_cast<void*>(&entryCallback_80e2aaa0);
    gEntry_84e0ace0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ace0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCctSetBounceSuppressorType() {
    __atomic_store_n(&gEntry_84e0ad10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ad10.hash = 0xf53fbe7b;
    gEntry_84e0ad10.callback = reinterpret_cast<void*>(&entryCallback_828ddc20);
    gEntry_84e0ad10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ad10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChallengeProgressNextStep() {
    __atomic_store_n(&gEntry_84e0ad40.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ad40.hash = 0x9fbdbcab;
    gEntry_84e0ad40.callback = reinterpret_cast<void*>(&entryCallback_80f12fc0);
    gEntry_84e0ad40.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ad40)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChangeIsCauseDurabilityDamageOnTgHit() {
    __atomic_store_n(&gEntry_84e0aec0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0aec0.hash = 0x9b4ac021;
    gEntry_84e0aec0.callback = reinterpret_cast<void*>(&entryCallback_80e2aaf0);
    gEntry_84e0aec0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0aec0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChemicalRequestDetonate() {
    __atomic_store_n(&gEntry_84e0af50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0af50.hash = 0x77ef9838;
    gEntry_84e0af50.callback = reinterpret_cast<void*>(&entryCallback_828df640);
    gEntry_84e0af50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0af50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChemicalRequestDry() {
    __atomic_store_n(&gEntry_84e0af80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0af80.hash = 0xcc8c5a8;
    gEntry_84e0af80.callback = reinterpret_cast<void*>(&entryCallback_828df8b0);
    gEntry_84e0af80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0af80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChemicalRequestNotInteractWithWorld() {
    __atomic_store_n(&gEntry_84e0b040.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b040.hash = 0x33b22f09;
    gEntry_84e0b040.callback = reinterpret_cast<void*>(&entryCallback_828dff30);
    gEntry_84e0b040.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b040)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChemicalRequestUnaffectedByElement() {
    __atomic_store_n(&gEntry_84e0b0a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b0a0.hash = 0x92a2c6ee;
    gEntry_84e0b0a0.callback = reinterpret_cast<void*>(&entryCallback_828e0350);
    gEntry_84e0b0a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b0a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotChemicalSetTemporaryNoLightRadiate() {
    __atomic_store_n(&gEntry_84e0b0d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b0d0.hash = 0xf5fbc28c;
    gEntry_84e0b0d0.callback = reinterpret_cast<void*>(&entryCallback_828e05a0);
    gEntry_84e0b0d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b0d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClearEnemyMessageData() {
    __atomic_store_n(&gEntry_84e0b160.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b160.hash = 0x27570724;
    gEntry_84e0b160.callback = reinterpret_cast<void*>(&entryCallback_828e0ea0);
    gEntry_84e0b160.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b160)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClearFaroreWindPoint() {
    __atomic_store_n(&gEntry_84e0b190.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b190.hash = 0x13b98e7f;
    gEntry_84e0b190.callback = reinterpret_cast<void*>(&entryCallback_80e05c80);
    gEntry_84e0b190.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b190)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClearMemoryShortageFlags() {
    __atomic_store_n(&gEntry_84e0b1c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b1c0.hash = 0x7b73b430;
    gEntry_84e0b1c0.callback = reinterpret_cast<void*>(&entryCallback_80e05cc0);
    gEntry_84e0b1c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b1c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCloseDemoScreen() {
    __atomic_store_n(&gEntry_84e0b240.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b240.hash = 0xcc3d5571;
    gEntry_84e0b240.callback = reinterpret_cast<void*>(&entryCallback_80f08530);
    gEntry_84e0b240.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b240)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClothFreeze() {
    __atomic_store_n(&gEntry_84e0b420.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b420.hash = 0x2ab8ae66;
    gEntry_84e0b420.callback = reinterpret_cast<void*>(&entryCallback_80ef4390);
    gEntry_84e0b420.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b420)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClothResetGravity() {
    __atomic_store_n(&gEntry_84e0b450.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b450.hash = 0x69a092a6;
    gEntry_84e0b450.callback = reinterpret_cast<void*>(&entryCallback_828e25d0);
    gEntry_84e0b450.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b450)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotClothUnfreeze() {
    __atomic_store_n(&gEntry_84e0b4b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b4b0.hash = 0xab036f4d;
    gEntry_84e0b4b0.callback = reinterpret_cast<void*>(&entryCallback_80ef43d0);
    gEntry_84e0b4b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b4b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotConvTargetToShooter() {
    __atomic_store_n(&gEntry_84e0b570.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b570.hash = 0x20c563e0;
    gEntry_84e0b570.callback = reinterpret_cast<void*>(&entryCallback_828e3520);
    gEntry_84e0b570.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b570)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCorrectPlacement() {
    __atomic_store_n(&gEntry_84e0b5a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b5a0.hash = 0xb0a221b;
    gEntry_84e0b5a0.callback = reinterpret_cast<void*>(&entryCallback_828e3c60);
    gEntry_84e0b5a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b5a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDamageCalculatorSetDisableCalcHeadShot() {
    __atomic_store_n(&gEntry_84e0b5d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b5d0.hash = 0x53e9a8ae;
    gEntry_84e0b5d0.callback = reinterpret_cast<void*>(&entryCallback_828e3ea0);
    gEntry_84e0b5d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b5d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDarkLinkSyncBattleTargetMaxLife() {
    __atomic_store_n(&gEntry_84e0b7b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b7b0.hash = 0x43c7a5fe;
    gEntry_84e0b7b0.callback = reinterpret_cast<void*>(&entryCallback_828e47a0);
    gEntry_84e0b7b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b7b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDeadHandHandSendMessage() {
    __atomic_store_n(&gEntry_84e0b7f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b7f0.hash = 0xefeaa65c;
    gEntry_84e0b7f0.callback = reinterpret_cast<void*>(&entryCallback_828e4c90);
    gEntry_84e0b7f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b7f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDeathGuayOnProcedures() {
    __atomic_store_n(&gEntry_84e0b8b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b8b0.hash = 0x68378552;
    gEntry_84e0b8b0.callback = reinterpret_cast<void*>(&entryCallback_828e5c30);
    gEntry_84e0b8b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b8b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDeathRequestDeathToTargetActor() {
    __atomic_store_n(&gEntry_84e0b910.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b910.hash = 0x789471a0;
    gEntry_84e0b910.callback = reinterpret_cast<void*>(&entryCallback_828e60a0);
    gEntry_84e0b910.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b910)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDebugEntryString() {
    __atomic_store_n(&gEntry_84e0b9a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b9a0.hash = 0x6c379916;
    gEntry_84e0b9a0.callback = reinterpret_cast<void*>(&entryCallback_828e6730);
    gEntry_84e0b9a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b9a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDeleteSelectNameActor() {
    __atomic_store_n(&gEntry_84e0ba00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ba00.hash = 0xa9c0d818;
    gEntry_84e0ba00.callback = reinterpret_cast<void*>(&entryCallback_828e6bd0);
    gEntry_84e0ba00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ba00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDestructionCreateShape() {
    __atomic_store_n(&gEntry_84e0ba30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ba30.hash = 0xc7add2b;
    gEntry_84e0ba30.callback = reinterpret_cast<void*>(&entryCallback_828e70a0);
    gEntry_84e0ba30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ba30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDestructionOverwriteTransform() {
    __atomic_store_n(&gEntry_84e0ba60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ba60.hash = 0xbe97ee9b;
    gEntry_84e0ba60.callback = reinterpret_cast<void*>(&entryCallback_828e7290);
    gEntry_84e0ba60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ba60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDisableActorReverbAndDelaySoundEffect() {
    __atomic_store_n(&gEntry_84e0ba90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ba90.hash = 0xdce6f7a7;
    gEntry_84e0ba90.callback = reinterpret_cast<void*>(&entryCallback_828e7530);
    gEntry_84e0ba90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ba90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDisableAreaCullingDuringEvent() {
    __atomic_store_n(&gEntry_84e0baf0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0baf0.hash = 0xfa7ff06;
    gEntry_84e0baf0.callback = reinterpret_cast<void*>(&entryCallback_80e05db0);
    gEntry_84e0baf0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0baf0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDropDropUseAI() {
    __atomic_store_n(&gEntry_84e0bc50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bc50.hash = 0x52bde594;
    gEntry_84e0bc50.callback = reinterpret_cast<void*>(&entryCallback_80e89c70);
    gEntry_84e0bc50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bc50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDropReserveDropItemCreate() {
    __atomic_store_n(&gEntry_84e0bc80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bc80.hash = 0xb4ca463b;
    gEntry_84e0bc80.callback = reinterpret_cast<void*>(&entryCallback_828e9260);
    gEntry_84e0bc80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bc80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonAddBossRetryNum() {
    __atomic_store_n(&gEntry_84e0bda0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bda0.hash = 0xc44d652c;
    gEntry_84e0bda0.callback = reinterpret_cast<void*>(&entryCallback_80e05e20);
    gEntry_84e0bda0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bda0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonBossCommonRequestSpStepRateAtDie() {
    __atomic_store_n(&gEntry_84e0bdd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bdd0.hash = 0xa45070fb;
    gEntry_84e0bdd0.callback = reinterpret_cast<void*>(&entryCallback_828ea220);
    gEntry_84e0bdd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bdd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonBossDodongoMessageSend() {
    __atomic_store_n(&gEntry_84e0be00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0be00.hash = 0x3846b851;
    gEntry_84e0be00.callback = reinterpret_cast<void*>(&entryCallback_828ea440);
    gEntry_84e0be00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0be00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonBossGanondorfEmitEffectReflect() {
    __atomic_store_n(&gEntry_84e0be30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0be30.hash = 0x68715911;
    gEntry_84e0be30.callback = reinterpret_cast<void*>(&entryCallback_828ea7b0);
    gEntry_84e0be30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0be30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonGetBossKey() {
    __atomic_store_n(&gEntry_84e0bea0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bea0.hash = 0x421f2f93;
    gEntry_84e0bea0.callback = reinterpret_cast<void*>(&entryCallback_80e05e60);
    gEntry_84e0bea0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bea0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonGetCompass() {
    __atomic_store_n(&gEntry_84e0bed0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bed0.hash = 0x2518c337;
    gEntry_84e0bed0.callback = reinterpret_cast<void*>(&entryCallback_80e05ea0);
    gEntry_84e0bed0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bed0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonGetMap() {
    __atomic_store_n(&gEntry_84e0bf00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bf00.hash = 0x6d429fd3;
    gEntry_84e0bf00.callback = reinterpret_cast<void*>(&entryCallback_80e05ee0);
    gEntry_84e0bf00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bf00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonGetSmallKey() {
    __atomic_store_n(&gEntry_84e0bf30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bf30.hash = 0x318a47e6;
    gEntry_84e0bf30.callback = reinterpret_cast<void*>(&entryCallback_80e05f20);
    gEntry_84e0bf30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bf30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonMgrTwistCorridorRelocate() {
    __atomic_store_n(&gEntry_84e0bf60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bf60.hash = 0x857b5d22;
    gEntry_84e0bf60.callback = reinterpret_cast<void*>(&entryCallback_80e2ab40);
    gEntry_84e0bf60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bf60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonUnregisterEventProxyRequestActor() {
    __atomic_store_n(&gEntry_84e0bfc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0bfc0.hash = 0x6598cd40;
    gEntry_84e0bfc0.callback = reinterpret_cast<void*>(&entryCallback_828eb9d0);
    gEntry_84e0bfc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0bfc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDungeonUseSmallKey() {
    __atomic_store_n(&gEntry_84e0c020.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c020.hash = 0x7ed20d46;
    gEntry_84e0c020.callback = reinterpret_cast<void*>(&entryCallback_80e2ab90);
    gEntry_84e0c020.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c020)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotDyingMessageShadowTemple() {
    __atomic_store_n(&gEntry_84e0c050.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c050.hash = 0xd9780532;
    gEntry_84e0c050.callback = reinterpret_cast<void*>(&entryCallback_828ebef0);
    gEntry_84e0c050.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c050)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEffectCloudDisplayControl() {
    __atomic_store_n(&gEntry_84e0c0e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c0e0.hash = 0x45357aa3;
    gEntry_84e0c0e0.callback = reinterpret_cast<void*>(&entryCallback_828ecdb0);
    gEntry_84e0c0e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c0e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEmitDeathMountaionVolcanoEruption() {
    __atomic_store_n(&gEntry_84e0c210.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c210.hash = 0x74fe9790;
    gEntry_84e0c210.callback = reinterpret_cast<void*>(&entryCallback_828edc30);
    gEntry_84e0c210.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c210)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEnableActorReverbAndDelaySoundEffect() {
    __atomic_store_n(&gEntry_84e0c2b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c2b8.hash = 0xe77431a;
    gEntry_84e0c2b8.callback = reinterpret_cast<void*>(&entryCallback_828ee770);
    gEntry_84e0c2b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c2b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEnableAreaCullingEvenDuringEvent() {
    __atomic_store_n(&gEntry_84e0c2e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c2e8.hash = 0x6868b72f;
    gEntry_84e0c2e8.callback = reinterpret_cast<void*>(&entryCallback_80e2abe0);
    gEntry_84e0c2e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c2e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEnemySkullKidSendMessage() {
    __atomic_store_n(&gEntry_84e0c408.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c408.hash = 0x29314b49;
    gEntry_84e0c408.callback = reinterpret_cast<void*>(&entryCallback_828ef8d0);
    gEntry_84e0c408.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c408)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRemoveDynamicEquipment() {
    __atomic_store_n(&gEntry_84e0c528.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c528.hash = 0x8ed186f1;
    gEntry_84e0c528.callback = reinterpret_cast<void*>(&entryCallback_828f0dc0);
    gEntry_84e0c528.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c528)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRemoveStaticEquipment() {
    __atomic_store_n(&gEntry_84e0c558.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c558.hash = 0x1b9f57d1;
    gEntry_84e0c558.callback = reinterpret_cast<void*>(&entryCallback_828f1220);
    gEntry_84e0c558.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c558)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRequestCreateDynamicEquipmentFromBB() {
    __atomic_store_n(&gEntry_84e0c648.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c648.hash = 0xdf864030;
    gEntry_84e0c648.callback = reinterpret_cast<void*>(&entryCallback_828f1c00);
    gEntry_84e0c648.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c648)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped() {
    __atomic_store_n(&gEntry_84e0c678.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c678.hash = 0xa239ea2e;
    gEntry_84e0c678.callback = reinterpret_cast<void*>(&entryCallback_828f26a0);
    gEntry_84e0c678.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c678)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRequestDropAll() {
    __atomic_store_n(&gEntry_84e0c738.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c738.hash = 0x8114f046;
    gEntry_84e0c738.callback = reinterpret_cast<void*>(&entryCallback_828f31e0);
    gEntry_84e0c738.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c738)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRequestSetVisible() {
    __atomic_store_n(&gEntry_84e0c768.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c768.hash = 0xaf176208;
    gEntry_84e0c768.callback = reinterpret_cast<void*>(&entryCallback_828f36b0);
    gEntry_84e0c768.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c768)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserRequestStaticEquipmentSetVisible() {
    __atomic_store_n(&gEntry_84e0c798.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c798.hash = 0xeb6e3c7c;
    gEntry_84e0c798.callback = reinterpret_cast<void*>(&entryCallback_828f3950);
    gEntry_84e0c798.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c798)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEquipmentUserShootArrow() {
    __atomic_store_n(&gEntry_84e0c7c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c7c8.hash = 0x3c9ccccc;
    gEntry_84e0c7c8.callback = reinterpret_cast<void*>(&entryCallback_828f3c00);
    gEntry_84e0c7c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c7c8)));
    ++registry->count;
}
}  // namespace game::ai
