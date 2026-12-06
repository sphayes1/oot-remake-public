#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84df4ae8;
void entryCallback_80f8c9e0();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84df74e0;
void entryCallback_80f819e0();
extern ::game::reg::Entry gEntry_84df7d60;
void entryCallback_80f81a80();
extern ::game::reg::Entry gEntry_84dfa6e8;
void entryCallback_80f8cbc0();
extern ::game::reg::Entry gEntry_84dfda08;
void entryCallback_80ec0ab0();
extern ::game::reg::Entry gEntry_84dfd5b8;
void entryCallback_80f641b0();
extern ::game::reg::Entry gEntry_84dfa410;
void entryCallback_80fcb3f0();
extern ::game::reg::Entry gEntry_84df7b90;
void entryCallback_80f8ca80();
extern ::game::reg::Entry gEntry_84df74b0;
void entryCallback_80f81940();
extern ::game::reg::Entry gEntry_84df4c38;
void entryCallback_8101b500();
extern ::game::reg::Entry gEntry_84df7880;
void entryCallback_8111fe80();
extern ::game::reg::Entry gEntry_84df9500;
void entryCallback_81034d90();
extern ::game::reg::Entry gEntry_84dfabb8;
void entryCallback_80f42dc0();
extern ::game::reg::Entry gEntry_84dfdee0;
void entryCallback_81030fb0();
extern ::game::reg::Entry gEntry_84dfe820;
void entryCallback_80eb6730();
extern ::game::reg::Entry gEntry_84e04780;
void entryCallback_80eb7680();
extern ::game::reg::Entry gEntry_84e04a30;
void entryCallback_80eb9e30();
extern ::game::reg::Entry gEntry_84e05300;
void entryCallback_80f86130();
extern ::game::reg::Entry gEntry_84e07948;
void entryCallback_80de2330();
extern ::game::reg::Entry gEntry_84e07b38;
void entryCallback_81029670();
extern ::game::reg::Entry gEntry_84e07d60;
void entryCallback_80f81e50();
extern ::game::reg::Entry gEntry_84e07f40;
void entryCallback_80f81ef0();
extern ::game::reg::Entry gEntry_84e08060;
void entryCallback_80f86240();
extern ::game::reg::Entry gEntry_84e08090;
void entryCallback_80faa640();
extern ::game::reg::Entry gEntry_84e08d70;
void entryCallback_81012cc0();
extern ::game::reg::Entry gEntry_84e09200;
void entryCallback_80ebc110();
extern ::game::reg::Entry gEntry_84e09260;
void entryCallback_80ebc1b0();
extern ::game::reg::Entry gEntry_84e09f00;
void entryCallback_8101b640();
extern ::game::reg::Entry gEntry_84e0a200;
void entryCallback_80f94610();
extern ::game::reg::Entry gEntry_84e0a2f0;
void entryCallback_80f862e0();
extern ::game::reg::Entry gEntry_84e0a910;
void entryCallback_80f8cc60();
extern ::game::reg::Entry gEntry_84e0b3c0;
void entryCallback_80e69720();
extern ::game::reg::Entry gEntry_84e0c0b0;
void entryCallback_80eacb10();
extern ::game::reg::Entry gEntry_84e0c110;
void entryCallback_80eb6890();
extern ::game::reg::Entry gEntry_84e0c1e0;
void entryCallback_80f82030();
extern ::game::reg::Entry gEntry_84e0cda8;
void entryCallback_80fb77a0();
extern ::game::reg::Entry gEntry_84e0cde8;
void entryCallback_80fb7840();
extern ::game::reg::Entry gEntry_84e0d548;
void entryCallback_80f0bcd0();
extern ::game::reg::Entry gEntry_84e0dd98;
void entryCallback_80f8cd00();
extern ::game::reg::Entry gEntry_84e0e038;
void entryCallback_80f86560();
extern ::game::reg::Entry gEntry_84e0fca8;
void entryCallback_80eb14c0();
extern ::game::reg::Entry gEntry_84e10058;
void entryCallback_80eb7cc0();
extern ::game::reg::Entry gEntry_84e10af8;
void entryCallback_81012ef0();
extern ::game::reg::Entry gEntry_84e13088;
void entryCallback_80f825d0();
extern ::game::reg::Entry gEntry_84e13c08;
void entryCallback_80f02f70();
extern ::game::reg::Entry gEntry_84e13ea8;
void entryCallback_81040140();
extern ::game::reg::Entry gEntry_84e14eb8;
void entryCallback_8101b780();
extern ::game::reg::Entry gEntry_84e15aa8;
void entryCallback_80f86b30();
extern ::game::reg::Entry gEntry_84e1c698;
void entryCallback_80f3ea90();
extern ::game::reg::Entry gEntry_84e1c6f8;
void entryCallback_80ec2a00();
extern ::game::reg::Entry gEntry_84e1c758;
void entryCallback_8102a880();
extern ::game::reg::Entry gEntry_84e1c788;
void entryCallback_80f946c0();
extern ::game::reg::Entry gEntry_84e1c818;
void entryCallback_80da7770();
extern ::game::reg::Entry gEntry_84e1c848;
void entryCallback_80ec2ab0();
extern ::game::reg::Entry gEntry_84e1ca88;
void entryCallback_80e013f0();
extern ::game::reg::Entry gEntry_84e1cbb8;
void entryCallback_80f82670();
extern ::game::reg::Entry gEntry_84e1d460;
void entryCallback_81026e80();
extern ::game::reg::Entry gEntry_84e1d990;
void entryCallback_80fe0ad0();
extern ::game::reg::Entry gEntry_84e1e808;
void entryCallback_80f86c70();
extern ::game::reg::Entry gEntry_84e1f9f8;
void entryCallback_8101b820();
extern ::game::reg::Entry gEntry_84e1faf8;
void entryCallback_80f86f50();
extern ::game::reg::Entry gEntry_84e1fec8;
void entryCallback_80f1f0e0();
extern ::game::reg::Entry gEntry_84e1ffe8;
void entryCallback_8101b8c0();
extern ::game::reg::Entry gEntry_84e20138;
void entryCallback_80eaaf80();
extern ::game::reg::Entry gEntry_84e22b58;
void entryCallback_80fe3e40();
extern ::game::reg::Entry gEntry_84e244b8;
void entryCallback_80ebc610();
extern ::game::reg::Entry gEntry_84e27008;
void entryCallback_80e7acd0();
extern ::game::reg::Entry gEntry_84e29c18;
void entryCallback_80fde9d0();
extern ::game::reg::Entry gEntry_84e29f48;
void entryCallback_80fccf10();
extern ::game::reg::Entry gEntry_84e2a0f8;
void entryCallback_80e75630();
extern ::game::reg::Entry gEntry_84e2a188;
void entryCallback_80e82ea0();
extern ::game::reg::Entry gEntry_84e2a248;
void entryCallback_80e82f50();
extern ::game::reg::Entry gEntry_84e2ac58;
void entryCallback_80f4b760();
extern ::game::reg::Entry gEntry_84e2acb8;
void entryCallback_80f9df70();
extern ::game::reg::Entry gEntry_84e2ad78;
void entryCallback_80df2d70();
extern ::game::reg::Entry gEntry_84e2af28;
void entryCallback_80f874f0();
extern ::game::reg::Entry gEntry_84e2b508;
void entryCallback_81027010();
extern ::game::reg::Entry gEntry_84e2d1a8;
void entryCallback_8101b960();
extern ::game::reg::Entry gEntry_84e2d328;
void entryCallback_810270b0();
extern ::game::reg::Entry gEntry_84e2d9a8;
void entryCallback_80dbb290();
extern ::game::reg::Entry gEntry_84e2eae8;
void entryCallback_80de5950();
extern ::game::reg::Entry gEntry_84e2f748;
void entryCallback_80f87810();
extern ::game::reg::Entry gEntry_84e31988;
void entryCallback_80f0c310();
extern ::game::reg::Entry gEntry_84e319b8;
void entryCallback_80f0c3b0();
extern ::game::reg::Entry gEntry_84e367c8;
void entryCallback_80ead150();
extern ::game::reg::Entry gEntry_84e395e8;
void entryCallback_80f87ef0();
extern ::game::reg::Entry gEntry_84e39f78;
void entryCallback_80db89c0();
extern ::game::reg::Entry gEntry_84e62e80;
void entryCallback_80ef1e70();
extern ::game::reg::Entry gEntry_84e632c0;
void entryCallback_80fbd0b0();
extern ::game::reg::Entry gEntry_84e63410;
void entryCallback_80ed55e0();
extern ::game::reg::Entry gEntry_84e63440;
void entryCallback_80f644d0();
extern ::game::reg::Entry gEntry_84e63770;
void entryCallback_81031180();
extern ::game::reg::Entry gEntry_84e63920;
void entryCallback_80fce8d0();
extern ::game::reg::Entry gEntry_84e63ad0;
void entryCallback_80f4bf10();
extern ::game::reg::Entry gEntry_84df1098;
void entryCallback_8262be00();
extern ::game::reg::Entry gEntry_84df1a78;
void entryCallback_82633710();
extern ::game::reg::Entry gEntry_84df1aa8;
void entryCallback_80ee76f0();
extern ::game::reg::Entry gEntry_84df1b20;
void entryCallback_826341c0();
extern ::game::reg::Entry gEntry_84df1b90;
void entryCallback_82634840();
extern ::game::reg::Entry gEntry_84df1c00;
void entryCallback_82635eb0();
extern ::game::reg::Entry gEntry_84df1c90;
void entryCallback_8109d950();
extern ::game::reg::Entry gEntry_84df1cc0;
void entryCallback_82636e40();
extern ::game::reg::Entry gEntry_84df1cf0;
void entryCallback_82637270();
extern ::game::reg::Entry gEntry_84df1db0;
void entryCallback_82638620();
extern ::game::reg::Entry gEntry_84df1e40;
void entryCallback_826394c0();
extern ::game::reg::Entry gEntry_84df1e70;
void entryCallback_82639900();
extern ::game::reg::Entry gEntry_84df1f70;
void entryCallback_8263a6e0();
extern ::game::reg::Entry gEntry_84df1fa0;
void entryCallback_80f12c40();
extern ::game::reg::Entry gEntry_84df21a0;
void entryCallback_8263be90();
extern ::game::reg::Entry gEntry_84df22f0;
void entryCallback_80eac7a0();
extern ::game::reg::Entry gEntry_84df2330;
void entryCallback_8263ed70();
extern ::game::reg::Entry gEntry_84df2470;
void entryCallback_8263fe50();
extern ::game::reg::Entry gEntry_84e4fb20;
void entryCallback_82f02640();
::game::reg::Registry* getRegistry_81017880();
extern ::game::reg::Entry gEntry_84e4fac0;
void entryCallback_82f01ca0();
extern ::game::reg::Entry gEntry_84e4fa60;
void entryCallback_80eae110();
extern ::game::reg::Entry gEntry_84e4fa00;
void entryCallback_82f013d0();
extern ::game::reg::Entry gEntry_84e4f9a0;
void entryCallback_82f00fc0();
extern ::game::reg::Entry gEntry_84e4f940;
void entryCallback_82f006f0();
extern ::game::reg::Entry gEntry_84e4f8e0;
void entryCallback_82effcd0();
extern ::game::reg::Entry gEntry_84e4f730;
void entryCallback_82ef56f0();
extern ::game::reg::Entry gEntry_84e4f6d0;
void entryCallback_80e0f2f0();
extern ::game::reg::Entry gEntry_84e4f790;
void entryCallback_82ef5c10();
extern ::game::reg::Entry gEntry_84e4f700;
void entryCallback_82ef5400();
extern ::game::reg::Entry gEntry_84e4f8b0;
void entryCallback_82eff8d0();
extern ::game::reg::Entry gEntry_84e4f910;
void entryCallback_82efff90();
extern ::game::reg::Entry gEntry_84e4f970;
void entryCallback_82f00960();
extern ::game::reg::Entry gEntry_84e4f9d0;
void entryCallback_82f011f0();
extern ::game::reg::Entry gEntry_84e4faf0;
void entryCallback_82f021e0();
extern ::game::reg::Entry gEntry_84df2560;
void entryCallback_82640b40();
extern ::game::reg::Entry gEntry_84df25f0;
void entryCallback_80efacf0();
extern ::game::reg::Entry gEntry_84df2620;
void entryCallback_82641610();
extern ::game::reg::Entry gEntry_84df2650;
void entryCallback_82641980();
extern ::game::reg::Entry gEntry_84df26d0;
void entryCallback_82642330();
extern ::game::reg::Entry gEntry_84df2700;
void entryCallback_80f07710();
extern ::game::reg::Entry gEntry_84df2730;
void entryCallback_80e28e10();
extern ::game::reg::Entry gEntry_84df27f0;
void entryCallback_82643ef0();
extern ::game::reg::Entry gEntry_84df28a0;
void entryCallback_82644370();
extern ::game::reg::Entry gEntry_84df28d0;
void entryCallback_82644670();
extern ::game::reg::Entry gEntry_84df2930;
void entryCallback_82644b20();
extern ::game::reg::Entry gEntry_84df2960;
void entryCallback_82644e20();
extern ::game::reg::Entry gEntry_84df2990;
void entryCallback_82645100();
extern ::game::reg::Entry gEntry_84df29c0;
void entryCallback_82645400();
extern ::game::reg::Entry gEntry_84df2a20;
void entryCallback_826458f0();
extern ::game::reg::Entry gEntry_84df2a50;
void entryCallback_82645bf0();
extern ::game::reg::Entry gEntry_84df2a80;
void entryCallback_82645f60();
extern ::game::reg::Entry gEntry_84df2b00;
void entryCallback_82646420();
extern ::game::reg::Entry gEntry_84df2bd0;
void entryCallback_82647b50();
extern ::game::reg::Entry gEntry_84df2c00;
void entryCallback_82647e40();
extern ::game::reg::Entry gEntry_84df2d20;
void entryCallback_82648d00();
extern ::game::reg::Entry gEntry_84df2dc0;
void entryCallback_8264a410();
extern ::game::reg::Entry gEntry_84df2ef0;
void entryCallback_80e5f450();
extern ::game::reg::Entry gEntry_84df2f30;
void entryCallback_80e28e60();
extern ::game::reg::Entry gEntry_84df2f60;
void entryCallback_8264b9f0();
extern ::game::reg::Entry gEntry_84df2f90;
void entryCallback_8264c110();
extern ::game::reg::Entry gEntry_84df2fc0;
void entryCallback_8264c590();
extern ::game::reg::Entry gEntry_84df32c0;
void entryCallback_8264e8b0();
extern ::game::reg::Entry gEntry_84df32f0;
void entryCallback_8264eaf0();
extern ::game::reg::Entry gEntry_84df3320;
void entryCallback_8264ed40();
extern ::game::reg::Entry gEntry_84df3350;
void entryCallback_8264f380();
extern ::game::reg::Entry gEntry_84df3528;
void entryCallback_82651760();
extern ::game::reg::Entry gEntry_84df3568;
void entryCallback_82652340();
extern ::game::reg::Entry gEntry_84df3598;
void entryCallback_82652c50();
extern ::game::reg::Entry gEntry_84df35c8;
void entryCallback_82653810();
extern ::game::reg::Entry gEntry_84df35f8;
void entryCallback_82655f90();
extern ::game::reg::Entry gEntry_84df3628;
void entryCallback_82656620();
extern ::game::reg::Entry gEntry_84df3658;
void entryCallback_82656de0();
extern ::game::reg::Entry gEntry_84df3688;
void entryCallback_82657610();
extern ::game::reg::Entry gEntry_84df36b8;
void entryCallback_82657fb0();
extern ::game::reg::Entry gEntry_84df3788;
void entryCallback_80e8d000();
extern ::game::reg::Entry gEntry_84df37b8;
void entryCallback_8265c9e0();
extern ::game::reg::Entry gEntry_84df37e8;
void entryCallback_8265cd10();
extern ::game::reg::Entry gEntry_84df3a10;
void entryCallback_82660c30();
extern ::game::reg::Entry gEntry_84df3a40;
void entryCallback_82661280();
extern ::game::reg::Entry gEntry_84df3a90;
void entryCallback_82661c90();
extern ::game::reg::Entry gEntry_84df3ac0;
void entryCallback_82662110();
extern ::game::reg::Entry gEntry_84df3af0;
void entryCallback_82662630();
extern ::game::reg::Entry gEntry_84df3c20;
void entryCallback_82663820();
extern ::game::reg::Entry gEntry_84df3c70;
void entryCallback_80eb9d50();
extern ::game::reg::Entry gEntry_84df3cd0;
void entryCallback_82666980();
extern ::game::reg::Entry gEntry_84df3d00;
void entryCallback_826670d0();
extern ::game::reg::Entry gEntry_84df3d30;
void entryCallback_82667890();
extern ::game::reg::Entry gEntry_84df3de0;
void entryCallback_8266a7e0();
extern ::game::reg::Entry gEntry_84df3e10;
void entryCallback_8266afe0();
extern ::game::reg::Entry gEntry_84df3e50;
void entryCallback_8266b6c0();
extern ::game::reg::Entry gEntry_84df3e80;
void entryCallback_8266bb50();
extern ::game::reg::Entry gEntry_84df3eb0;
void entryCallback_8266c200();
extern ::game::reg::Entry gEntry_84df3ee0;
void entryCallback_8266d3c0();
extern ::game::reg::Entry gEntry_84df3f10;
void entryCallback_8266de50();
extern ::game::reg::Entry gEntry_84df3f70;
void entryCallback_8266f3b0();
extern ::game::reg::Entry gEntry_84df4000;
void entryCallback_82670db0();
extern ::game::reg::Entry gEntry_84df4030;
void entryCallback_826710e0();
extern ::game::reg::Entry gEntry_84df4060;
void entryCallback_82671860();
extern ::game::reg::Entry gEntry_84df40c0;
void entryCallback_80e030e0();
extern ::game::reg::Entry gEntry_84df40f0;
void entryCallback_80eb3eb0();
extern ::game::reg::Entry gEntry_84df4120;
void entryCallback_80e03120();
extern ::game::reg::Entry gEntry_84df4340;
void entryCallback_80e8d060();
extern ::game::reg::Entry gEntry_84df4370;
void entryCallback_80f262f0();
extern ::game::reg::Entry gEntry_84df43a0;
void entryCallback_80f079f0();
extern ::game::reg::Entry gEntry_84df4420;
void entryCallback_80eb3f20();
extern ::game::reg::Entry gEntry_84df4450;
void entryCallback_80e28eb0();
extern ::game::reg::Entry gEntry_84df4690;
void entryCallback_80e03160();
extern ::game::reg::Entry gEntry_84df46f0;
void entryCallback_82682260();
extern ::game::reg::Entry gEntry_84df4730;
void entryCallback_82682ae0();
extern ::game::reg::Entry gEntry_84df4760;
void entryCallback_82682db0();
extern ::game::reg::Entry gEntry_84df47f0;
void entryCallback_80e37b10();
extern ::game::reg::Entry gEntry_84df4820;
void entryCallback_82683620();
extern ::game::reg::Entry gEntry_84df4888;
void entryCallback_82683c40();
extern ::game::reg::Entry gEntry_84df48e8;
void entryCallback_80f450f0();
extern ::game::reg::Entry gEntry_84df4918;
void entryCallback_82684840();
extern ::game::reg::Entry gEntry_84df4948;
void entryCallback_82684cc0();
extern ::game::reg::Entry gEntry_84df4978;
void entryCallback_826851f0();
extern ::game::reg::Entry gEntry_84df49a8;
void entryCallback_82685460();
extern ::game::reg::Entry gEntry_84df49d8;
void entryCallback_80e031a0();
extern ::game::reg::Entry gEntry_84df4a08;
void entryCallback_82685c60();
extern ::game::reg::Entry gEntry_84df4b18;
void entryCallback_80e28f00();
extern ::game::reg::Entry gEntry_84df4b48;
void entryCallback_82686e60();
extern ::game::reg::Entry gEntry_84df4b78;
void entryCallback_80e37b60();
extern ::game::reg::Entry gEntry_84df4ba8;
void entryCallback_80e95d10();
extern ::game::reg::Entry gEntry_84df4bd8;
void entryCallback_82687a50();
extern ::game::reg::Entry gEntry_84df4c08;
void entryCallback_82687da0();
extern ::game::reg::Entry gEntry_84df4c98;
void entryCallback_826887e0();
extern ::game::reg::Entry gEntry_84df4cc8;
void entryCallback_82688b60();
extern ::game::reg::Entry gEntry_84df4d28;
void entryCallback_826894d0();
extern ::game::reg::Entry gEntry_84df4d68;
void entryCallback_82689790();
extern ::game::reg::Entry gEntry_84df4dc0;
void entryCallback_80e8d0c0();
extern ::game::reg::Entry gEntry_84df4e00;
void entryCallback_8268a230();
extern ::game::reg::Entry gEntry_84df4e60;
void entryCallback_8268b430();
extern ::game::reg::Entry gEntry_84df4e90;
void entryCallback_8268b840();
extern ::game::reg::Entry gEntry_84df4f10;
void entryCallback_8268c4e0();
extern ::game::reg::Entry gEntry_84df4f60;
void entryCallback_8268d9a0();
extern ::game::reg::Entry gEntry_84df4fa8;
void entryCallback_8268e030();
extern ::game::reg::Entry gEntry_84df4fe8;
void entryCallback_8268e350();
extern ::game::reg::Entry gEntry_84df5018;
void entryCallback_8268eed0();
extern ::game::reg::Entry gEntry_84df5088;
void entryCallback_80eb0250();
extern ::game::reg::Entry gEntry_84df5148;
void entryCallback_82693070();
extern ::game::reg::Entry gEntry_84df51a8;
void entryCallback_82693f30();
extern ::game::reg::Entry gEntry_84df5888;
void entryCallback_826987c0();
extern ::game::reg::Entry gEntry_84df5d78;
void entryCallback_8269bb90();
extern ::game::reg::Entry gEntry_84df6758;
void entryCallback_826a56f0();
extern ::game::reg::Entry gEntry_84df68a8;
void entryCallback_826a5dc0();
extern ::game::reg::Entry gEntry_84df6968;
void entryCallback_826a6270();
extern ::game::reg::Entry gEntry_84df6998;
void entryCallback_826a65c0();
extern ::game::reg::Entry gEntry_84df6a38;
void entryCallback_80f3e220();
extern ::game::reg::Entry gEntry_84df6a68;
void entryCallback_826a8410();
extern ::game::reg::Entry gEntry_84df6a98;
void entryCallback_826a8720();
extern ::game::reg::Entry gEntry_84df6ac8;
void entryCallback_826a8900();
extern ::game::reg::Entry gEntry_84df6af8;
void entryCallback_826a8bc0();
extern ::game::reg::Entry gEntry_84df6b28;
void entryCallback_826a8e60();
extern ::game::reg::Entry gEntry_84df6b58;
void entryCallback_826a9080();
extern ::game::reg::Entry gEntry_84df6b88;
void entryCallback_826a9340();
}

namespace game::ai {
void registerExecuteClothEnableGround() {
    __atomic_store_n(&gEntry_84df4ae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4ae8.hash = 0x263c9ec;
    gEntry_84df4ae8.callback = reinterpret_cast<void*>(&entryCallback_80f8c9e0);
    gEntry_84df4ae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4ae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteEffectDisableFluidEffect() {
    __atomic_store_n(&gEntry_84df74e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df74e0.hash = 0x95fed80;
    gEntry_84df74e0.callback = reinterpret_cast<void*>(&entryCallback_80f819e0);
    gEntry_84df74e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df74e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteEventOverwritePlayerPos() {
    __atomic_store_n(&gEntry_84df7d60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df7d60.hash = 0x3e0ebc98;
    gEntry_84df7d60.callback = reinterpret_cast<void*>(&entryCallback_80f81a80);
    gEntry_84df7d60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df7d60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteGenericWaitFramByPlugWithStepRate() {
    __atomic_store_n(&gEntry_84dfa6e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfa6e8.hash = 0x360d7758;
    gEntry_84dfa6e8.callback = reinterpret_cast<void*>(&entryCallback_80f8cbc0);
    gEntry_84dfa6e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfa6e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePathfindingRequestPathWithAngleContinuouslyModule() {
    __atomic_store_n(&gEntry_84dfda08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfda08.hash = 0x447a6b03;
    gEntry_84dfda08.callback = reinterpret_cast<void*>(&entryCallback_80ec0ab0);
    gEntry_84dfda08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfda08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteOpenLoadingFade() {
    __atomic_store_n(&gEntry_84dfd5b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfd5b8.hash = 0x5b209283;
    gEntry_84dfd5b8.callback = reinterpret_cast<void*>(&entryCallback_80f641b0);
    gEntry_84dfd5b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfd5b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteGenericEmitEventEffectInputActor() {
    __atomic_store_n(&gEntry_84dfa410.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfa410.hash = 0x8d85d864;
    gEntry_84dfa410.callback = reinterpret_cast<void*>(&entryCallback_80fcb3f0);
    gEntry_84dfa410.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfa410)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteEventEffectEmitAfterNode() {
    __atomic_store_n(&gEntry_84df7b90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df7b90.hash = 0x848a13fa;
    gEntry_84df7b90.callback = reinterpret_cast<void*>(&entryCallback_80f8ca80);
    gEntry_84df7b90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df7b90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteEffectCameraImprovedAccuracySet() {
    __atomic_store_n(&gEntry_84df74b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df74b0.hash = 0x38f52a8e;
    gEntry_84df74b0.callback = reinterpret_cast<void*>(&entryCallback_80f81940);
    gEntry_84df74b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df74b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlFakeCuccoSLinkUserInstanceSleep() {
    __atomic_store_n(&gEntry_84df4c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4c38.hash = 0xfa16cb60;
    gEntry_84df4c38.callback = reinterpret_cast<void*>(&entryCallback_8101b500);
    gEntry_84df4c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteEnvironmentalAnimalBirdSwarmTree() {
    __atomic_store_n(&gEntry_84df7880.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df7880.hash = 0xab727fd1;
    gEntry_84df7880.callback = reinterpret_cast<void*>(&entryCallback_8111fe80);
    gEntry_84df7880.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df7880)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteFakeCuccoMove() {
    __atomic_store_n(&gEntry_84df9500.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df9500.hash = 0xa9b86549;
    gEntry_84df9500.callback = reinterpret_cast<void*>(&entryCallback_81034d90);
    gEntry_84df9500.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df9500)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai() {
    __atomic_store_n(&gEntry_84dfabb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfabb8.hash = 0x95a88e67;
    gEntry_84dfabb8.callback = reinterpret_cast<void*>(&entryCallback_80f42dc0);
    gEntry_84dfabb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfabb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePerceptionAdvancedEmitTerror() {
    __atomic_store_n(&gEntry_84dfdee0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfdee0.hash = 0xca2c94a7;
    gEntry_84dfdee0.callback = reinterpret_cast<void*>(&entryCallback_81030fb0);
    gEntry_84dfdee0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfdee0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePhysicsMainRigidBodyChangeCenterOfMassLocal() {
    __atomic_store_n(&gEntry_84dfe820.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84dfe820.hash = 0xc002aefd;
    gEntry_84dfe820.callback = reinterpret_cast<void*>(&entryCallback_80eb6730);
    gEntry_84dfe820.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84dfe820)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecutePosVibrateCheckerEnterOnLeaveOff() {
    __atomic_store_n(&gEntry_84e04780.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04780.hash = 0x9ede1bbf;
    gEntry_84e04780.callback = reinterpret_cast<void*>(&entryCallback_80eb7680);
    gEntry_84e04780.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04780)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteQuadrupedUpdateNavMeshParamOnEscape() {
    __atomic_store_n(&gEntry_84e04a30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e04a30.hash = 0x62c5c7c;
    gEntry_84e04a30.callback = reinterpret_cast<void*>(&entryCallback_80eb9e30);
    gEntry_84e04a30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e04a30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteScarecrowPlayAuto() {
    __atomic_store_n(&gEntry_84e05300.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e05300.hash = 0xd8b898f3;
    gEntry_84e05300.callback = reinterpret_cast<void*>(&entryCallback_80f86130);
    gEntry_84e05300.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e05300)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWaitOcarinaInputCommon() {
    __atomic_store_n(&gEntry_84e07948.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07948.hash = 0x56b45d82;
    gEntry_84e07948.callback = reinterpret_cast<void*>(&entryCallback_80de2330);
    gEntry_84e07948.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07948)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca53c0() {
    __atomic_store_n(&gEntry_84e07b38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07b38.hash = 0xe0f05b10;
    gEntry_84e07b38.callback = reinterpret_cast<void*>(&entryCallback_81029670);
    gEntry_84e07b38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07b38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmResetDisableLensFlare() {
    __atomic_store_n(&gEntry_84e07d60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07d60.hash = 0x5bf2a5fd;
    gEntry_84e07d60.callback = reinterpret_cast<void*>(&entryCallback_80f81e50);
    gEntry_84e07d60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07d60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetDisableLensFlare() {
    __atomic_store_n(&gEntry_84e07f40.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e07f40.hash = 0xc740b4b5;
    gEntry_84e07f40.callback = reinterpret_cast<void*>(&entryCallback_80f81ef0);
    gEntry_84e07f40.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e07f40)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetTime() {
    __atomic_store_n(&gEntry_84e08060.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08060.hash = 0x706de1f;
    gEntry_84e08060.callback = reinterpret_cast<void*>(&entryCallback_80f86240);
    gEntry_84e08060.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08060)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteWmSetTimeTransitionForTimeline() {
    __atomic_store_n(&gEntry_84e08090.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08090.hash = 0xc0b15873;
    gEntry_84e08090.callback = reinterpret_cast<void*>(&entryCallback_80faa640);
    gEntry_84e08090.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08090)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerNpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule() {
    __atomic_store_n(&gEntry_84e08d70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e08d70.hash = 0xde4552f0;
    gEntry_84e08d70.callback = reinterpret_cast<void*>(&entryCallback_81012cc0);
    gEntry_84e08d70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e08d70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca5600() {
    __atomic_store_n(&gEntry_84e09200.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09200.hash = 0x22df977e;
    gEntry_84e09200.callback = reinterpret_cast<void*>(&entryCallback_80ebc110);
    gEntry_84e09200.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09200)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca5660() {
    __atomic_store_n(&gEntry_84e09260.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09260.hash = 0xacc3ae66;
    gEntry_84e09260.callback = reinterpret_cast<void*>(&entryCallback_80ebc1b0);
    gEntry_84e09260.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09260)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride() {
    __atomic_store_n(&gEntry_84e09f00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e09f00.hash = 0xb45ae86a;
    gEntry_84e09f00.callback = reinterpret_cast<void*>(&entryCallback_8101b640);
    gEntry_84e09f00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e09f00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddNonStructGameDataInt() {
    __atomic_store_n(&gEntry_84e0a200.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a200.hash = 0x39f4db46;
    gEntry_84e0a200.callback = reinterpret_cast<void*>(&entryCallback_80f94610);
    gEntry_84e0a200.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a200)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotAddPreComputedCullingBasePos() {
    __atomic_store_n(&gEntry_84e0a2f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a2f0.hash = 0x61fd325c;
    gEntry_84e0a2f0.callback = reinterpret_cast<void*>(&entryCallback_80f862e0);
    gEntry_84e0a2f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a2f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotBancRequestBeforehandLoad() {
    __atomic_store_n(&gEntry_84e0a910.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0a910.hash = 0xc5132f6d;
    gEntry_84e0a910.callback = reinterpret_cast<void*>(&entryCallback_80f8cc60);
    gEntry_84e0a910.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0a910)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotCloseScreen() {
    __atomic_store_n(&gEntry_84e0b3c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0b3c0.hash = 0xeff86b6f;
    gEntry_84e0b3c0.callback = reinterpret_cast<void*>(&entryCallback_80e69720);
    gEntry_84e0b3c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0b3c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEffectCameraImprovedAccuracySet() {
    __atomic_store_n(&gEntry_84e0c0b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c0b0.hash = 0x58f79eac;
    gEntry_84e0c0b0.callback = reinterpret_cast<void*>(&entryCallback_80eacb10);
    gEntry_84e0c0b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c0b0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEffectELinkHiddenSetting() {
    __atomic_store_n(&gEntry_84e0c110.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c110.hash = 0x3c50612b;
    gEntry_84e0c110.callback = reinterpret_cast<void*>(&entryCallback_80eb6890);
    gEntry_84e0c110.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c110)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEffectStopGetItem() {
    __atomic_store_n(&gEntry_84e0c1e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c1e0.hash = 0xdb15a067;
    gEntry_84e0c1e0.callback = reinterpret_cast<void*>(&entryCallback_80f82030);
    gEntry_84e0c1e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c1e0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventSubstituteAddActor() {
    __atomic_store_n(&gEntry_84e0cda8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0cda8.hash = 0xc195bc5e;
    gEntry_84e0cda8.callback = reinterpret_cast<void*>(&entryCallback_80fb77a0);
    gEntry_84e0cda8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0cda8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventSubstituteRemoveActor() {
    __atomic_store_n(&gEntry_84e0cde8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0cde8.hash = 0xf67020cd;
    gEntry_84e0cde8.callback = reinterpret_cast<void*>(&entryCallback_80fb7840);
    gEntry_84e0cde8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0cde8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFadeOcarinaMelodyHandle() {
    __atomic_store_n(&gEntry_84e0d548.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d548.hash = 0x9173667e;
    gEntry_84e0d548.callback = reinterpret_cast<void*>(&entryCallback_80f0bcd0);
    gEntry_84e0d548.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d548)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericEmitEventEffectInputActor() {
    __atomic_store_n(&gEntry_84e0dd98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dd98.hash = 0x9d463406;
    gEntry_84e0dd98.callback = reinterpret_cast<void*>(&entryCallback_80f8cd00);
    gEntry_84e0dd98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dd98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSetTraverseBasePos() {
    __atomic_store_n(&gEntry_84e0e038.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e038.hash = 0x83aea07b;
    gEntry_84e0e038.callback = reinterpret_cast<void*>(&entryCallback_80f86560);
    gEntry_84e0e038.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e038)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOpenScreen() {
    __atomic_store_n(&gEntry_84e0fca8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fca8.hash = 0x5b7f7fa8;
    gEntry_84e0fca8.callback = reinterpret_cast<void*>(&entryCallback_80eb14c0);
    gEntry_84e0fca8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fca8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionForceTrackOneFrame() {
    __atomic_store_n(&gEntry_84e10058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10058.hash = 0x553b1685;
    gEntry_84e10058.callback = reinterpret_cast<void*>(&entryCallback_80eb7cc0);
    gEntry_84e10058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsFootIKForceApply() {
    __atomic_store_n(&gEntry_84e10af8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10af8.hash = 0x1b36e2bd;
    gEntry_84e10af8.callback = reinterpret_cast<void*>(&entryCallback_81012ef0);
    gEntry_84e10af8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10af8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPreComputedCullingDisableUntilEventEnd() {
    __atomic_store_n(&gEntry_84e13088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13088.hash = 0x2d07fceb;
    gEntry_84e13088.callback = reinterpret_cast<void*>(&entryCallback_80f825d0);
    gEntry_84e13088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestDestruction() {
    __atomic_store_n(&gEntry_84e13c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13c08.hash = 0xcf85ce85;
    gEntry_84e13c08.callback = reinterpret_cast<void*>(&entryCallback_80f02f70);
    gEntry_84e13c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestMapMenu() {
    __atomic_store_n(&gEntry_84e13ea8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13ea8.hash = 0xa163858e;
    gEntry_84e13ea8.callback = reinterpret_cast<void*>(&entryCallback_81040140);
    gEntry_84e13ea8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13ea8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotScrubBusinessWriteGameDataLeastItemName() {
    __atomic_store_n(&gEntry_84e14eb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14eb8.hash = 0x9a04209a;
    gEntry_84e14eb8.callback = reinterpret_cast<void*>(&entryCallback_8101b780);
    gEntry_84e14eb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14eb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetDropActiveOrDeactive() {
    __atomic_store_n(&gEntry_84e15aa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e15aa8.hash = 0x88336556;
    gEntry_84e15aa8.callback = reinterpret_cast<void*>(&entryCallback_80f86b30);
    gEntry_84e15aa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e15aa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataBoolArrayAllOnce() {
    __atomic_store_n(&gEntry_84e1c698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c698.hash = 0x5b09ae1e;
    gEntry_84e1c698.callback = reinterpret_cast<void*>(&entryCallback_80f3ea90);
    gEntry_84e1c698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataFloat() {
    __atomic_store_n(&gEntry_84e1c6f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c6f8.hash = 0xa8677991;
    gEntry_84e1c6f8.callback = reinterpret_cast<void*>(&entryCallback_80ec2a00);
    gEntry_84e1c6f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c6f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataString16() {
    __atomic_store_n(&gEntry_84e1c758.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c758.hash = 0x160aae81;
    gEntry_84e1c758.callback = reinterpret_cast<void*>(&entryCallback_8102a880);
    gEntry_84e1c758.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c758)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataString32() {
    __atomic_store_n(&gEntry_84e1c788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c788.hash = 0x26498f0b;
    gEntry_84e1c788.callback = reinterpret_cast<void*>(&entryCallback_80f946c0);
    gEntry_84e1c788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataUInt64() {
    __atomic_store_n(&gEntry_84e1c818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c818.hash = 0x51504eb1;
    gEntry_84e1c818.callback = reinterpret_cast<void*>(&entryCallback_80da7770);
    gEntry_84e1c818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetNonStructGameDataVector3() {
    __atomic_store_n(&gEntry_84e1c848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1c848.hash = 0xd5c67c68;
    gEntry_84e1c848.callback = reinterpret_cast<void*>(&entryCallback_80ec2ab0);
    gEntry_84e1c848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1c848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetStrayDogTakenAwayDisableAll() {
    __atomic_store_n(&gEntry_84e1ca88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1ca88.hash = 0x3b978bb1;
    gEntry_84e1ca88.callback = reinterpret_cast<void*>(&entryCallback_80e013f0);
    gEntry_84e1ca88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1ca88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSetUpOcarinaPreAuto() {
    __atomic_store_n(&gEntry_84e1cbb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1cbb8.hash = 0x9407e8d;
    gEntry_84e1cbb8.callback = reinterpret_cast<void*>(&entryCallback_80f82670);
    gEntry_84e1cbb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1cbb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSoundChangeScenery() {
    __atomic_store_n(&gEntry_84e1d460.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1d460.hash = 0x4e34f6f5;
    gEntry_84e1d460.callback = reinterpret_cast<void*>(&entryCallback_81026e80);
    gEntry_84e1d460.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1d460)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSoundSetBgmLocalPropertyInt() {
    __atomic_store_n(&gEntry_84e1d990.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1d990.hash = 0xca5acddc;
    gEntry_84e1d990.callback = reinterpret_cast<void*>(&entryCallback_80fe0ad0);
    gEntry_84e1d990.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1d990)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotWmSetSunActor() {
    __atomic_store_n(&gEntry_84e1e808.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1e808.hash = 0x6d3fb184;
    gEntry_84e1e808.callback = reinterpret_cast<void*>(&entryCallback_80f86c70);
    gEntry_84e1e808.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1e808)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneshotSetFadeTypeToEventFade() {
    __atomic_store_n(&gEntry_84e1f9f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1f9f8.hash = 0x81c3a88c;
    gEntry_84e1f9f8.callback = reinterpret_cast<void*>(&entryCallback_8101b820);
    gEntry_84e1f9f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1f9f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneshotSetOverwriteMaxWindSpeed() {
    __atomic_store_n(&gEntry_84e1faf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1faf8.hash = 0x43a6f1af;
    gEntry_84e1faf8.callback = reinterpret_cast<void*>(&entryCallback_80f86f50);
    gEntry_84e1faf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1faf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonPhysicsCheckWallHitModule() {
    __atomic_store_n(&gEntry_84e1fec8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1fec8.hash = 0xd94768a;
    gEntry_84e1fec8.callback = reinterpret_cast<void*>(&entryCallback_80f1f0e0);
    gEntry_84e1fec8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1fec8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerGetNextLinearVelocity() {
    __atomic_store_n(&gEntry_84e1ffe8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e1ffe8.hash = 0x3fac2ba8;
    gEntry_84e1ffe8.callback = reinterpret_cast<void*>(&entryCallback_8101b8c0);
    gEntry_84e1ffe8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e1ffe8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAIScheduleCalcChaseTargetPos() {
    __atomic_store_n(&gEntry_84e20138.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e20138.hash = 0x2a1e182c;
    gEntry_84e20138.callback = reinterpret_cast<void*>(&entryCallback_80eaaf80);
    gEntry_84e20138.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e20138)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventShow() {
    __atomic_store_n(&gEntry_84e22b58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22b58.hash = 0xee7554f8;
    gEntry_84e22b58.callback = reinterpret_cast<void*>(&entryCallback_80fe3e40);
    gEntry_84e22b58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22b58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionSenderHasDoActionType() {
    __atomic_store_n(&gEntry_84e244b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e244b8.hash = 0x5339996b;
    gEntry_84e244b8.callback = reinterpret_cast<void*>(&entryCallback_80ebc610);
    gEntry_84e244b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e244b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDoorRigidBodySensorIsContactHitTarget() {
    __atomic_store_n(&gEntry_84e27008.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27008.hash = 0x725d2c37;
    gEntry_84e27008.callback = reinterpret_cast<void*>(&entryCallback_80e7acd0);
    gEntry_84e27008.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27008)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetCurrentNormalizedBancName() {
    __atomic_store_n(&gEntry_84e29c18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29c18.hash = 0x15861573;
    gEntry_84e29c18.callback = reinterpret_cast<void*>(&entryCallback_80fde9d0);
    gEntry_84e29c18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29c18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetF32FromWorldMgrParam() {
    __atomic_store_n(&gEntry_84e29f48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29f48.hash = 0xbd1f8eb0;
    gEntry_84e29f48.callback = reinterpret_cast<void*>(&entryCallback_80fccf10);
    gEntry_84e29f48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29f48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca68c0() {
    __atomic_store_n(&gEntry_84e2a0f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a0f8.hash = 0x1128999e;
    gEntry_84e2a0f8.callback = reinterpret_cast<void*>(&entryCallback_80e75630);
    gEntry_84e2a0f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a0f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca6920() {
    __atomic_store_n(&gEntry_84e2a188.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a188.hash = 0xb69b2c3c;
    gEntry_84e2a188.callback = reinterpret_cast<void*>(&entryCallback_80e82ea0);
    gEntry_84e2a188.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a188)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca6980() {
    __atomic_store_n(&gEntry_84e2a248.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a248.hash = 0x6928daa2;
    gEntry_84e2a248.callback = reinterpret_cast<void*>(&entryCallback_80e82f50);
    gEntry_84e2a248.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a248)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca6a40() {
    __atomic_store_n(&gEntry_84e2ac58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ac58.hash = 0xa4aa19b8;
    gEntry_84e2ac58.callback = reinterpret_cast<void*>(&entryCallback_80f4b760);
    gEntry_84e2ac58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ac58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca6aa0() {
    __atomic_store_n(&gEntry_84e2acb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2acb8.hash = 0x73e1421b;
    gEntry_84e2acb8.callback = reinterpret_cast<void*>(&entryCallback_80f9df70);
    gEntry_84e2acb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2acb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca6b00() {
    __atomic_store_n(&gEntry_84e2ad78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ad78.hash = 0xb915bed5;
    gEntry_84e2ad78.callback = reinterpret_cast<void*>(&entryCallback_80df2d70);
    gEntry_84e2ad78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ad78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPlayerSubDeathReason() {
    __atomic_store_n(&gEntry_84e2af28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2af28.hash = 0x7efa0316;
    gEntry_84e2af28.callback = reinterpret_cast<void*>(&entryCallback_80f874f0);
    gEntry_84e2af28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2af28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetTrueCountFromGameDataStructBool() {
    __atomic_store_n(&gEntry_84e2b508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b508.hash = 0x48d77e1b;
    gEntry_84e2b508.callback = reinterpret_cast<void*>(&entryCallback_81027010);
    gEntry_84e2b508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsRupeeMax() {
    __atomic_store_n(&gEntry_84e2d1a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d1a8.hash = 0xc7d7e777;
    gEntry_84e2d1a8.callback = reinterpret_cast<void*>(&entryCallback_8101b960);
    gEntry_84e2d1a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d1a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsShowLocationUIFirstTimeInDemo() {
    __atomic_store_n(&gEntry_84e2d328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d328.hash = 0xfd1732f9;
    gEntry_84e2d328.callback = reinterpret_cast<void*>(&entryCallback_810270b0);
    gEntry_84e2d328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLODGetAreaDistance() {
    __atomic_store_n(&gEntry_84e2d9a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d9a8.hash = 0xaa423947;
    gEntry_84e2d9a8.callback = reinterpret_cast<void*>(&entryCallback_80dbb290);
    gEntry_84e2d9a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d9a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathEqualU64() {
    __atomic_store_n(&gEntry_84e2eae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2eae8.hash = 0xb288aa57;
    gEntry_84e2eae8.callback = reinterpret_cast<void*>(&entryCallback_80de5950);
    gEntry_84e2eae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2eae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMelodyTypeForNormal() {
    __atomic_store_n(&gEntry_84e2f748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f748.hash = 0xd73b2360;
    gEntry_84e2f748.callback = reinterpret_cast<void*>(&entryCallback_80f87810);
    gEntry_84e2f748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryOcarinaPerformanceResultIsFailure() {
    __atomic_store_n(&gEntry_84e31988.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e31988.hash = 0x41617abf;
    gEntry_84e31988.callback = reinterpret_cast<void*>(&entryCallback_80f0c310);
    gEntry_84e31988.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e31988)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryOcarinaPerformanceResultIsSuccess() {
    __atomic_store_n(&gEntry_84e319b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e319b8.hash = 0x660506fc;
    gEntry_84e319b8.callback = reinterpret_cast<void*>(&entryCallback_80f0c3b0);
    gEntry_84e319b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e319b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryPreviousMessageDialogChoiceNo() {
    __atomic_store_n(&gEntry_84e367c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e367c8.hash = 0x134c9a50;
    gEntry_84e367c8.callback = reinterpret_cast<void*>(&entryCallback_80ead150);
    gEntry_84e367c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e367c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryWarpMgrCanUseFaroreWind() {
    __atomic_store_n(&gEntry_84e395e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e395e8.hash = 0x661f0c0f;
    gEntry_84e395e8.callback = reinterpret_cast<void*>(&entryCallback_80f87ef0);
    gEntry_84e395e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e395e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerSelectorAttentionSenderIsPlayerReservedDoAction() {
    __atomic_store_n(&gEntry_84e39f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e39f78.hash = 0xe1aa1699;
    gEntry_84e39f78.callback = reinterpret_cast<void*>(&entryCallback_80db89c0);
    gEntry_84e39f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e39f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerHoldWmGetDateTime() {
    __atomic_store_n(&gEntry_84e62e80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e62e80.hash = 0xbdb5b0e2;
    gEntry_84e62e80.callback = reinterpret_cast<void*>(&entryCallback_80ef1e70);
    gEntry_84e62e80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e62e80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca70a0() {
    __atomic_store_n(&gEntry_84e632c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e632c0.hash = 0xa0bac2ff;
    gEntry_84e632c0.callback = reinterpret_cast<void*>(&entryCallback_80fbd0b0);
    gEntry_84e632c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e632c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca7100() {
    __atomic_store_n(&gEntry_84e63410.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e63410.hash = 0x8e215f6f;
    gEntry_84e63410.callback = reinterpret_cast<void*>(&entryCallback_80ed55e0);
    gEntry_84e63410.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e63410)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca7160() {
    __atomic_store_n(&gEntry_84e63440.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e63440.hash = 0x5765cf08;
    gEntry_84e63440.callback = reinterpret_cast<void*>(&entryCallback_80f644d0);
    gEntry_84e63440.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e63440)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca71c0() {
    __atomic_store_n(&gEntry_84e63770.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e63770.hash = 0xd258aaf;
    gEntry_84e63770.callback = reinterpret_cast<void*>(&entryCallback_81031180);
    gEntry_84e63770.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e63770)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca7220() {
    __atomic_store_n(&gEntry_84e63920.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e63920.hash = 0x39058873;
    gEntry_84e63920.callback = reinterpret_cast<void*>(&entryCallback_80fce8d0);
    gEntry_84e63920.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e63920)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_80ca7280() {
    __atomic_store_n(&gEntry_84e63ad0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e63ad0.hash = 0x8a1eb64f;
    gEntry_84e63ad0.callback = reinterpret_cast<void*>(&entryCallback_80f4bf10);
    gEntry_84e63ad0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e63ad0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerHasDoActionClient() {
    __atomic_store_n(&gEntry_84df1098.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1098.hash = 0xa1a7bec4;
    gEntry_84df1098.callback = reinterpret_cast<void*>(&entryCallback_8262be00);
    gEntry_84df1098.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1098)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerChemicalMeltObjectControlNotInteractWithWorldModule() {
    __atomic_store_n(&gEntry_84df1a78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1a78.hash = 0xab2a9ccc;
    gEntry_84df1a78.callback = reinterpret_cast<void*>(&entryCallback_82633710);
    gEntry_84df1a78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1a78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonExecuteAnimeDrivenASPlayModule() {
    __atomic_store_n(&gEntry_84df1aa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1aa8.hash = 0xfb70004d;
    gEntry_84df1aa8.callback = reinterpret_cast<void*>(&entryCallback_80ee76f0);
    gEntry_84df1aa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1aa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonPerceptionFavoriteFoodTargetSearchAndMemoryModule() {
    __atomic_store_n(&gEntry_84df1b20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1b20.hash = 0x29dea4a1;
    gEntry_84df1b20.callback = reinterpret_cast<void*>(&entryCallback_826341c0);
    gEntry_84df1b20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1b20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonStoreBattleTargetsToMemoryModule() {
    __atomic_store_n(&gEntry_84df1b90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1b90.hash = 0x3179c0fb;
    gEntry_84df1b90.callback = reinterpret_cast<void*>(&entryCallback_82634840);
    gEntry_84df1b90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1b90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerCommonActionRecoverFromRagdollReactionModule() {
    __atomic_store_n(&gEntry_84df1c00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1c00.hash = 0x1349b5ac;
    gEntry_84df1c00.callback = reinterpret_cast<void*>(&entryCallback_82635eb0);
    gEntry_84df1c00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1c00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerDisplayOnlyShakeModule() {
    __atomic_store_n(&gEntry_84df1c90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1c90.hash = 0x91589eed;
    gEntry_84df1c90.callback = reinterpret_cast<void*>(&entryCallback_8109d950);
    gEntry_84df1c90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1c90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEnemyCommonCommonSwitchBattleTargetIfNeededModule() {
    __atomic_store_n(&gEntry_84df1cc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1cc0.hash = 0x9208417;
    gEntry_84df1cc0.callback = reinterpret_cast<void*>(&entryCallback_82636e40);
    gEntry_84df1cc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1cc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEnemyCommonCommonSendpressbreakobjectmessageModule() {
    __atomic_store_n(&gEntry_84df1cf0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1cf0.hash = 0x6fc5634f;
    gEntry_84df1cf0.callback = reinterpret_cast<void*>(&entryCallback_82637270);
    gEntry_84df1cf0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1cf0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEnemyCommonSwitchBattleTargetIfNeededModule() {
    __atomic_store_n(&gEntry_84df1db0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1db0.hash = 0x147a6843;
    gEntry_84df1db0.callback = reinterpret_cast<void*>(&entryCallback_82638620);
    gEntry_84df1db0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1db0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEnemyCommonBrainSearchactivefriendModule() {
    __atomic_store_n(&gEntry_84df1e40.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1e40.hash = 0xa594ecd9;
    gEntry_84df1e40.callback = reinterpret_cast<void*>(&entryCallback_826394c0);
    gEntry_84df1e40.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1e40)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEnemyUberBrainPermitliftModule() {
    __atomic_store_n(&gEntry_84df1e70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1e70.hash = 0xbe63166d;
    gEntry_84df1e70.callback = reinterpret_cast<void*>(&entryCallback_82639900);
    gEntry_84df1e70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1e70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAIScheduleChangeMotionType() {
    __atomic_store_n(&gEntry_84df1f70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1f70.hash = 0x50cf773d;
    gEntry_84df1f70.callback = reinterpret_cast<void*>(&entryCallback_8263a6e0);
    gEntry_84df1f70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1f70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAIScheduleCheckStartChaseRange() {
    __atomic_store_n(&gEntry_84df1fa0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df1fa0.hash = 0xb144a3ee;
    gEntry_84df1fa0.callback = reinterpret_cast<void*>(&entryCallback_80f12c40);
    gEntry_84df1fa0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df1fa0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAIScheduleSetSettingParamToASBB() {
    __atomic_store_n(&gEntry_84df21a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df21a0.hash = 0xfc56aef2;
    gEntry_84df21a0.callback = reinterpret_cast<void*>(&entryCallback_8263be90);
    gEntry_84df21a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df21a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteASApproachStickX() {
    __atomic_store_n(&gEntry_84df22f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df22f0.hash = 0x95210e94;
    gEntry_84df22f0.callback = reinterpret_cast<void*>(&entryCallback_80eac7a0);
    gEntry_84df22f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df22f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteASDungeonBossGanonSetStepRateScale() {
    __atomic_store_n(&gEntry_84df2330.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2330.hash = 0xa6bd3795;
    gEntry_84df2330.callback = reinterpret_cast<void*>(&entryCallback_8263ed70);
    gEntry_84df2330.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2330)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteASPlaySetASFrameEachFrameByPlug() {
    __atomic_store_n(&gEntry_84df2470.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2470.hash = 0xb039fe8b;
    gEntry_84df2470.callback = reinterpret_cast<void*>(&entryCallback_8263fe50);
    gEntry_84df2470.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2470)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::actor {
void registerWmThunderMgr() {
    __atomic_store_n(&gEntry_84e4fb20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4fb20.hash = 0x7efa2259;
    gEntry_84e4fb20.callback = reinterpret_cast<void*>(&entryCallback_82f02640);
    gEntry_84e4fb20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4fb20)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerSpawnDropsPeriodically() {
    __atomic_store_n(&gEntry_84e4fac0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4fac0.hash = 0xc5b54e9c;
    gEntry_84e4fac0.callback = reinterpret_cast<void*>(&entryCallback_82f01ca0);
    gEntry_84e4fac0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4fac0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerSoundOcclusionArea() {
    __atomic_store_n(&gEntry_84e4fa60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4fa60.hash = 0x8e7bd9fb;
    gEntry_84e4fa60.callback = reinterpret_cast<void*>(&entryCallback_80eae110);
    gEntry_84e4fa60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4fa60)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerShutterDoorVatController() {
    __atomic_store_n(&gEntry_84e4fa00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4fa00.hash = 0xad91bebd;
    gEntry_84e4fa00.callback = reinterpret_cast<void*>(&entryCallback_82f013d0);
    gEntry_84e4fa00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4fa00)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerOwnedHorseAnchorWarpOutsideViewMatrix() {
    __atomic_store_n(&gEntry_84e4f9a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f9a0.hash = 0x42e67014;
    gEntry_84e4f9a0.callback = reinterpret_cast<void*>(&entryCallback_82f00fc0);
    gEntry_84e4f9a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f9a0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerOwnedHorseAnchor() {
    __atomic_store_n(&gEntry_84e4f940.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f940.hash = 0x1efc149d;
    gEntry_84e4f940.callback = reinterpret_cast<void*>(&entryCallback_82f006f0);
    gEntry_84e4f940.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f940)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerObj_InsideJabu_Jabu_ElevatorLift_A_01() {
    __atomic_store_n(&gEntry_84e4f8e0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f8e0.hash = 0xd1f637e5;
    gEntry_84e4f8e0.callback = reinterpret_cast<void*>(&entryCallback_82effcd0);
    gEntry_84e4f8e0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f8e0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerElasticBodyRoom() {
    __atomic_store_n(&gEntry_84e4f730.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f730.hash = 0x37b225e0;
    gEntry_84e4f730.callback = reinterpret_cast<void*>(&entryCallback_82ef56f0);
    gEntry_84e4f730.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f730)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerDropMgrBeansHoleRegisteree() {
    __atomic_store_n(&gEntry_84e4f6d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f6d0.hash = 0x6f3fa71b;
    gEntry_84e4f6d0.callback = reinterpret_cast<void*>(&entryCallback_80e0f2f0);
    gEntry_84e4f6d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f6d0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerEnvAnimalBase() {
    __atomic_store_n(&gEntry_84e4f790.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f790.hash = 0xce5330b5;
    gEntry_84e4f790.callback = reinterpret_cast<void*>(&entryCallback_82ef5c10);
    gEntry_84e4f790.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f790)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerElasticBodyCollideObject() {
    __atomic_store_n(&gEntry_84e4f700.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f700.hash = 0x85fcd5b4;
    gEntry_84e4f700.callback = reinterpret_cast<void*>(&entryCallback_82ef5400);
    gEntry_84e4f700.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f700)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerObj_GoronCity_LargePot_A_01() {
    __atomic_store_n(&gEntry_84e4f8b0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f8b0.hash = 0x6063970f;
    gEntry_84e4f8b0.callback = reinterpret_cast<void*>(&entryCallback_82eff8d0);
    gEntry_84e4f8b0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f8b0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerObj_Kakariko_Windmill_A_01() {
    __atomic_store_n(&gEntry_84e4f910.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f910.hash = 0x1f1db690;
    gEntry_84e4f910.callback = reinterpret_cast<void*>(&entryCallback_82efff90);
    gEntry_84e4f910.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f910)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerOwnedHorseAnchorOverwriteCurrentPosition() {
    __atomic_store_n(&gEntry_84e4f970.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f970.hash = 0x6c958e6a;
    gEntry_84e4f970.callback = reinterpret_cast<void*>(&entryCallback_82f00960);
    gEntry_84e4f970.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f970)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerPaddleShip() {
    __atomic_store_n(&gEntry_84e4f9d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4f9d0.hash = 0xa9adfbdc;
    gEntry_84e4f9d0.callback = reinterpret_cast<void*>(&entryCallback_82f011f0);
    gEntry_84e4f9d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4f9d0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::actor {
void registerWeapon_Shield_Mirror() {
    __atomic_store_n(&gEntry_84e4faf0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e4faf0.hash = 0x7463009d;
    gEntry_84e4faf0.callback = reinterpret_cast<void*>(&entryCallback_82f021e0);
    gEntry_84e4faf0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_81017880();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e4faf0)));
    ++registry->count;
}
}  // namespace game::actor

namespace game::ai {
void registerExecuteASSetStepRateScale() {
    __atomic_store_n(&gEntry_84df2560.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2560.hash = 0xf3433732;
    gEntry_84df2560.callback = reinterpret_cast<void*>(&entryCallback_82640b40);
    gEntry_84df2560.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2560)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteASTryPlayByPlug() {
    __atomic_store_n(&gEntry_84df25f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df25f0.hash = 0x5a8cab22;
    gEntry_84df25f0.callback = reinterpret_cast<void*>(&entryCallback_80efacf0);
    gEntry_84df25f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df25f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteASTrySetSpeedToASBlackboardForEnemyCommon() {
    __atomic_store_n(&gEntry_84df2620.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2620.hash = 0xb797979c;
    gEntry_84df2620.callback = reinterpret_cast<void*>(&entryCallback_82641610);
    gEntry_84df2620.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2620)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAccountSaveGameData() {
    __atomic_store_n(&gEntry_84df2650.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2650.hash = 0x78eb954f;
    gEntry_84df2650.callback = reinterpret_cast<void*>(&entryCallback_82641980);
    gEntry_84df2650.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2650)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorChaseAngleVFR() {
    __atomic_store_n(&gEntry_84df26d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df26d0.hash = 0x8a18b82d;
    gEntry_84df26d0.callback = reinterpret_cast<void*>(&entryCallback_82642330);
    gEntry_84df26d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df26d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorForceSetMtx() {
    __atomic_store_n(&gEntry_84df2700.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2700.hash = 0x9548aa48;
    gEntry_84df2700.callback = reinterpret_cast<void*>(&entryCallback_80f07710);
    gEntry_84df2700.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2700)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorForceSetMtx_ForPostCalc() {
    __atomic_store_n(&gEntry_84df2730.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2730.hash = 0xac5ea4dd;
    gEntry_84df2730.callback = reinterpret_cast<void*>(&entryCallback_80e28e10);
    gEntry_84df2730.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2730)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorEnableLockOnCameraFramingPos() {
    __atomic_store_n(&gEntry_84df27f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df27f0.hash = 0x134db9fc;
    gEntry_84df27f0.callback = reinterpret_cast<void*>(&entryCallback_82643ef0);
    gEntry_84df27f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df27f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetAttackPosWorldOverride() {
    __atomic_store_n(&gEntry_84df28a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df28a0.hash = 0x69d5cf08;
    gEntry_84df28a0.callback = reinterpret_cast<void*>(&entryCallback_82644370);
    gEntry_84df28a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df28a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetAttentionPos() {
    __atomic_store_n(&gEntry_84df28d0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df28d0.hash = 0xee2126b;
    gEntry_84df28d0.callback = reinterpret_cast<void*>(&entryCallback_82644670);
    gEntry_84df28d0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df28d0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride() {
    __atomic_store_n(&gEntry_84df2930.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2930.hash = 0x58516f0e;
    gEntry_84df2930.callback = reinterpret_cast<void*>(&entryCallback_82644b20);
    gEntry_84df2930.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2930)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride() {
    __atomic_store_n(&gEntry_84df2960.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2960.hash = 0x31004b6a;
    gEntry_84df2960.callback = reinterpret_cast<void*>(&entryCallback_82644e20);
    gEntry_84df2960.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2960)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride() {
    __atomic_store_n(&gEntry_84df2990.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2990.hash = 0x20bcc09b;
    gEntry_84df2990.callback = reinterpret_cast<void*>(&entryCallback_82645100);
    gEntry_84df2990.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2990)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride() {
    __atomic_store_n(&gEntry_84df29c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df29c0.hash = 0x5e956473;
    gEntry_84df29c0.callback = reinterpret_cast<void*>(&entryCallback_82645400);
    gEntry_84df29c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df29c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride() {
    __atomic_store_n(&gEntry_84df2a20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2a20.hash = 0xbc0ba72d;
    gEntry_84df2a20.callback = reinterpret_cast<void*>(&entryCallback_826458f0);
    gEntry_84df2a20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2a20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorPositionCalculatorSetOverwriteBone() {
    __atomic_store_n(&gEntry_84df2a50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2a50.hash = 0xfb8ecf7b;
    gEntry_84df2a50.callback = reinterpret_cast<void*>(&entryCallback_82645bf0);
    gEntry_84df2a50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2a50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteActorSetLODDisableCounterFromActorLink() {
    __atomic_store_n(&gEntry_84df2a80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2a80.hash = 0x3e41c155;
    gEntry_84df2a80.callback = reinterpret_cast<void*>(&entryCallback_82645f60);
    gEntry_84df2a80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2a80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAmosMessageReceiver() {
    __atomic_store_n(&gEntry_84df2b00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2b00.hash = 0x21c79d3f;
    gEntry_84df2b00.callback = reinterpret_cast<void*>(&entryCallback_82646420);
    gEntry_84df2b00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2b00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity() {
    __atomic_store_n(&gEntry_84df2bd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2bd0.hash = 0xd82da88a;
    gEntry_84df2bd0.callback = reinterpret_cast<void*>(&entryCallback_82647b50);
    gEntry_84df2bd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2bd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity() {
    __atomic_store_n(&gEntry_84df2c00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2c00.hash = 0x2245929b;
    gEntry_84df2c00.callback = reinterpret_cast<void*>(&entryCallback_82647e40);
    gEntry_84df2c00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2c00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAnubisMagicFieldManager() {
    __atomic_store_n(&gEntry_84df2d20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2d20.hash = 0xad2d3d56;
    gEntry_84df2d20.callback = reinterpret_cast<void*>(&entryCallback_82648d00);
    gEntry_84df2d20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2d20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAssassinIronBallCalcHomingTarget() {
    __atomic_store_n(&gEntry_84df2dc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2dc0.hash = 0xfa42a30e;
    gEntry_84df2dc0.callback = reinterpret_cast<void*>(&entryCallback_8264a410);
    gEntry_84df2dc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2dc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAutoSaveMgrTemporarySave() {
    __atomic_store_n(&gEntry_84df2ef0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2ef0.hash = 0xe2133261;
    gEntry_84df2ef0.callback = reinterpret_cast<void*>(&entryCallback_80e5f450);
    gEntry_84df2ef0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2ef0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAutoSaveRequestCapture() {
    __atomic_store_n(&gEntry_84df2f30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2f30.hash = 0x6f921649;
    gEntry_84df2f30.callback = reinterpret_cast<void*>(&entryCallback_80e28e60);
    gEntry_84df2f30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2f30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteAvoidContactFire() {
    __atomic_store_n(&gEntry_84df2f60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2f60.hash = 0x8f1dbbb0;
    gEntry_84df2f60.callback = reinterpret_cast<void*>(&entryCallback_8264b9f0);
    gEntry_84df2f60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2f60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSAActionInvokerBase() {
    __atomic_store_n(&gEntry_84df2f90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2f90.hash = 0x51276cbc;
    gEntry_84df2f90.callback = reinterpret_cast<void*>(&entryCallback_8264c110);
    gEntry_84df2f90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2f90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSADisableCrashedByObjectTemporary() {
    __atomic_store_n(&gEntry_84df2fc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df2fc0.hash = 0x67654c94;
    gEntry_84df2fc0.callback = reinterpret_cast<void*>(&entryCallback_8264c590);
    gEntry_84df2fc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df2fc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSASetIsRequestedAvoidAimTerror() {
    __atomic_store_n(&gEntry_84df32c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df32c0.hash = 0x7c1052c9;
    gEntry_84df32c0.callback = reinterpret_cast<void*>(&entryCallback_8264e8b0);
    gEntry_84df32c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df32c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSASetIsRequestedGuard() {
    __atomic_store_n(&gEntry_84df32f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df32f0.hash = 0xa3520489;
    gEntry_84df32f0.callback = reinterpret_cast<void*>(&entryCallback_8264eaf0);
    gEntry_84df32f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df32f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSASetTargetBBRangeKeepMoveCommon() {
    __atomic_store_n(&gEntry_84df3320.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3320.hash = 0x71608b25;
    gEntry_84df3320.callback = reinterpret_cast<void*>(&entryCallback_8264ed40);
    gEntry_84df3320.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3320)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBSASetTargetPosToActionVerbArg() {
    __atomic_store_n(&gEntry_84df3350.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3350.hash = 0x367614e5;
    gEntry_84df3350.callback = reinterpret_cast<void*>(&entryCallback_8264f380);
    gEntry_84df3350.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3350)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionCircleMove() {
    __atomic_store_n(&gEntry_84df3528.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3528.hash = 0x50e5df2a;
    gEntry_84df3528.callback = reinterpret_cast<void*>(&entryCallback_82651760);
    gEntry_84df3528.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3528)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionFallDown() {
    __atomic_store_n(&gEntry_84df3568.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3568.hash = 0x3c096887;
    gEntry_84df3568.callback = reinterpret_cast<void*>(&entryCallback_82652340);
    gEntry_84df3568.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3568)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionFastSpinMove() {
    __atomic_store_n(&gEntry_84df3598.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3598.hash = 0x515826f9;
    gEntry_84df3598.callback = reinterpret_cast<void*>(&entryCallback_82652c50);
    gEntry_84df3598.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3598)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionSpinAttack() {
    __atomic_store_n(&gEntry_84df35c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df35c8.hash = 0x3e6ddb99;
    gEntry_84df35c8.callback = reinterpret_cast<void*>(&entryCallback_82653810);
    gEntry_84df35c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df35c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionStick() {
    __atomic_store_n(&gEntry_84df35f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df35f8.hash = 0x332af4d7;
    gEntry_84df35f8.callback = reinterpret_cast<void*>(&entryCallback_82655f90);
    gEntry_84df35f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df35f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionStop() {
    __atomic_store_n(&gEntry_84df3628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3628.hash = 0x1e444578;
    gEntry_84df3628.callback = reinterpret_cast<void*>(&entryCallback_82656620);
    gEntry_84df3628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishActionUnstick() {
    __atomic_store_n(&gEntry_84df3658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3658.hash = 0xdac34acb;
    gEntry_84df3658.callback = reinterpret_cast<void*>(&entryCallback_82656de0);
    gEntry_84df3658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3658)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeJellyfishUpdateChainEffect() {
    __atomic_store_n(&gEntry_84df3688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3688.hash = 0xbd9e3cef;
    gEntry_84df3688.callback = reinterpret_cast<void*>(&entryCallback_82657610);
    gEntry_84df3688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBarinadeUpdateAttention() {
    __atomic_store_n(&gEntry_84df36b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df36b8.hash = 0x5014a534;
    gEntry_84df36b8.callback = reinterpret_cast<void*>(&entryCallback_82657fb0);
    gEntry_84df36b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df36b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerai_81050c10() {
    __atomic_store_n(&gEntry_84df3788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3788.hash = 0x5791710e;
    gEntry_84df3788.callback = reinterpret_cast<void*>(&entryCallback_80e8d000);
    gEntry_84df3788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBattlePresentationUpdateGanonBattleState() {
    __atomic_store_n(&gEntry_84df37b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df37b8.hash = 0xb5726843;
    gEntry_84df37b8.callback = reinterpret_cast<void*>(&entryCallback_8265c9e0);
    gEntry_84df37b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df37b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBeamDevice() {
    __atomic_store_n(&gEntry_84df37e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df37e8.hash = 0x2379026b;
    gEntry_84df37e8.callback = reinterpret_cast<void*>(&entryCallback_8265cd10);
    gEntry_84df37e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df37e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBigOctoDamageShabomShoot() {
    __atomic_store_n(&gEntry_84df3a10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3a10.hash = 0x466c56f5;
    gEntry_84df3a10.callback = reinterpret_cast<void*>(&entryCallback_82660c30);
    gEntry_84df3a10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3a10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBigOctoSpinShabomShoot() {
    __atomic_store_n(&gEntry_84df3a40.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3a40.hash = 0xbac31511;
    gEntry_84df3a40.callback = reinterpret_cast<void*>(&entryCallback_82661280);
    gEntry_84df3a40.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3a40)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBigOctoStunForwardDir() {
    __atomic_store_n(&gEntry_84df3a90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3a90.hash = 0x14ac6e97;
    gEntry_84df3a90.callback = reinterpret_cast<void*>(&entryCallback_82661c90);
    gEntry_84df3a90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3a90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBigOctoWeakPointAttention() {
    __atomic_store_n(&gEntry_84df3ac0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3ac0.hash = 0x9e80d4cf;
    gEntry_84df3ac0.callback = reinterpret_cast<void*>(&entryCallback_82662110);
    gEntry_84df3ac0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3ac0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBigOctoWeakPointMaterial() {
    __atomic_store_n(&gEntry_84df3af0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3af0.hash = 0xe6532230;
    gEntry_84df3af0.callback = reinterpret_cast<void*>(&entryCallback_82662630);
    gEntry_84df3af0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3af0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBlackboardSetToBase() {
    __atomic_store_n(&gEntry_84df3c20.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3c20.hash = 0x9f4abfa8;
    gEntry_84df3c20.callback = reinterpret_cast<void*>(&entryCallback_82663820);
    gEntry_84df3c20.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3c20)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBlueFireMove() {
    __atomic_store_n(&gEntry_84df3c70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3c70.hash = 0x75b4118f;
    gEntry_84df3c70.callback = reinterpret_cast<void*>(&entryCallback_80eb9d50);
    gEntry_84df3c70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3c70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess() {
    __atomic_store_n(&gEntry_84df3cd0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3cd0.hash = 0xe2497d4d;
    gEntry_84df3cd0.callback = reinterpret_cast<void*>(&entryCallback_82666980);
    gEntry_84df3cd0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3cd0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock() {
    __atomic_store_n(&gEntry_84df3d00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3d00.hash = 0x7943a829;
    gEntry_84df3d00.callback = reinterpret_cast<void*>(&entryCallback_826670d0);
    gEntry_84df3d00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3d00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBombFlowerFruitSetLiftedState() {
    __atomic_store_n(&gEntry_84df3d30.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3d30.hash = 0x2269fe2e;
    gEntry_84df3d30.callback = reinterpret_cast<void*>(&entryCallback_82667890);
    gEntry_84df3d30.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3d30)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBomuchuRolling() {
    __atomic_store_n(&gEntry_84df3de0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3de0.hash = 0xca44e7ef;
    gEntry_84df3de0.callback = reinterpret_cast<void*>(&entryCallback_8266a7e0);
    gEntry_84df3de0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3de0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongBongoSmashMove() {
    __atomic_store_n(&gEntry_84df3e10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3e10.hash = 0x562eb9d0;
    gEntry_84df3e10.callback = reinterpret_cast<void*>(&entryCallback_8266afe0);
    gEntry_84df3e10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3e10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoAlphaFade() {
    __atomic_store_n(&gEntry_84df3e50.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3e50.hash = 0x9831ecae;
    gEntry_84df3e50.callback = reinterpret_cast<void*>(&entryCallback_8266b6c0);
    gEntry_84df3e50.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3e50)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoAnimeDrivenMove() {
    __atomic_store_n(&gEntry_84df3e80.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3e80.hash = 0x9548f74;
    gEntry_84df3e80.callback = reinterpret_cast<void*>(&entryCallback_8266bb50);
    gEntry_84df3e80.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3e80)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoBasicAttackAS() {
    __atomic_store_n(&gEntry_84df3eb0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3eb0.hash = 0x8cbdecdf;
    gEntry_84df3eb0.callback = reinterpret_cast<void*>(&entryCallback_8266c200);
    gEntry_84df3eb0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3eb0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoDrummingASPlay() {
    __atomic_store_n(&gEntry_84df3ee0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3ee0.hash = 0xbf63c820;
    gEntry_84df3ee0.callback = reinterpret_cast<void*>(&entryCallback_8266d3c0);
    gEntry_84df3ee0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3ee0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoFloatingMove() {
    __atomic_store_n(&gEntry_84df3f10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3f10.hash = 0xd4f1aa91;
    gEntry_84df3f10.callback = reinterpret_cast<void*>(&entryCallback_8266de50);
    gEntry_84df3f10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3f10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoRidepointMove() {
    __atomic_store_n(&gEntry_84df3f70.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df3f70.hash = 0xf0c88315;
    gEntry_84df3f70.callback = reinterpret_cast<void*>(&entryCallback_8266f3b0);
    gEntry_84df3f70.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df3f70)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoUtilityPostSensor() {
    __atomic_store_n(&gEntry_84df4000.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4000.hash = 0xdd0ba139;
    gEntry_84df4000.callback = reinterpret_cast<void*>(&entryCallback_82670db0);
    gEntry_84df4000.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4000)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoWaitASValueSet() {
    __atomic_store_n(&gEntry_84df4030.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4030.hash = 0x37843372;
    gEntry_84df4030.callback = reinterpret_cast<void*>(&entryCallback_826710e0);
    gEntry_84df4030.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4030)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBongoBongoWaitMove() {
    __atomic_store_n(&gEntry_84df4060.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4060.hash = 0x51103e00;
    gEntry_84df4060.callback = reinterpret_cast<void*>(&entryCallback_82671860);
    gEntry_84df4060.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4060)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBoomerangCalcHitInfoEntity() {
    __atomic_store_n(&gEntry_84df40c0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df40c0.hash = 0xb6bda9a1;
    gEntry_84df40c0.callback = reinterpret_cast<void*>(&entryCallback_80e030e0);
    gEntry_84df40c0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df40c0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBoomerangReceiveMessage() {
    __atomic_store_n(&gEntry_84df40f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df40f0.hash = 0x7b30c9a5;
    gEntry_84df40f0.callback = reinterpret_cast<void*>(&entryCallback_80eb3eb0);
    gEntry_84df40f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df40f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteBoomrangUpdateModelParent() {
    __atomic_store_n(&gEntry_84df4120.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4120.hash = 0xef286b94;
    gEntry_84df4120.callback = reinterpret_cast<void*>(&entryCallback_80e03120);
    gEntry_84df4120.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4120)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraAbyss() {
    __atomic_store_n(&gEntry_84df4340.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4340.hash = 0x6e7df091;
    gEntry_84df4340.callback = reinterpret_cast<void*>(&entryCallback_80e8d060);
    gEntry_84df4340.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4340)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraBasedOnImaginaryLine() {
    __atomic_store_n(&gEntry_84df4370.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4370.hash = 0xbe380c2b;
    gEntry_84df4370.callback = reinterpret_cast<void*>(&entryCallback_80f262f0);
    gEntry_84df4370.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4370)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraBustShot() {
    __atomic_store_n(&gEntry_84df43a0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df43a0.hash = 0xcbaee7f5;
    gEntry_84df43a0.callback = reinterpret_cast<void*>(&entryCallback_80f079f0);
    gEntry_84df43a0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df43a0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraCalcGameCameraCollision() {
    __atomic_store_n(&gEntry_84df4420.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4420.hash = 0x6909876c;
    gEntry_84df4420.callback = reinterpret_cast<void*>(&entryCallback_80eb3f20);
    gEntry_84df4420.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4420)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraCalcGameCameraShake() {
    __atomic_store_n(&gEntry_84df4450.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4450.hash = 0xfe064fa4;
    gEntry_84df4450.callback = reinterpret_cast<void*>(&entryCallback_80e28eb0);
    gEntry_84df4450.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4450)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCameraUpdateGameCameraAlpha() {
    __atomic_store_n(&gEntry_84df4690.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4690.hash = 0xce7cd1fe;
    gEntry_84df4690.callback = reinterpret_cast<void*>(&entryCallback_80e03160);
    gEntry_84df4690.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4690)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling() {
    __atomic_store_n(&gEntry_84df46f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df46f0.hash = 0xbd7eb46;
    gEntry_84df46f0.callback = reinterpret_cast<void*>(&entryCallback_82682260);
    gEntry_84df46f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df46f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCctWaitUntilLanding() {
    __atomic_store_n(&gEntry_84df4730.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4730.hash = 0x971e8b7c;
    gEntry_84df4730.callback = reinterpret_cast<void*>(&entryCallback_82682ae0);
    gEntry_84df4730.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4730)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChainControllerSetWorldBoxRange() {
    __atomic_store_n(&gEntry_84df4760.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4760.hash = 0xb4d00785;
    gEntry_84df4760.callback = reinterpret_cast<void*>(&entryCallback_82682db0);
    gEntry_84df4760.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4760)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChangeCurrentMatterRigidBody() {
    __atomic_store_n(&gEntry_84df47f0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df47f0.hash = 0x5d62cccc;
    gEntry_84df47f0.callback = reinterpret_cast<void*>(&entryCallback_80e37b10);
    gEntry_84df47f0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df47f0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChangeDisableCollisionAvoidance() {
    __atomic_store_n(&gEntry_84df4820.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4820.hash = 0xca66062;
    gEntry_84df4820.callback = reinterpret_cast<void*>(&entryCallback_82683620);
    gEntry_84df4820.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4820)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChangeVoiceType() {
    __atomic_store_n(&gEntry_84df4888.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4888.hash = 0xdfb8ff24;
    gEntry_84df4888.callback = reinterpret_cast<void*>(&entryCallback_82683c40);
    gEntry_84df4888.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4888)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChasePlayerCameraForDoor() {
    __atomic_store_n(&gEntry_84df48e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df48e8.hash = 0x2088e9e5;
    gEntry_84df48e8.callback = reinterpret_cast<void*>(&entryCallback_80f450f0);
    gEntry_84df48e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df48e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChemicalActivateFireCapsule() {
    __atomic_store_n(&gEntry_84df4918.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4918.hash = 0xf4ad90e7;
    gEntry_84df4918.callback = reinterpret_cast<void*>(&entryCallback_82684840);
    gEntry_84df4918.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4918)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChemicalActivateWindCapsule() {
    __atomic_store_n(&gEntry_84df4948.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4948.hash = 0x8fe1103e;
    gEntry_84df4948.callback = reinterpret_cast<void*>(&entryCallback_82684cc0);
    gEntry_84df4948.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4948)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChemicalSetLightSourceOn() {
    __atomic_store_n(&gEntry_84df4978.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4978.hash = 0x86c5138f;
    gEntry_84df4978.callback = reinterpret_cast<void*>(&entryCallback_826851f0);
    gEntry_84df4978.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4978)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteChmWindSwirling() {
    __atomic_store_n(&gEntry_84df49a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df49a8.hash = 0x4e5fffab;
    gEntry_84df49a8.callback = reinterpret_cast<void*>(&entryCallback_82685460);
    gEntry_84df49a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df49a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCloseMessageDialog() {
    __atomic_store_n(&gEntry_84df49d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df49d8.hash = 0x58b7f9c5;
    gEntry_84df49d8.callback = reinterpret_cast<void*>(&entryCallback_80e031a0);
    gEntry_84df49d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df49d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteSimpleRailMove() {
    __atomic_store_n(&gEntry_84df4a08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4a08.hash = 0xeca60c40;
    gEntry_84df4a08.callback = reinterpret_cast<void*>(&entryCallback_82685c60);
    gEntry_84df4a08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4a08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteClothEnableTimeFactorEffect() {
    __atomic_store_n(&gEntry_84df4b18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4b18.hash = 0x31c19d58;
    gEntry_84df4b18.callback = reinterpret_cast<void*>(&entryCallback_80e28f00);
    gEntry_84df4b18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4b18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteClothOverrideGravity() {
    __atomic_store_n(&gEntry_84df4b48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4b48.hash = 0x401e01c8;
    gEntry_84df4b48.callback = reinterpret_cast<void*>(&entryCallback_82686e60);
    gEntry_84df4b48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4b48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteClothRequestExtraWind() {
    __atomic_store_n(&gEntry_84df4b78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4b78.hash = 0x660a2745;
    gEntry_84df4b78.callback = reinterpret_cast<void*>(&entryCallback_80e37b60);
    gEntry_84df4b78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4b78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteClothRequestExtraWindTransition() {
    __atomic_store_n(&gEntry_84df4ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4ba8.hash = 0xc08c91e0;
    gEntry_84df4ba8.callback = reinterpret_cast<void*>(&entryCallback_80e95d10);
    gEntry_84df4ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteClothSetEnableCollidable() {
    __atomic_store_n(&gEntry_84df4bd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4bd8.hash = 0xac26dfc;
    gEntry_84df4bd8.callback = reinterpret_cast<void*>(&entryCallback_82687a50);
    gEntry_84df4bd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4bd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlDestuctionModel() {
    __atomic_store_n(&gEntry_84df4c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4c08.hash = 0x56ef5b65;
    gEntry_84df4c08.callback = reinterpret_cast<void*>(&entryCallback_82687da0);
    gEntry_84df4c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlGerudoStoneStatueRiseSE() {
    __atomic_store_n(&gEntry_84df4c98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4c98.hash = 0x6402335b;
    gEntry_84df4c98.callback = reinterpret_cast<void*>(&entryCallback_826887e0);
    gEntry_84df4c98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4c98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlGetTokenSLink() {
    __atomic_store_n(&gEntry_84df4cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4cc8.hash = 0x46c780f6;
    gEntry_84df4cc8.callback = reinterpret_cast<void*>(&entryCallback_82688b60);
    gEntry_84df4cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlNpcSavedVoiceOnOff() {
    __atomic_store_n(&gEntry_84df4d28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4d28.hash = 0xc6815761;
    gEntry_84df4d28.callback = reinterpret_cast<void*>(&entryCallback_826894d0);
    gEntry_84df4d28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4d28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlPhantomGanonRunSE() {
    __atomic_store_n(&gEntry_84df4d68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4d68.hash = 0xeba9f797;
    gEntry_84df4d68.callback = reinterpret_cast<void*>(&entryCallback_82689790);
    gEntry_84df4d68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4d68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlSERollingToSpiderWebWall() {
    __atomic_store_n(&gEntry_84df4dc0.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4dc0.hash = 0x622158bb;
    gEntry_84df4dc0.callback = reinterpret_cast<void*>(&entryCallback_80e8d0c0);
    gEntry_84df4dc0.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4dc0)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlSliderMotorObject() {
    __atomic_store_n(&gEntry_84df4e00.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4e00.hash = 0xb8d5ab;
    gEntry_84df4e00.callback = reinterpret_cast<void*>(&entryCallback_8268a230);
    gEntry_84df4e00.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4e00)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlSliderSpringObject() {
    __atomic_store_n(&gEntry_84df4e60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4e60.hash = 0x18bae87f;
    gEntry_84df4e60.callback = reinterpret_cast<void*>(&entryCallback_8268b430);
    gEntry_84df4e60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4e60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlSwitchStepSE() {
    __atomic_store_n(&gEntry_84df4e90.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4e90.hash = 0x21dfbf58;
    gEntry_84df4e90.callback = reinterpret_cast<void*>(&entryCallback_8268b840);
    gEntry_84df4e90.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4e90)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlTestRope() {
    __atomic_store_n(&gEntry_84df4f10.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4f10.hash = 0x7f9e8dc4;
    gEntry_84df4f10.callback = reinterpret_cast<void*>(&entryCallback_8268c4e0);
    gEntry_84df4f10.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4f10)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteControlVolumeOfBaseEruptionSE() {
    __atomic_store_n(&gEntry_84df4f60.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4f60.hash = 0xda5cf440;
    gEntry_84df4f60.callback = reinterpret_cast<void*>(&entryCallback_8268d9a0);
    gEntry_84df4f60.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4f60)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteConvertTerrainTextureNameToIndex() {
    __atomic_store_n(&gEntry_84df4fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4fa8.hash = 0x9b39e906;
    gEntry_84df4fa8.callback = reinterpret_cast<void*>(&entryCallback_8268e030);
    gEntry_84df4fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCreateAndPlacementButterflies() {
    __atomic_store_n(&gEntry_84df4fe8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df4fe8.hash = 0xadcee270;
    gEntry_84df4fe8.callback = reinterpret_cast<void*>(&entryCallback_8268e350);
    gEntry_84df4fe8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df4fe8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCreateAndSetEnemyNaviHintCameraDataId() {
    __atomic_store_n(&gEntry_84df5018.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df5018.hash = 0x9a608dd2;
    gEntry_84df5018.callback = reinterpret_cast<void*>(&entryCallback_8268eed0);
    gEntry_84df5018.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df5018)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteCurveRailMove() {
    __atomic_store_n(&gEntry_84df5088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df5088.hash = 0xa46d1ff1;
    gEntry_84df5088.callback = reinterpret_cast<void*>(&entryCallback_80eb0250);
    gEntry_84df5088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df5088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDamageKnockBackAir() {
    __atomic_store_n(&gEntry_84df5148.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df5148.hash = 0x8284a38f;
    gEntry_84df5148.callback = reinterpret_cast<void*>(&entryCallback_82693070);
    gEntry_84df5148.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df5148)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDamageKnockBackBase() {
    __atomic_store_n(&gEntry_84df51a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df51a8.hash = 0x41f16842;
    gEntry_84df51a8.callback = reinterpret_cast<void*>(&entryCallback_82693f30);
    gEntry_84df51a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df51a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDarkLinkEventPauseProc() {
    __atomic_store_n(&gEntry_84df5888.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df5888.hash = 0x9da40807;
    gEntry_84df5888.callback = reinterpret_cast<void*>(&entryCallback_826987c0);
    gEntry_84df5888.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df5888)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDarkLinkPeriodicSpaceCheck() {
    __atomic_store_n(&gEntry_84df5d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df5d78.hash = 0x4460cb4e;
    gEntry_84df5d78.callback = reinterpret_cast<void*>(&entryCallback_8269bb90);
    gEntry_84df5d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df5d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDarkLinkSwordProc() {
    __atomic_store_n(&gEntry_84df6758.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6758.hash = 0xd02745c1;
    gEntry_84df6758.callback = reinterpret_cast<void*>(&entryCallback_826a56f0);
    gEntry_84df6758.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6758)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDarkLinkUpdateGroundInfo() {
    __atomic_store_n(&gEntry_84df68a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df68a8.hash = 0x6d0f61b4;
    gEntry_84df68a8.callback = reinterpret_cast<void*>(&entryCallback_826a5dc0);
    gEntry_84df68a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df68a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDeadHandHandMessageReceiver() {
    __atomic_store_n(&gEntry_84df6968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6968.hash = 0x43c36d78;
    gEntry_84df6968.callback = reinterpret_cast<void*>(&entryCallback_826a6270);
    gEntry_84df6968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDeadHandHandSetHandIKApplyRate() {
    __atomic_store_n(&gEntry_84df6998.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6998.hash = 0x8a7cabc5;
    gEntry_84df6998.callback = reinterpret_cast<void*>(&entryCallback_826a65c0);
    gEntry_84df6998.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6998)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDeathXLinkEmitCounter() {
    __atomic_store_n(&gEntry_84df6a38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6a38.hash = 0xe7d47148;
    gEntry_84df6a38.callback = reinterpret_cast<void*>(&entryCallback_80f3e220);
    gEntry_84df6a38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6a38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugAppLog() {
    __atomic_store_n(&gEntry_84df6a68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6a68.hash = 0xf3ba31b0;
    gEntry_84df6a68.callback = reinterpret_cast<void*>(&entryCallback_826a8410);
    gEntry_84df6a68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6a68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugCheckProcessingTime() {
    __atomic_store_n(&gEntry_84df6a98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6a98.hash = 0x85b3ec58;
    gEntry_84df6a98.callback = reinterpret_cast<void*>(&entryCallback_826a8720);
    gEntry_84df6a98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6a98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugDrawBox() {
    __atomic_store_n(&gEntry_84df6ac8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6ac8.hash = 0xebcdce7c;
    gEntry_84df6ac8.callback = reinterpret_cast<void*>(&entryCallback_826a8900);
    gEntry_84df6ac8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6ac8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugDrawBreakArea() {
    __atomic_store_n(&gEntry_84df6af8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6af8.hash = 0xf88eec76;
    gEntry_84df6af8.callback = reinterpret_cast<void*>(&entryCallback_826a8bc0);
    gEntry_84df6af8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6af8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugDrawRangeKeepMoveState() {
    __atomic_store_n(&gEntry_84df6b28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6b28.hash = 0x5c065ce1;
    gEntry_84df6b28.callback = reinterpret_cast<void*>(&entryCallback_826a8e60);
    gEntry_84df6b28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6b28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugDrawSphere() {
    __atomic_store_n(&gEntry_84df6b58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6b58.hash = 0xc2c7f948;
    gEntry_84df6b58.callback = reinterpret_cast<void*>(&entryCallback_826a9080);
    gEntry_84df6b58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6b58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerExecuteDebugEntryCapsule() {
    __atomic_store_n(&gEntry_84df6b88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84df6b88.hash = 0x51fa030d;
    gEntry_84df6b88.callback = reinterpret_cast<void*>(&entryCallback_826a9340);
    gEntry_84df6b88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84df6b88)));
    ++registry->count;
}
}  // namespace game::ai
