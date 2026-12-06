#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84e28688;
void entryCallback_82a1a600();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84e286b8;
void entryCallback_82a1ad80();
extern ::game::reg::Entry gEntry_84e28708;
void entryCallback_82a1c310();
extern ::game::reg::Entry gEntry_84e287a8;
void entryCallback_82a1de80();
extern ::game::reg::Entry gEntry_84e28838;
void entryCallback_82a1f080();
extern ::game::reg::Entry gEntry_84e28878;
void entryCallback_82a1f680();
extern ::game::reg::Entry gEntry_84e28938;
void entryCallback_82a1fdb0();
extern ::game::reg::Entry gEntry_84e28968;
void entryCallback_82a200a0();
extern ::game::reg::Entry gEntry_84e28998;
void entryCallback_82a20390();
extern ::game::reg::Entry gEntry_84e289c8;
void entryCallback_82a208d0();
extern ::game::reg::Entry gEntry_84e289f8;
void entryCallback_82a20b70();
extern ::game::reg::Entry gEntry_84e28a28;
void entryCallback_82a20dc0();
extern ::game::reg::Entry gEntry_84e28a58;
void entryCallback_82a20fe0();
extern ::game::reg::Entry gEntry_84e28a88;
void entryCallback_82a21240();
extern ::game::reg::Entry gEntry_84e28ab8;
void entryCallback_82a214c0();
extern ::game::reg::Entry gEntry_84e28ae8;
void entryCallback_80ecffd0();
extern ::game::reg::Entry gEntry_84e28b18;
void entryCallback_80e5ff40();
extern ::game::reg::Entry gEntry_84e28b78;
void entryCallback_80e2c9d0();
extern ::game::reg::Entry gEntry_84e28ba8;
void entryCallback_82a22360();
extern ::game::reg::Entry gEntry_84e28bd8;
void entryCallback_82a22640();
extern ::game::reg::Entry gEntry_84e28c08;
void entryCallback_82a228a0();
extern ::game::reg::Entry gEntry_84e28c38;
void entryCallback_82a22ae0();
extern ::game::reg::Entry gEntry_84e28c68;
void entryCallback_82a22da0();
extern ::game::reg::Entry gEntry_84e28c98;
void entryCallback_82a23000();
extern ::game::reg::Entry gEntry_84e28cc8;
void entryCallback_82a233d0();
extern ::game::reg::Entry gEntry_84e28cf8;
void entryCallback_82a237a0();
extern ::game::reg::Entry gEntry_84e28d28;
void entryCallback_82a23d90();
extern ::game::reg::Entry gEntry_84e28d68;
void entryCallback_82a243a0();
extern ::game::reg::Entry gEntry_84e28d98;
void entryCallback_80f13330();
extern ::game::reg::Entry gEntry_84e28f88;
void entryCallback_80e5ff90();
extern ::game::reg::Entry gEntry_84e28fb8;
void entryCallback_80e2ca20();
extern ::game::reg::Entry gEntry_84e29048;
void entryCallback_82a25580();
extern ::game::reg::Entry gEntry_84e29078;
void entryCallback_80e5ffe0();
extern ::game::reg::Entry gEntry_84e29108;
void entryCallback_82a25bb0();
extern ::game::reg::Entry gEntry_84e29168;
void entryCallback_82a25ee0();
extern ::game::reg::Entry gEntry_84e291c8;
void entryCallback_82a264c0();
extern ::game::reg::Entry gEntry_84e291f8;
void entryCallback_80e2ca70();
extern ::game::reg::Entry gEntry_84e29258;
void entryCallback_80e2cac0();
extern ::game::reg::Entry gEntry_84e29318;
void entryCallback_80e2cb10();
extern ::game::reg::Entry gEntry_84e29378;
void entryCallback_80f26840();
extern ::game::reg::Entry gEntry_84e296a8;
void entryCallback_82a28960();
extern ::game::reg::Entry gEntry_84e29708;
void entryCallback_82a28dc0();
extern ::game::reg::Entry gEntry_84e29788;
void entryCallback_82a298b0();
extern ::game::reg::Entry gEntry_84e29818;
void entryCallback_80f08e00();
extern ::game::reg::Entry gEntry_84e29848;
void entryCallback_80f26890();
extern ::game::reg::Entry gEntry_84e29878;
void entryCallback_82a2a1b0();
extern ::game::reg::Entry gEntry_84e29968;
void entryCallback_80e2cb60();
extern ::game::reg::Entry gEntry_84e299c8;
void entryCallback_82a2b640();
extern ::game::reg::Entry gEntry_84e29a28;
void entryCallback_80e2cbb0();
extern ::game::reg::Entry gEntry_84e29a88;
void entryCallback_82a2bca0();
extern ::game::reg::Entry gEntry_84e29ab8;
void entryCallback_82a2c170();
extern ::game::reg::Entry gEntry_84e29be8;
void entryCallback_80e2cc00();
extern ::game::reg::Entry gEntry_84e29c48;
void entryCallback_80f08e50();
extern ::game::reg::Entry gEntry_84e29d98;
void entryCallback_82a2e810();
extern ::game::reg::Entry gEntry_84e29dc8;
void entryCallback_80f08ea0();
extern ::game::reg::Entry gEntry_84e29f78;
void entryCallback_82a2f4d0();
extern ::game::reg::Entry gEntry_84e29fa8;
void entryCallback_82a2f890();
extern ::game::reg::Entry gEntry_84e2a038;
void entryCallback_82a30180();
extern ::game::reg::Entry gEntry_84e2a068;
void entryCallback_82a305c0();
extern ::game::reg::Entry gEntry_84e2a1e8;
void entryCallback_82a31a00();
extern ::game::reg::Entry gEntry_84e2a218;
void entryCallback_82a31db0();
extern ::game::reg::Entry gEntry_84e2a388;
void entryCallback_82a32c90();
extern ::game::reg::Entry gEntry_84e2a3b8;
void entryCallback_82a32f10();
extern ::game::reg::Entry gEntry_84e2a3e8;
void entryCallback_82a331c0();
extern ::game::reg::Entry gEntry_84e2a4a8;
void entryCallback_82a33a00();
extern ::game::reg::Entry gEntry_84e2a508;
void entryCallback_82a33e10();
extern ::game::reg::Entry gEntry_84e2a538;
void entryCallback_82a340a0();
extern ::game::reg::Entry gEntry_84e2a568;
void entryCallback_82a34410();
extern ::game::reg::Entry gEntry_84e2a598;
void entryCallback_80f13380();
extern ::game::reg::Entry gEntry_84e2a5f8;
void entryCallback_82a34960();
extern ::game::reg::Entry gEntry_84e2a658;
void entryCallback_80e2cc50();
extern ::game::reg::Entry gEntry_84e2a688;
void entryCallback_82a34f30();
extern ::game::reg::Entry gEntry_84e2a7a8;
void entryCallback_82a36150();
extern ::game::reg::Entry gEntry_84e2a7d8;
void entryCallback_82a363b0();
extern ::game::reg::Entry gEntry_84e2a808;
void entryCallback_82a365f0();
extern ::game::reg::Entry gEntry_84e2a838;
void entryCallback_82a36830();
extern ::game::reg::Entry gEntry_84e2a898;
void entryCallback_80e2cca0();
extern ::game::reg::Entry gEntry_84e2a8c8;
void entryCallback_82a36d70();
extern ::game::reg::Entry gEntry_84e2a8f8;
void entryCallback_82a36ff0();
extern ::game::reg::Entry gEntry_84e2a928;
void entryCallback_80e2ccf0();
extern ::game::reg::Entry gEntry_84e2a958;
void entryCallback_80e38d10();
extern ::game::reg::Entry gEntry_84e2aa18;
void entryCallback_80e2cd40();
extern ::game::reg::Entry gEntry_84e2aaa8;
void entryCallback_82a38370();
extern ::game::reg::Entry gEntry_84e2aae8;
void entryCallback_82a386f0();
extern ::game::reg::Entry gEntry_84e2ab18;
void entryCallback_80f4b700();
extern ::game::reg::Entry gEntry_84e2ab48;
void entryCallback_82a38a60();
extern ::game::reg::Entry gEntry_84e2ab68;
void entryCallback_82a38da0();
extern ::game::reg::Entry gEntry_84e2ad48;
void entryCallback_82a3a440();
extern ::game::reg::Entry gEntry_84e2ae38;
void entryCallback_82a3ad10();
extern ::game::reg::Entry gEntry_84e2ae68;
void entryCallback_82a3af70();
extern ::game::reg::Entry gEntry_84e2ae98;
void entryCallback_82a3b330();
extern ::game::reg::Entry gEntry_84e2aef8;
void entryCallback_82a3b800();
extern ::game::reg::Entry gEntry_84e2af58;
void entryCallback_80e60030();
extern ::game::reg::Entry gEntry_84e2af88;
void entryCallback_80f5abc0();
extern ::game::reg::Entry gEntry_84e2b048;
void entryCallback_82a3c390();
extern ::game::reg::Entry gEntry_84e2b0a8;
void entryCallback_82a3c7d0();
extern ::game::reg::Entry gEntry_84e2b108;
void entryCallback_80f08ef0();
extern ::game::reg::Entry gEntry_84e2b258;
void entryCallback_82a3ded0();
extern ::game::reg::Entry gEntry_84e2b2b8;
void entryCallback_82a3e290();
extern ::game::reg::Entry gEntry_84e2b3a8;
void entryCallback_82a3f650();
extern ::game::reg::Entry gEntry_84e2b3d8;
void entryCallback_80f133d0();
extern ::game::reg::Entry gEntry_84e2b408;
void entryCallback_82a3fd80();
extern ::game::reg::Entry gEntry_84e2b468;
void entryCallback_82a40600();
extern ::game::reg::Entry gEntry_84e2b498;
void entryCallback_82a40cb0();
extern ::game::reg::Entry gEntry_84e2b598;
void entryCallback_82a41ac0();
extern ::game::reg::Entry gEntry_84e2b5c8;
void entryCallback_82a41e20();
extern ::game::reg::Entry gEntry_84e2b5f8;
void entryCallback_82a42150();
extern ::game::reg::Entry gEntry_84e2b658;
void entryCallback_82a426b0();
extern ::game::reg::Entry gEntry_84e2b688;
void entryCallback_82a42ad0();
extern ::game::reg::Entry gEntry_84e2b6b8;
void entryCallback_82a42e70();
extern ::game::reg::Entry gEntry_84e2b6e8;
void entryCallback_82a430f0();
extern ::game::reg::Entry gEntry_84e2b748;
void entryCallback_80e2cde0();
extern ::game::reg::Entry gEntry_84e2b778;
void entryCallback_82a43ca0();
extern ::game::reg::Entry gEntry_84e2b7a8;
void entryCallback_82a43ee0();
extern ::game::reg::Entry gEntry_84e2b898;
void entryCallback_80e2ce30();
extern ::game::reg::Entry gEntry_84e2b9b8;
void entryCallback_82a45720();
extern ::game::reg::Entry gEntry_84e2ba48;
void entryCallback_82a45bd0();
extern ::game::reg::Entry gEntry_84e2bbc8;
void entryCallback_82a46d40();
extern ::game::reg::Entry gEntry_84e2bbf8;
void entryCallback_82a47190();
extern ::game::reg::Entry gEntry_84e2bc28;
void entryCallback_82a474b0();
extern ::game::reg::Entry gEntry_84e2bc58;
void entryCallback_82a47a80();
extern ::game::reg::Entry gEntry_84e2bcb8;
void entryCallback_82a47dc0();
extern ::game::reg::Entry gEntry_84e2bd48;
void entryCallback_80f13420();
extern ::game::reg::Entry gEntry_84e2bdd8;
void entryCallback_80e2ce80();
extern ::game::reg::Entry gEntry_84e2be38;
void entryCallback_80e2ced0();
extern ::game::reg::Entry gEntry_84e2bec8;
void entryCallback_80e2cf20();
extern ::game::reg::Entry gEntry_84e2bf28;
void entryCallback_82a49500();
extern ::game::reg::Entry gEntry_84e2bf58;
void entryCallback_80e2cf70();
extern ::game::reg::Entry gEntry_84e2c018;
void entryCallback_82a4a4f0();
extern ::game::reg::Entry gEntry_84e2c048;
void entryCallback_80f13470();
extern ::game::reg::Entry gEntry_84e2c078;
void entryCallback_82a4ad20();
extern ::game::reg::Entry gEntry_84e2c0a8;
void entryCallback_82a4afa0();
extern ::game::reg::Entry gEntry_84e2c0d8;
void entryCallback_82a4b3d0();
extern ::game::reg::Entry gEntry_84e2c1f8;
void entryCallback_82a4bed0();
extern ::game::reg::Entry gEntry_84e2c258;
void entryCallback_82a4c500();
extern ::game::reg::Entry gEntry_84e2c288;
void entryCallback_82a4c750();
extern ::game::reg::Entry gEntry_84e2c2b8;
void entryCallback_80e2cfc0();
extern ::game::reg::Entry gEntry_84e2c318;
void entryCallback_82a4ccf0();
extern ::game::reg::Entry gEntry_84e2c348;
void entryCallback_82a4cf50();
extern ::game::reg::Entry gEntry_84e2c408;
void entryCallback_82a4d880();
extern ::game::reg::Entry gEntry_84e2c468;
void entryCallback_82a4dfb0();
extern ::game::reg::Entry gEntry_84e2c688;
void entryCallback_82a4fab0();
extern ::game::reg::Entry gEntry_84e2c6b8;
void entryCallback_82a4fd00();
extern ::game::reg::Entry gEntry_84e2c748;
void entryCallback_82a502f0();
extern ::game::reg::Entry gEntry_84e2c7a8;
void entryCallback_80e60080();
extern ::game::reg::Entry gEntry_84e2c838;
void entryCallback_82a511d0();
extern ::game::reg::Entry gEntry_84e2c868;
void entryCallback_80e2d010();
extern ::game::reg::Entry gEntry_84e2c898;
void entryCallback_82a51b20();
extern ::game::reg::Entry gEntry_84e2c928;
void entryCallback_82a52410();
extern ::game::reg::Entry gEntry_84e2c958;
void entryCallback_82a52670();
extern ::game::reg::Entry gEntry_84e2c988;
void entryCallback_82a52f50();
extern ::game::reg::Entry gEntry_84e2c9b8;
void entryCallback_82a536c0();
extern ::game::reg::Entry gEntry_84e2c9e8;
void entryCallback_82a53c10();
extern ::game::reg::Entry gEntry_84e2ca28;
void entryCallback_82a54c50();
extern ::game::reg::Entry gEntry_84e2ca58;
void entryCallback_82a54ee0();
extern ::game::reg::Entry gEntry_84e2ca88;
void entryCallback_82a55180();
extern ::game::reg::Entry gEntry_84e2cae8;
void entryCallback_80f13510();
extern ::game::reg::Entry gEntry_84e2cb18;
void entryCallback_80e2d060();
extern ::game::reg::Entry gEntry_84e2cc38;
void entryCallback_82a56660();
extern ::game::reg::Entry gEntry_84e2ce18;
void entryCallback_80f13560();
extern ::game::reg::Entry gEntry_84e2ce48;
void entryCallback_80e2d100();
extern ::game::reg::Entry gEntry_84e2ce78;
void entryCallback_82a57eb0();
extern ::game::reg::Entry gEntry_84e2cff8;
void entryCallback_82a59390();
extern ::game::reg::Entry gEntry_84e2d028;
void entryCallback_82a59760();
extern ::game::reg::Entry gEntry_84e2d058;
void entryCallback_82a59970();
extern ::game::reg::Entry gEntry_84e2d088;
void entryCallback_82a59c50();
extern ::game::reg::Entry gEntry_84e2d0b8;
void entryCallback_80e2d290();
extern ::game::reg::Entry gEntry_84e2d2f8;
void entryCallback_82a5aa30();
extern ::game::reg::Entry gEntry_84e2d388;
void entryCallback_80e2d2e0();
extern ::game::reg::Entry gEntry_84e2d3b8;
void entryCallback_82a5b410();
extern ::game::reg::Entry gEntry_84e2d418;
void entryCallback_82a5bc80();
extern ::game::reg::Entry gEntry_84e2d448;
void entryCallback_82a5bf10();
extern ::game::reg::Entry gEntry_84e2d4d8;
void entryCallback_82a5c930();
extern ::game::reg::Entry gEntry_84e2d538;
void entryCallback_82a5cfa0();
extern ::game::reg::Entry gEntry_84e2d5c8;
void entryCallback_82a5dde0();
extern ::game::reg::Entry gEntry_84e2d5f8;
void entryCallback_82a5e040();
extern ::game::reg::Entry gEntry_84e2d628;
void entryCallback_82a5e430();
extern ::game::reg::Entry gEntry_84e2d788;
void entryCallback_82a63440();
extern ::game::reg::Entry gEntry_84e2d7b8;
void entryCallback_82a63740();
extern ::game::reg::Entry gEntry_84e2d7e8;
void entryCallback_82a63a80();
extern ::game::reg::Entry gEntry_84e2d878;
void entryCallback_82a64ab0();
extern ::game::reg::Entry gEntry_84e2d8a8;
void entryCallback_82a65220();
extern ::game::reg::Entry gEntry_84e2d8d8;
void entryCallback_82a65590();
extern ::game::reg::Entry gEntry_84e2d908;
void entryCallback_82a65880();
extern ::game::reg::Entry gEntry_84e2d938;
void entryCallback_82a65c70();
extern ::game::reg::Entry gEntry_84e2d978;
void entryCallback_82a664b0();
extern ::game::reg::Entry gEntry_84e2d9d8;
void entryCallback_82a66b20();
extern ::game::reg::Entry gEntry_84e2da08;
void entryCallback_82a66d80();
extern ::game::reg::Entry gEntry_84e2da98;
void entryCallback_82a67660();
extern ::game::reg::Entry gEntry_84e2daf8;
void entryCallback_82a67c80();
extern ::game::reg::Entry gEntry_84e2db28;
void entryCallback_82a68090();
extern ::game::reg::Entry gEntry_84e2db88;
void entryCallback_82a684e0();
extern ::game::reg::Entry gEntry_84e2dbb8;
void entryCallback_80e38d60();
extern ::game::reg::Entry gEntry_84e2dc18;
void entryCallback_82a68ad0();
extern ::game::reg::Entry gEntry_84e2dc48;
void entryCallback_80e8a3b0();
extern ::game::reg::Entry gEntry_84e2dca8;
void entryCallback_82a690f0();
extern ::game::reg::Entry gEntry_84e2dd68;
void entryCallback_82a69cd0();
extern ::game::reg::Entry gEntry_84e2de58;
void entryCallback_82a6a9d0();
extern ::game::reg::Entry gEntry_84e2de88;
void entryCallback_82a6ac40();
extern ::game::reg::Entry gEntry_84e2dee8;
void entryCallback_82a6afb0();
extern ::game::reg::Entry gEntry_84e2df78;
void entryCallback_82a6b6c0();
extern ::game::reg::Entry gEntry_84e2dfa8;
void entryCallback_80e2d330();
extern ::game::reg::Entry gEntry_84e2dfd8;
void entryCallback_80e2d380();
extern ::game::reg::Entry gEntry_84e2e038;
void entryCallback_82a6bd20();
extern ::game::reg::Entry gEntry_84e2e068;
void entryCallback_82a6bf70();
extern ::game::reg::Entry gEntry_84e2e0c8;
void entryCallback_82a6c340();
extern ::game::reg::Entry gEntry_84e2e168;
void entryCallback_82a6d150();
extern ::game::reg::Entry gEntry_84e2e198;
void entryCallback_82a6d470();
extern ::game::reg::Entry gEntry_84e2e248;
void entryCallback_82a6d950();
extern ::game::reg::Entry gEntry_84e2e278;
void entryCallback_80f08f90();
extern ::game::reg::Entry gEntry_84e2e2a8;
void entryCallback_82a6de10();
extern ::game::reg::Entry gEntry_84e2e308;
void entryCallback_82a6e1b0();
extern ::game::reg::Entry gEntry_84e2e3c8;
void entryCallback_82a6e910();
extern ::game::reg::Entry gEntry_84e2e428;
void entryCallback_82a6f3c0();
extern ::game::reg::Entry gEntry_84e2e458;
void entryCallback_80e2d3d0();
extern ::game::reg::Entry gEntry_84e2e668;
void entryCallback_82a71590();
extern ::game::reg::Entry gEntry_84e2e6f8;
void entryCallback_82a72270();
extern ::game::reg::Entry gEntry_84e2e788;
void entryCallback_82a72b70();
extern ::game::reg::Entry gEntry_84e2e7b8;
void entryCallback_82a72ed0();
extern ::game::reg::Entry gEntry_84e2e848;
void entryCallback_82a73710();
extern ::game::reg::Entry gEntry_84e2e8a8;
void entryCallback_82a73eb0();
extern ::game::reg::Entry gEntry_84e2e938;
void entryCallback_82a745b0();
extern ::game::reg::Entry gEntry_84e2ea28;
void entryCallback_82a74d90();
extern ::game::reg::Entry gEntry_84e2eb48;
void entryCallback_80e38db0();
extern ::game::reg::Entry gEntry_84e2ec38;
void entryCallback_82a75e70();
extern ::game::reg::Entry gEntry_84e2f1a8;
void entryCallback_82a788f0();
extern ::game::reg::Entry gEntry_84e2f238;
void entryCallback_82a78e70();
extern ::game::reg::Entry gEntry_84e2f268;
void entryCallback_82a791c0();
extern ::game::reg::Entry gEntry_84e2f298;
void entryCallback_82a794d0();
extern ::game::reg::Entry gEntry_84e2f358;
void entryCallback_82a79c60();
extern ::game::reg::Entry gEntry_84e2f478;
void entryCallback_80e2d420();
extern ::game::reg::Entry gEntry_84e2f4d8;
void entryCallback_80eba090();
extern ::game::reg::Entry gEntry_84e2f508;
void entryCallback_82a7ac80();
extern ::game::reg::Entry gEntry_84e2f628;
void entryCallback_82a7bc40();
extern ::game::reg::Entry gEntry_84e2f7d8;
void entryCallback_82a7ce90();
extern ::game::reg::Entry gEntry_84e2f838;
void entryCallback_82a7d930();
extern ::game::reg::Entry gEntry_84e2f868;
void entryCallback_82a7dd00();
extern ::game::reg::Entry gEntry_84e2f898;
void entryCallback_82a7e0e0();
extern ::game::reg::Entry gEntry_84e2f8f8;
void entryCallback_82a7ef40();
extern ::game::reg::Entry gEntry_84e2f928;
void entryCallback_82a7f440();
extern ::game::reg::Entry gEntry_84e2f988;
void entryCallback_82a7fde0();
extern ::game::reg::Entry gEntry_84e2f9b8;
void entryCallback_82a80230();
extern ::game::reg::Entry gEntry_84e2f9e8;
void entryCallback_80ea4760();
extern ::game::reg::Entry gEntry_84e2fa18;
void entryCallback_82a80ab0();
extern ::game::reg::Entry gEntry_84e2fa48;
void entryCallback_82a80d90();
extern ::game::reg::Entry gEntry_84e2fa78;
void entryCallback_82a810f0();
extern ::game::reg::Entry gEntry_84e2fb38;
void entryCallback_82a815f0();
extern ::game::reg::Entry gEntry_84e2fb68;
void entryCallback_82a81830();
extern ::game::reg::Entry gEntry_84e2fb98;
void entryCallback_82a81a70();
extern ::game::reg::Entry gEntry_84e2fbc8;
void entryCallback_82a81cb0();
}

namespace game::ai {
void registerQueryFlareDancerCalcKnockBackVelocity() {
    __atomic_store_n(&gEntry_84e28688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28688.hash = 0xa2b70608;
    gEntry_84e28688.callback = reinterpret_cast<void*>(&entryCallback_82a1a600);
    gEntry_84e28688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFlareDancerFireBodyCalcCircleMoveDir() {
    __atomic_store_n(&gEntry_84e286b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e286b8.hash = 0x2b842645;
    gEntry_84e286b8.callback = reinterpret_cast<void*>(&entryCallback_82a1ad80);
    gEntry_84e286b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e286b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFlareDancerShootFireBallAngleCorrection() {
    __atomic_store_n(&gEntry_84e28708.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28708.hash = 0xbaf4e8ff;
    gEntry_84e28708.callback = reinterpret_cast<void*>(&entryCallback_82a1c310);
    gEntry_84e28708.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28708)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFloormasterCheckWallInRushAttack() {
    __atomic_store_n(&gEntry_84e287a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e287a8.hash = 0xbfa48be1;
    gEntry_84e287a8.callback = reinterpret_cast<void*>(&entryCallback_82a1de80);
    gEntry_84e287a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e287a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFloormasterLittleGetJumpAttackSpeed() {
    __atomic_store_n(&gEntry_84e28838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28838.hash = 0x770f9c33;
    gEntry_84e28838.callback = reinterpret_cast<void*>(&entryCallback_82a1f080);
    gEntry_84e28838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFormatStringFromConstU32() {
    __atomic_store_n(&gEntry_84e28878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28878.hash = 0x7b7e3dfa;
    gEntry_84e28878.callback = reinterpret_cast<void*>(&entryCallback_82a1f680);
    gEntry_84e28878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceClientHasMeleeBattlePermission() {
    __atomic_store_n(&gEntry_84e28938.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28938.hash = 0xaa096c5d;
    gEntry_84e28938.callback = reinterpret_cast<void*>(&entryCallback_82a1fdb0);
    gEntry_84e28938.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28938)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceClientHasMeleeBattlePermissionLastFrame() {
    __atomic_store_n(&gEntry_84e28968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28968.hash = 0xe5b30b87;
    gEntry_84e28968.callback = reinterpret_cast<void*>(&entryCallback_82a200a0);
    gEntry_84e28968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceClientTargetIsForbidAttackPermission() {
    __atomic_store_n(&gEntry_84e28998.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28998.hash = 0xec1b7b0f;
    gEntry_84e28998.callback = reinterpret_cast<void*>(&entryCallback_82a20390);
    gEntry_84e28998.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28998)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceGetUserPerceptionPos() {
    __atomic_store_n(&gEntry_84e289c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e289c8.hash = 0x9dc353a1;
    gEntry_84e289c8.callback = reinterpret_cast<void*>(&entryCallback_82a208d0);
    gEntry_84e289c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e289c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceIsBattleLODMgrMode() {
    __atomic_store_n(&gEntry_84e289f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e289f8.hash = 0x4949fea4;
    gEntry_84e289f8.callback = reinterpret_cast<void*>(&entryCallback_82a20b70);
    gEntry_84e289f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e289f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceIsForceChangeRecommendationTarget() {
    __atomic_store_n(&gEntry_84e28a28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28a28.hash = 0x2a7cc887;
    gEntry_84e28a28.callback = reinterpret_cast<void*>(&entryCallback_82a20dc0);
    gEntry_84e28a28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28a28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceIsInstantIntarvel() {
    __atomic_store_n(&gEntry_84e28a58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28a58.hash = 0xe6f87344;
    gEntry_84e28a58.callback = reinterpret_cast<void*>(&entryCallback_82a20fe0);
    gEntry_84e28a58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28a58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceIsMatchPermissionRequestResult() {
    __atomic_store_n(&gEntry_84e28a88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28a88.hash = 0x620474d9;
    gEntry_84e28a88.callback = reinterpret_cast<void*>(&entryCallback_82a21240);
    gEntry_84e28a88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28a88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBalanceIsSwiftAttacking() {
    __atomic_store_n(&gEntry_84e28ab8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28ab8.hash = 0x7958e49;
    gEntry_84e28ab8.callback = reinterpret_cast<void*>(&entryCallback_82a214c0);
    gEntry_84e28ab8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28ab8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameBancParamMQName() {
    __atomic_store_n(&gEntry_84e28ae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28ae8.hash = 0xd8f77816;
    gEntry_84e28ae8.callback = reinterpret_cast<void*>(&entryCallback_80ecffd0);
    gEntry_84e28ae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28ae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameDataCheckElapsedNaviTime() {
    __atomic_store_n(&gEntry_84e28b18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28b18.hash = 0x7aa3b75b;
    gEntry_84e28b18.callback = reinterpret_cast<void*>(&entryCallback_80e5ff40);
    gEntry_84e28b18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28b18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameDataGetHavePlayedNaviBalloonMessage() {
    __atomic_store_n(&gEntry_84e28b78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28b78.hash = 0x1d00435e;
    gEntry_84e28b78.callback = reinterpret_cast<void*>(&entryCallback_80e2c9d0);
    gEntry_84e28b78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28b78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameDiggingHoleCheckLearnResponsePoint() {
    __atomic_store_n(&gEntry_84e28ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28ba8.hash = 0x93f5f02e;
    gEntry_84e28ba8.callback = reinterpret_cast<void*>(&entryCallback_82a22360);
    gEntry_84e28ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameModelControllerGetDirtEffectRatio() {
    __atomic_store_n(&gEntry_84e28bd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28bd8.hash = 0x5f2857cc;
    gEntry_84e28bd8.callback = reinterpret_cast<void*>(&entryCallback_82a22640);
    gEntry_84e28bd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28bd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameModelControllerGetShadowAlpha() {
    __atomic_store_n(&gEntry_84e28c08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28c08.hash = 0x220ba90c;
    gEntry_84e28c08.callback = reinterpret_cast<void*>(&entryCallback_82a228a0);
    gEntry_84e28c08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28c08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameModelCtrlGetModelFadeAlphaFromActorLink() {
    __atomic_store_n(&gEntry_84e28c38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28c38.hash = 0x1a1b2ddc;
    gEntry_84e28c38.callback = reinterpret_cast<void*>(&entryCallback_82a22ae0);
    gEntry_84e28c38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28c38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGameModelCtrolGetModelAlpha() {
    __atomic_store_n(&gEntry_84e28c68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28c68.hash = 0xf20167f2;
    gEntry_84e28c68.callback = reinterpret_cast<void*>(&entryCallback_82a22da0);
    gEntry_84e28c68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28c68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGanonCalcInterruptActionVerb() {
    __atomic_store_n(&gEntry_84e28c98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28c98.hash = 0xb26a58a8;
    gEntry_84e28c98.callback = reinterpret_cast<void*>(&entryCallback_82a23000);
    gEntry_84e28c98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28c98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGanonCastleShutterMessageReceiver() {
    __atomic_store_n(&gEntry_84e28cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28cc8.hash = 0x798efeca;
    gEntry_84e28cc8.callback = reinterpret_cast<void*>(&entryCallback_82a233d0);
    gEntry_84e28cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGanonIsDoBrokenRubbleBreakAttack() {
    __atomic_store_n(&gEntry_84e28cf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28cf8.hash = 0xe52f5c47;
    gEntry_84e28cf8.callback = reinterpret_cast<void*>(&entryCallback_82a237a0);
    gEntry_84e28cf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28cf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGanondorfCommonCalcRallyNum() {
    __atomic_store_n(&gEntry_84e28d28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28d28.hash = 0xadfbdaed;
    gEntry_84e28d28.callback = reinterpret_cast<void*>(&entryCallback_82a23d90);
    gEntry_84e28d28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28d28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGanondorfLightBallIsGrace() {
    __atomic_store_n(&gEntry_84e28d68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28d68.hash = 0x79a9fa34;
    gEntry_84e28d68.callback = reinterpret_cast<void*>(&entryCallback_82a243a0);
    gEntry_84e28d68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28d68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGeneralCounterGetCounterValue() {
    __atomic_store_n(&gEntry_84e28d98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28d98.hash = 0x42cfff22;
    gEntry_84e28d98.callback = reinterpret_cast<void*>(&entryCallback_80f13330);
    gEntry_84e28d98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28d98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetCameraCollisionLookAtActor() {
    __atomic_store_n(&gEntry_84e28f88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28f88.hash = 0x876044ae;
    gEntry_84e28f88.callback = reinterpret_cast<void*>(&entryCallback_80e5ff90);
    gEntry_84e28f88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28f88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetCameraEntityByID() {
    __atomic_store_n(&gEntry_84e28fb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28fb8.hash = 0x21580f63;
    gEntry_84e28fb8.callback = reinterpret_cast<void*>(&entryCallback_80e2ca20);
    gEntry_84e28fb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28fb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetGfxFocusInfo() {
    __atomic_store_n(&gEntry_84e29048.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29048.hash = 0x20d9fde6;
    gEntry_84e29048.callback = reinterpret_cast<void*>(&entryCallback_82a25580);
    gEntry_84e29048.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29048)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetInputCameraEntityInfo() {
    __atomic_store_n(&gEntry_84e29078.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29078.hash = 0xc06c534e;
    gEntry_84e29078.callback = reinterpret_cast<void*>(&entryCallback_80e5ffe0);
    gEntry_84e29078.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29078)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetMaximumIntervalFrame() {
    __atomic_store_n(&gEntry_84e29108.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29108.hash = 0xa84f6e3d;
    gEntry_84e29108.callback = reinterpret_cast<void*>(&entryCallback_82a25bb0);
    gEntry_84e29108.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29108)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericGetRandomBool() {
    __atomic_store_n(&gEntry_84e29168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29168.hash = 0x3a41ed1c;
    gEntry_84e29168.callback = reinterpret_cast<void*>(&entryCallback_82a25ee0);
    gEntry_84e29168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericIsEnableCameraShake() {
    __atomic_store_n(&gEntry_84e291c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e291c8.hash = 0x95ffa880;
    gEntry_84e291c8.callback = reinterpret_cast<void*>(&entryCallback_82a264c0);
    gEntry_84e291c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e291c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericIsEventSkipedMostRecent() {
    __atomic_store_n(&gEntry_84e291f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e291f8.hash = 0x115a6158;
    gEntry_84e291f8.callback = reinterpret_cast<void*>(&entryCallback_80e2ca70);
    gEntry_84e291f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e291f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericIsPlayerCameraEventAfterConnecting() {
    __atomic_store_n(&gEntry_84e29258.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29258.hash = 0xa3ab82d8;
    gEntry_84e29258.callback = reinterpret_cast<void*>(&entryCallback_80e2cac0);
    gEntry_84e29258.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29258)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericIsTalkCameraAndInterpolationEnd() {
    __atomic_store_n(&gEntry_84e29318.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29318.hash = 0x6e78ae6d;
    gEntry_84e29318.callback = reinterpret_cast<void*>(&entryCallback_80e2cb10);
    gEntry_84e29318.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29318)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGenericIsVisibleByOcclusionQuery() {
    __atomic_store_n(&gEntry_84e29378.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29378.hash = 0x3396e549;
    gEntry_84e29378.callback = reinterpret_cast<void*>(&entryCallback_80f26840);
    gEntry_84e29378.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29378)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetActorVelocityFromDisplacement() {
    __atomic_store_n(&gEntry_84e296a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e296a8.hash = 0xbc58e5f;
    gEntry_84e296a8.callback = reinterpret_cast<void*>(&entryCallback_82a28960);
    gEntry_84e296a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e296a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetAgonyStoneParam() {
    __atomic_store_n(&gEntry_84e29708.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29708.hash = 0x22d817bc;
    gEntry_84e29708.callback = reinterpret_cast<void*>(&entryCallback_82a28dc0);
    gEntry_84e29708.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29708)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetAnimeDrivenPosDelta() {
    __atomic_store_n(&gEntry_84e29788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29788.hash = 0xab963199;
    gEntry_84e29788.callback = reinterpret_cast<void*>(&entryCallback_82a298b0);
    gEntry_84e29788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetBaseLocationFromGameBancParam() {
    __atomic_store_n(&gEntry_84e29818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29818.hash = 0x45a6583;
    gEntry_84e29818.callback = reinterpret_cast<void*>(&entryCallback_80f08e00);
    gEntry_84e29818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetBgmAnimationSyncInfo() {
    __atomic_store_n(&gEntry_84e29848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29848.hash = 0x16a76435;
    gEntry_84e29848.callback = reinterpret_cast<void*>(&entryCallback_80f26890);
    gEntry_84e29848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetBlackboardReceivedMessage() {
    __atomic_store_n(&gEntry_84e29878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29878.hash = 0x9a94a103;
    gEntry_84e29878.callback = reinterpret_cast<void*>(&entryCallback_82a2a1b0);
    gEntry_84e29878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetCameraForwardDir() {
    __atomic_store_n(&gEntry_84e29968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29968.hash = 0x56109ef0;
    gEntry_84e29968.callback = reinterpret_cast<void*>(&entryCallback_80e2cb60);
    gEntry_84e29968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetChemicalBurnCount() {
    __atomic_store_n(&gEntry_84e299c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e299c8.hash = 0x10cb044;
    gEntry_84e299c8.callback = reinterpret_cast<void*>(&entryCallback_82a2b640);
    gEntry_84e299c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e299c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetContactAreaCanCallPierre() {
    __atomic_store_n(&gEntry_84e29a28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29a28.hash = 0x57ff060a;
    gEntry_84e29a28.callback = reinterpret_cast<void*>(&entryCallback_80e2cbb0);
    gEntry_84e29a28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29a28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetContactPlayerFallHeight() {
    __atomic_store_n(&gEntry_84e29a88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29a88.hash = 0x8738a4c2;
    gEntry_84e29a88.callback = reinterpret_cast<void*>(&entryCallback_82a2bca0);
    gEntry_84e29a88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29a88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetCurrentArrowNum() {
    __atomic_store_n(&gEntry_84e29ab8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29ab8.hash = 0xda1bfb38;
    gEntry_84e29ab8.callback = reinterpret_cast<void*>(&entryCallback_82a2c170);
    gEntry_84e29ab8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29ab8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetCurrentMenu() {
    __atomic_store_n(&gEntry_84e29be8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29be8.hash = 0xfa9a5723;
    gEntry_84e29be8.callback = reinterpret_cast<void*>(&entryCallback_80e2cc00);
    gEntry_84e29be8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29be8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetCurrentWorldMgrParam() {
    __atomic_store_n(&gEntry_84e29c48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29c48.hash = 0x2f047ac4;
    gEntry_84e29c48.callback = reinterpret_cast<void*>(&entryCallback_80f08e50);
    gEntry_84e29c48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29c48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetEnemyCommonDamageColor() {
    __atomic_store_n(&gEntry_84e29d98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29d98.hash = 0x30d2b2f4;
    gEntry_84e29d98.callback = reinterpret_cast<void*>(&entryCallback_82a2e810);
    gEntry_84e29d98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29d98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetEnemyExtendDeathDownTime() {
    __atomic_store_n(&gEntry_84e29dc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29dc8.hash = 0x8dff424;
    gEntry_84e29dc8.callback = reinterpret_cast<void*>(&entryCallback_80f08ea0);
    gEntry_84e29dc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29dc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetFairyColor() {
    __atomic_store_n(&gEntry_84e29f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29f78.hash = 0x808f1a14;
    gEntry_84e29f78.callback = reinterpret_cast<void*>(&entryCallback_82a2f4d0);
    gEntry_84e29f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetFairyShouldMove() {
    __atomic_store_n(&gEntry_84e29fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e29fa8.hash = 0x690e42cc;
    gEntry_84e29fa8.callback = reinterpret_cast<void*>(&entryCallback_82a2f890);
    gEntry_84e29fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e29fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetFloatingBaseHeight() {
    __atomic_store_n(&gEntry_84e2a038.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a038.hash = 0xa3919708;
    gEntry_84e2a038.callback = reinterpret_cast<void*>(&entryCallback_82a30180);
    gEntry_84e2a038.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a038)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetGameDataBase() {
    __atomic_store_n(&gEntry_84e2a068.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a068.hash = 0xe84dc20e;
    gEntry_84e2a068.callback = reinterpret_cast<void*>(&entryCallback_82a305c0);
    gEntry_84e2a068.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a068)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetGameDataUInt() {
    __atomic_store_n(&gEntry_84e2a1e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a1e8.hash = 0xca9a5a98;
    gEntry_84e2a1e8.callback = reinterpret_cast<void*>(&entryCallback_82a31a00);
    gEntry_84e2a1e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a1e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetGameDataVector2() {
    __atomic_store_n(&gEntry_84e2a218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a218.hash = 0x2871de0f;
    gEntry_84e2a218.callback = reinterpret_cast<void*>(&entryCallback_82a31db0);
    gEntry_84e2a218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetHorsePower() {
    __atomic_store_n(&gEntry_84e2a388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a388.hash = 0x7751a091;
    gEntry_84e2a388.callback = reinterpret_cast<void*>(&entryCallback_82a32c90);
    gEntry_84e2a388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetHountedWastelandOutAreaTimeRatio() {
    __atomic_store_n(&gEntry_84e2a3b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a3b8.hash = 0x396fff15;
    gEntry_84e2a3b8.callback = reinterpret_cast<void*>(&entryCallback_82a32f10);
    gEntry_84e2a3b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a3b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetHountedWastelandOutAreaType() {
    __atomic_store_n(&gEntry_84e2a3e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a3e8.hash = 0x8025adad;
    gEntry_84e2a3e8.callback = reinterpret_cast<void*>(&entryCallback_82a331c0);
    gEntry_84e2a3e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a3e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetInternalDamageData() {
    __atomic_store_n(&gEntry_84e2a4a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a4a8.hash = 0x7bfe2b08;
    gEntry_84e2a4a8.callback = reinterpret_cast<void*>(&entryCallback_82a33a00);
    gEntry_84e2a4a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a4a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsDeadMemoryDataByDoAction() {
    __atomic_store_n(&gEntry_84e2a508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a508.hash = 0xd7d2de59;
    gEntry_84e2a508.callback = reinterpret_cast<void*>(&entryCallback_82a33e10);
    gEntry_84e2a508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsDesignerCheckSceneFromGameBancParam() {
    __atomic_store_n(&gEntry_84e2a538.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a538.hash = 0x3fa677dc;
    gEntry_84e2a538.callback = reinterpret_cast<void*>(&entryCallback_82a340a0);
    gEntry_84e2a538.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a538)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsExistInterestEmitTypeToPerceptionData() {
    __atomic_store_n(&gEntry_84e2a568.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a568.hash = 0xc8b3562d;
    gEntry_84e2a568.callback = reinterpret_cast<void*>(&entryCallback_82a34410);
    gEntry_84e2a568.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a568)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsF32BetweenMinAndMax() {
    __atomic_store_n(&gEntry_84e2a598.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a598.hash = 0xa3f13d43;
    gEntry_84e2a598.callback = reinterpret_cast<void*>(&entryCallback_80f13380);
    gEntry_84e2a598.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a598)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsOnDamageAliasEntityFromLastExternalDamageData() {
    __atomic_store_n(&gEntry_84e2a5f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a5f8.hash = 0xb85e4b7d;
    gEntry_84e2a5f8.callback = reinterpret_cast<void*>(&entryCallback_82a34960);
    gEntry_84e2a5f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a5f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetIsSunSongMakesMiddleTimeFromGameBancParam() {
    __atomic_store_n(&gEntry_84e2a658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a658.hash = 0xeb22c84b;
    gEntry_84e2a658.callback = reinterpret_cast<void*>(&entryCallback_80e2cc50);
    gEntry_84e2a658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a658)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo() {
    __atomic_store_n(&gEntry_84e2a688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a688.hash = 0x31b2ee73;
    gEntry_84e2a688.callback = reinterpret_cast<void*>(&entryCallback_82a34f30);
    gEntry_84e2a688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetLastInternalDamageIsDamagedFromPlayer() {
    __atomic_store_n(&gEntry_84e2a7a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a7a8.hash = 0x408aee41;
    gEntry_84e2a7a8.callback = reinterpret_cast<void*>(&entryCallback_82a36150);
    gEntry_84e2a7a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a7a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetLastMessageDialogChoiceNumberResult() {
    __atomic_store_n(&gEntry_84e2a7d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a7d8.hash = 0x3ad0e117;
    gEntry_84e2a7d8.callback = reinterpret_cast<void*>(&entryCallback_82a363b0);
    gEntry_84e2a7d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a7d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetLatestSaveIndex() {
    __atomic_store_n(&gEntry_84e2a808.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a808.hash = 0x205dbdf5;
    gEntry_84e2a808.callback = reinterpret_cast<void*>(&entryCallback_82a365f0);
    gEntry_84e2a808.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a808)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetLife() {
    __atomic_store_n(&gEntry_84e2a838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a838.hash = 0x7742193;
    gEntry_84e2a838.callback = reinterpret_cast<void*>(&entryCallback_82a36830);
    gEntry_84e2a838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetMenuActorDisplayType() {
    __atomic_store_n(&gEntry_84e2a898.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a898.hash = 0xbce8846d;
    gEntry_84e2a898.callback = reinterpret_cast<void*>(&entryCallback_80e2cca0);
    gEntry_84e2a898.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a898)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetMessageDataForInvestigate() {
    __atomic_store_n(&gEntry_84e2a8c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a8c8.hash = 0xbcd48c56;
    gEntry_84e2a8c8.callback = reinterpret_cast<void*>(&entryCallback_82a36d70);
    gEntry_84e2a8c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a8c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetMessageDataForTargetDiscovered() {
    __atomic_store_n(&gEntry_84e2a8f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a8f8.hash = 0x24034364;
    gEntry_84e2a8f8.callback = reinterpret_cast<void*>(&entryCallback_82a36ff0);
    gEntry_84e2a8f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a8f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetMiniGameFailureReason() {
    __atomic_store_n(&gEntry_84e2a928.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a928.hash = 0xb1b5c51;
    gEntry_84e2a928.callback = reinterpret_cast<void*>(&entryCallback_80e2ccf0);
    gEntry_84e2a928.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a928)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetMoonDir() {
    __atomic_store_n(&gEntry_84e2a958.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2a958.hash = 0xd1bf249d;
    gEntry_84e2a958.callback = reinterpret_cast<void*>(&entryCallback_80e38d10);
    gEntry_84e2a958.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2a958)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNaviBalloonEventName() {
    __atomic_store_n(&gEntry_84e2aa18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2aa18.hash = 0x1fb40992;
    gEntry_84e2aa18.callback = reinterpret_cast<void*>(&entryCallback_80e2cd40);
    gEntry_84e2aa18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2aa18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNearestAfffordanceMemoryData() {
    __atomic_store_n(&gEntry_84e2aaa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2aaa8.hash = 0x474de4c3;
    gEntry_84e2aaa8.callback = reinterpret_cast<void*>(&entryCallback_82a38370);
    gEntry_84e2aaa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2aaa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNearestAliveMemoryData() {
    __atomic_store_n(&gEntry_84e2aae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2aae8.hash = 0xec2c50bf;
    gEntry_84e2aae8.callback = reinterpret_cast<void*>(&entryCallback_82a386f0);
    gEntry_84e2aae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2aae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNearestMemoryData() {
    __atomic_store_n(&gEntry_84e2ab18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ab18.hash = 0x533c4224;
    gEntry_84e2ab18.callback = reinterpret_cast<void*>(&entryCallback_80f4b700);
    gEntry_84e2ab18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ab18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNearestMemoryDataBase() {
    __atomic_store_n(&gEntry_84e2ab48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ab48.hash = 0x310fc282;
    gEntry_84e2ab48.callback = reinterpret_cast<void*>(&entryCallback_82a38a60);
    gEntry_84e2ab48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ab48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNonStructGameDataBase() {
    __atomic_store_n(&gEntry_84e2ab68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ab68.hash = 0x3a1ad5e7;
    gEntry_84e2ab68.callback = reinterpret_cast<void*>(&entryCallback_82a38da0);
    gEntry_84e2ab68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ab68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetNonStructGameDataUInt() {
    __atomic_store_n(&gEntry_84e2ad48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ad48.hash = 0x19aac851;
    gEntry_84e2ad48.callback = reinterpret_cast<void*>(&entryCallback_82a3a440);
    gEntry_84e2ad48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ad48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetOcarinaSongDisappearSec() {
    __atomic_store_n(&gEntry_84e2ae38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ae38.hash = 0xdc00d89a;
    gEntry_84e2ae38.callback = reinterpret_cast<void*>(&entryCallback_82a3ad10);
    gEntry_84e2ae38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ae38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPlacedItemStockNumMax() {
    __atomic_store_n(&gEntry_84e2ae68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ae68.hash = 0x63071b62;
    gEntry_84e2ae68.callback = reinterpret_cast<void*>(&entryCallback_82a3af70);
    gEntry_84e2ae68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ae68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPlayedOcarinaInfo() {
    __atomic_store_n(&gEntry_84e2ae98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ae98.hash = 0x4ec431e;
    gEntry_84e2ae98.callback = reinterpret_cast<void*>(&entryCallback_82a3b330);
    gEntry_84e2ae98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ae98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPlayerStatusIsActiveGlassTruth() {
    __atomic_store_n(&gEntry_84e2aef8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2aef8.hash = 0xdadee835;
    gEntry_84e2aef8.callback = reinterpret_cast<void*>(&entryCallback_82a3b800);
    gEntry_84e2aef8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2aef8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPosMoveToEventStarterLinkAnchorFrontDir() {
    __atomic_store_n(&gEntry_84e2af58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2af58.hash = 0xa9bc6894;
    gEntry_84e2af58.callback = reinterpret_cast<void*>(&entryCallback_80e60030);
    gEntry_84e2af58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2af58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetPositionAndRotationConstraint() {
    __atomic_store_n(&gEntry_84e2af88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2af88.hash = 0x423807d2;
    gEntry_84e2af88.callback = reinterpret_cast<void*>(&entryCallback_80f5abc0);
    gEntry_84e2af88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2af88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetRailInfoFromRidingHorse() {
    __atomic_store_n(&gEntry_84e2b048.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b048.hash = 0x511fcf7e;
    gEntry_84e2b048.callback = reinterpret_cast<void*>(&entryCallback_82a3c390);
    gEntry_84e2b048.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b048)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetReferenceLinkDstTransceiverId() {
    __atomic_store_n(&gEntry_84e2b0a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b0a8.hash = 0xda382468;
    gEntry_84e2b0a8.callback = reinterpret_cast<void*>(&entryCallback_82a3c7d0);
    gEntry_84e2b0a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b0a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetRenderCameraPos() {
    __atomic_store_n(&gEntry_84e2b108.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b108.hash = 0xa926f851;
    gEntry_84e2b108.callback = reinterpret_cast<void*>(&entryCallback_80f08ef0);
    gEntry_84e2b108.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b108)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetShootableTargetActor() {
    __atomic_store_n(&gEntry_84e2b258.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b258.hash = 0x2e5aa647;
    gEntry_84e2b258.callback = reinterpret_cast<void*>(&entryCallback_82a3ded0);
    gEntry_84e2b258.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b258)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetSilverTokenCount() {
    __atomic_store_n(&gEntry_84e2b2b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b2b8.hash = 0xbd22e579;
    gEntry_84e2b2b8.callback = reinterpret_cast<void*>(&entryCallback_82a3e290);
    gEntry_84e2b2b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b2b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetSpiritPoeMoveTargetPos() {
    __atomic_store_n(&gEntry_84e2b3a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b3a8.hash = 0x7e885a05;
    gEntry_84e2b3a8.callback = reinterpret_cast<void*>(&entryCallback_82a3f650);
    gEntry_84e2b3a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b3a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetSunDir() {
    __atomic_store_n(&gEntry_84e2b3d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b3d8.hash = 0x2fd3cccf;
    gEntry_84e2b3d8.callback = reinterpret_cast<void*>(&entryCallback_80f133d0);
    gEntry_84e2b3d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b3d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetSurfaceVelocity() {
    __atomic_store_n(&gEntry_84e2b408.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b408.hash = 0x99f7a413;
    gEntry_84e2b408.callback = reinterpret_cast<void*>(&entryCallback_82a3fd80);
    gEntry_84e2b408.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b408)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetTargetPosKeepTarget() {
    __atomic_store_n(&gEntry_84e2b468.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b468.hash = 0x235f27b0;
    gEntry_84e2b468.callback = reinterpret_cast<void*>(&entryCallback_82a40600);
    gEntry_84e2b468.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b468)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetTargetWeaponType() {
    __atomic_store_n(&gEntry_84e2b498.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b498.hash = 0xee351fbf;
    gEntry_84e2b498.callback = reinterpret_cast<void*>(&entryCallback_82a40cb0);
    gEntry_84e2b498.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b498)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGetWaterSurfaceHeight() {
    __atomic_store_n(&gEntry_84e2b598.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b598.hash = 0x6545a081;
    gEntry_84e2b598.callback = reinterpret_cast<void*>(&entryCallback_82a41ac0);
    gEntry_84e2b598.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b598)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGhostPicturePerformerPoeTorchGetPerformerCurrentState() {
    __atomic_store_n(&gEntry_84e2b5c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b5c8.hash = 0xa79bbf27;
    gEntry_84e2b5c8.callback = reinterpret_cast<void*>(&entryCallback_82a41e20);
    gEntry_84e2b5c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b5c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGossipStoneDebugInfo() {
    __atomic_store_n(&gEntry_84e2b5f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b5f8.hash = 0x250d62d2;
    gEntry_84e2b5f8.callback = reinterpret_cast<void*>(&entryCallback_82a42150);
    gEntry_84e2b5f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b5f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGrabObjectIsChangeSaddleOffsetTiming() {
    __atomic_store_n(&gEntry_84e2b658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b658.hash = 0x129f4397;
    gEntry_84e2b658.callback = reinterpret_cast<void*>(&entryCallback_82a426b0);
    gEntry_84e2b658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b658)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGraphicsSearchPlaceMentLightAndGetParam() {
    __atomic_store_n(&gEntry_84e2b688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b688.hash = 0xc24e64b0;
    gEntry_84e2b688.callback = reinterpret_cast<void*>(&entryCallback_82a42ad0);
    gEntry_84e2b688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryGroundEdgeUnstuckerGetLastVelocity() {
    __atomic_store_n(&gEntry_84e2b6b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b6b8.hash = 0x95a7d3e0;
    gEntry_84e2b6b8.callback = reinterpret_cast<void*>(&entryCallback_82a42e70);
    gEntry_84e2b6b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b6b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHammerSwitchIsHitOnAttack() {
    __atomic_store_n(&gEntry_84e2b6e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b6e8.hash = 0xb9ac2715;
    gEntry_84e2b6e8.callback = reinterpret_cast<void*>(&entryCallback_82a430f0);
    gEntry_84e2b6e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b6e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHasFaroreWindPoint() {
    __atomic_store_n(&gEntry_84e2b748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b748.hash = 0xb5438497;
    gEntry_84e2b748.callback = reinterpret_cast<void*>(&entryCallback_80e2cde0);
    gEntry_84e2b748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHasPerceptionReceiverComponent() {
    __atomic_store_n(&gEntry_84e2b778.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b778.hash = 0xe382a1fc;
    gEntry_84e2b778.callback = reinterpret_cast<void*>(&entryCallback_82a43ca0);
    gEntry_84e2b778.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b778)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHasShootableComponent() {
    __atomic_store_n(&gEntry_84e2b7a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b7a8.hash = 0xf189d7f9;
    gEntry_84e2b7a8.callback = reinterpret_cast<void*>(&entryCallback_82a43ee0);
    gEntry_84e2b7a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b7a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHookshotIsHitEntity() {
    __atomic_store_n(&gEntry_84e2b898.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b898.hash = 0xa85eead7;
    gEntry_84e2b898.callback = reinterpret_cast<void*>(&entryCallback_80e2ce30);
    gEntry_84e2b898.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b898)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHorseGetNatureType() {
    __atomic_store_n(&gEntry_84e2b9b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2b9b8.hash = 0x8fe0de3f;
    gEntry_84e2b9b8.callback = reinterpret_cast<void*>(&entryCallback_82a45720);
    gEntry_84e2b9b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2b9b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryHorseHasCurrentAIScheduleTargetAnchor() {
    __atomic_store_n(&gEntry_84e2ba48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ba48.hash = 0x447bbb43;
    gEntry_84e2ba48.callback = reinterpret_cast<void*>(&entryCallback_82a45bd0);
    gEntry_84e2ba48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ba48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryInsideVHDistDirBase() {
    __atomic_store_n(&gEntry_84e2bbc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bbc8.hash = 0x90e0ae5d;
    gEntry_84e2bbc8.callback = reinterpret_cast<void*>(&entryCallback_82a46d40);
    gEntry_84e2bbc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bbc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryInsideVHDistDirWithBaseSpecification() {
    __atomic_store_n(&gEntry_84e2bbf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bbf8.hash = 0xe20808f9;
    gEntry_84e2bbf8.callback = reinterpret_cast<void*>(&entryCallback_82a47190);
    gEntry_84e2bbf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bbf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryInstanceGameDataGetBool() {
    __atomic_store_n(&gEntry_84e2bc28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bc28.hash = 0x3d091bf;
    gEntry_84e2bc28.callback = reinterpret_cast<void*>(&entryCallback_82a474b0);
    gEntry_84e2bc28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bc28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryInterestSpotActorDebugInfo() {
    __atomic_store_n(&gEntry_84e2bc58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bc58.hash = 0x923062aa;
    gEntry_84e2bc58.callback = reinterpret_cast<void*>(&entryCallback_82a47a80);
    gEntry_84e2bc58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bc58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryInvertBoolConditional() {
    __atomic_store_n(&gEntry_84e2bcb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bcb8.hash = 0x7a889878;
    gEntry_84e2bcb8.callback = reinterpret_cast<void*>(&entryCallback_82a47dc0);
    gEntry_84e2bcb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bcb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsAbleToGetBagIfGet() {
    __atomic_store_n(&gEntry_84e2bd48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bd48.hash = 0x5c0ebf1d;
    gEntry_84e2bd48.callback = reinterpret_cast<void*>(&entryCallback_80f13420);
    gEntry_84e2bd48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bd48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsActiveNaviHintSign() {
    __atomic_store_n(&gEntry_84e2bdd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bdd8.hash = 0x63da25cc;
    gEntry_84e2bdd8.callback = reinterpret_cast<void*>(&entryCallback_80e2ce80);
    gEntry_84e2bdd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bdd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsActorWarped() {
    __atomic_store_n(&gEntry_84e2be38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2be38.hash = 0xf912feb0;
    gEntry_84e2be38.callback = reinterpret_cast<void*>(&entryCallback_80e2ced0);
    gEntry_84e2be38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2be38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsAnyDependency() {
    __atomic_store_n(&gEntry_84e2bec8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bec8.hash = 0x729e800a;
    gEntry_84e2bec8.callback = reinterpret_cast<void*>(&entryCallback_80e2cf20);
    gEntry_84e2bec8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bec8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsAttackedByPartyPriorityTarget() {
    __atomic_store_n(&gEntry_84e2bf28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bf28.hash = 0xba2ad0;
    gEntry_84e2bf28.callback = reinterpret_cast<void*>(&entryCallback_82a49500);
    gEntry_84e2bf28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bf28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsAttentionLockOnNavi() {
    __atomic_store_n(&gEntry_84e2bf58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2bf58.hash = 0xc69aa47d;
    gEntry_84e2bf58.callback = reinterpret_cast<void*>(&entryCallback_80e2cf70);
    gEntry_84e2bf58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2bf58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsBadConditionAll() {
    __atomic_store_n(&gEntry_84e2c018.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c018.hash = 0x281b08b8;
    gEntry_84e2c018.callback = reinterpret_cast<void*>(&entryCallback_82a4a4f0);
    gEntry_84e2c018.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c018)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsBadConditionTargetActor() {
    __atomic_store_n(&gEntry_84e2c048.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c048.hash = 0xee158473;
    gEntry_84e2c048.callback = reinterpret_cast<void*>(&entryCallback_80f13470);
    gEntry_84e2c048.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c048)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsBadConditionTrigFrame() {
    __atomic_store_n(&gEntry_84e2c078.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c078.hash = 0x33a786b2;
    gEntry_84e2c078.callback = reinterpret_cast<void*>(&entryCallback_82a4ad20);
    gEntry_84e2c078.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c078)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsBongoBongoFrozenOpenEye() {
    __atomic_store_n(&gEntry_84e2c0a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c0a8.hash = 0x66ecfeda;
    gEntry_84e2c0a8.callback = reinterpret_cast<void*>(&entryCallback_82a4afa0);
    gEntry_84e2c0a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c0a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsBongoBongoParentIntterupt() {
    __atomic_store_n(&gEntry_84e2c0d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c0d8.hash = 0xe4e7038f;
    gEntry_84e2c0d8.callback = reinterpret_cast<void*>(&entryCallback_82a4b3d0);
    gEntry_84e2c0d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c0d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsContactPlayerEquipBoots() {
    __atomic_store_n(&gEntry_84e2c1f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c1f8.hash = 0x9df93ef6;
    gEntry_84e2c1f8.callback = reinterpret_cast<void*>(&entryCallback_82a4bed0);
    gEntry_84e2c1f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c1f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsCreatedByHotReload() {
    __atomic_store_n(&gEntry_84e2c258.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c258.hash = 0x35653172;
    gEntry_84e2c258.callback = reinterpret_cast<void*>(&entryCallback_82a4c500);
    gEntry_84e2c258.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c258)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsCurrentMiniGameScoreSound() {
    __atomic_store_n(&gEntry_84e2c288.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c288.hash = 0xabf82ebb;
    gEntry_84e2c288.callback = reinterpret_cast<void*>(&entryCallback_82a4c750);
    gEntry_84e2c288.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c288)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsCurrentSceneEnableRide() {
    __atomic_store_n(&gEntry_84e2c2b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c2b8.hash = 0xf8a4e1ef;
    gEntry_84e2c2b8.callback = reinterpret_cast<void*>(&entryCallback_80e2cfc0);
    gEntry_84e2c2b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c2b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsDamageTypeBomb() {
    __atomic_store_n(&gEntry_84e2c318.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c318.hash = 0x901b186;
    gEntry_84e2c318.callback = reinterpret_cast<void*>(&entryCallback_82a4ccf0);
    gEntry_84e2c318.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c318)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsDamagedFromSageFromExternalDamageCalculator() {
    __atomic_store_n(&gEntry_84e2c348.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c348.hash = 0xfb4e4c2f;
    gEntry_84e2c348.callback = reinterpret_cast<void*>(&entryCallback_82a4cf50);
    gEntry_84e2c348.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c348)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsEventStarter() {
    __atomic_store_n(&gEntry_84e2c408.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c408.hash = 0x2ef716a8;
    gEntry_84e2c408.callback = reinterpret_cast<void*>(&entryCallback_82a4d880);
    gEntry_84e2c408.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c408)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsExistGameClearSave() {
    __atomic_store_n(&gEntry_84e2c468.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c468.hash = 0x87cb1ce7;
    gEntry_84e2c468.callback = reinterpret_cast<void*>(&entryCallback_82a4dfb0);
    gEntry_84e2c468.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c468)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsFinishedCreateAllEquipment() {
    __atomic_store_n(&gEntry_84e2c688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c688.hash = 0xea317db0;
    gEntry_84e2c688.callback = reinterpret_cast<void*>(&entryCallback_82a4fab0);
    gEntry_84e2c688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsFinishedCurrentCommandASIgnoreLoopAnim() {
    __atomic_store_n(&gEntry_84e2c6b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c6b8.hash = 0x9c7ca1ea;
    gEntry_84e2c6b8.callback = reinterpret_cast<void*>(&entryCallback_82a4fd00);
    gEntry_84e2c6b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c6b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsGerudoThiefNearHookShot() {
    __atomic_store_n(&gEntry_84e2c748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c748.hash = 0x88d97369;
    gEntry_84e2c748.callback = reinterpret_cast<void*>(&entryCallback_82a502f0);
    gEntry_84e2c748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsHitAbilityChangeAreaForSceneChange() {
    __atomic_store_n(&gEntry_84e2c7a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c7a8.hash = 0x6065b76d;
    gEntry_84e2c7a8.callback = reinterpret_cast<void*>(&entryCallback_80e60080);
    gEntry_84e2c7a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c7a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsHitToBlueFire() {
    __atomic_store_n(&gEntry_84e2c838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c838.hash = 0x5167f5ca;
    gEntry_84e2c838.callback = reinterpret_cast<void*>(&entryCallback_82a511d0);
    gEntry_84e2c838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsHorseEponaNear() {
    __atomic_store_n(&gEntry_84e2c868.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c868.hash = 0x3fd39360;
    gEntry_84e2c868.callback = reinterpret_cast<void*>(&entryCallback_80e2d010);
    gEntry_84e2c868.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c868)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsInEnemyLookoutArea() {
    __atomic_store_n(&gEntry_84e2c898.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c898.hash = 0x1d7bc06b;
    gEntry_84e2c898.callback = reinterpret_cast<void*>(&entryCallback_82a51b20);
    gEntry_84e2c898.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c898)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsInvincibleAny() {
    __atomic_store_n(&gEntry_84e2c928.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c928.hash = 0xf20076ff;
    gEntry_84e2c928.callback = reinterpret_cast<void*>(&entryCallback_82a52410);
    gEntry_84e2c928.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c928)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsJustAvoidForLizalfos() {
    __atomic_store_n(&gEntry_84e2c958.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c958.hash = 0x66ac4466;
    gEntry_84e2c958.callback = reinterpret_cast<void*>(&entryCallback_82a52670);
    gEntry_84e2c958.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c958)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsJustAvoidForMiddleBossGerudoThief() {
    __atomic_store_n(&gEntry_84e2c988.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c988.hash = 0x2b2cef0;
    gEntry_84e2c988.callback = reinterpret_cast<void*>(&entryCallback_82a52f50);
    gEntry_84e2c988.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c988)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsJustAvoidForStalfos() {
    __atomic_store_n(&gEntry_84e2c9b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c9b8.hash = 0x49350b;
    gEntry_84e2c9b8.callback = reinterpret_cast<void*>(&entryCallback_82a536c0);
    gEntry_84e2c9b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c9b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsJustAvoidForWolfos() {
    __atomic_store_n(&gEntry_84e2c9e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2c9e8.hash = 0x79094542;
    gEntry_84e2c9e8.callback = reinterpret_cast<void*>(&entryCallback_82a53c10);
    gEntry_84e2c9e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2c9e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsLastFrameBrainVerbAttributeOn() {
    __atomic_store_n(&gEntry_84e2ca28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ca28.hash = 0xeefaf404;
    gEntry_84e2ca28.callback = reinterpret_cast<void*>(&entryCallback_82a54c50);
    gEntry_84e2ca28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ca28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsLifeValid() {
    __atomic_store_n(&gEntry_84e2ca58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ca58.hash = 0x857cff82;
    gEntry_84e2ca58.callback = reinterpret_cast<void*>(&entryCallback_82a54ee0);
    gEntry_84e2ca58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ca58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsLostChaseTargetActor() {
    __atomic_store_n(&gEntry_84e2ca88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ca88.hash = 0xdbcc1206;
    gEntry_84e2ca88.callback = reinterpret_cast<void*>(&entryCallback_82a55180);
    gEntry_84e2ca88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ca88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsMaxStockNum() {
    __atomic_store_n(&gEntry_84e2cae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2cae8.hash = 0x483a183a;
    gEntry_84e2cae8.callback = reinterpret_cast<void*>(&entryCallback_80f13510);
    gEntry_84e2cae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2cae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsNaviAreaHint() {
    __atomic_store_n(&gEntry_84e2cb18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2cb18.hash = 0x6e66eb3d;
    gEntry_84e2cb18.callback = reinterpret_cast<void*>(&entryCallback_80e2d060);
    gEntry_84e2cb18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2cb18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsNoPopUp() {
    __atomic_store_n(&gEntry_84e2cc38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2cc38.hash = 0x356d91b2;
    gEntry_84e2cc38.callback = reinterpret_cast<void*>(&entryCallback_82a56660);
    gEntry_84e2cc38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2cc38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsOverStockNumIfGet() {
    __atomic_store_n(&gEntry_84e2ce18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ce18.hash = 0xebccec92;
    gEntry_84e2ce18.callback = reinterpret_cast<void*>(&entryCallback_80f13560);
    gEntry_84e2ce18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ce18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsPlayedCurrentGradeSoundNumForSession() {
    __atomic_store_n(&gEntry_84e2ce48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ce48.hash = 0xe1bc3228;
    gEntry_84e2ce48.callback = reinterpret_cast<void*>(&entryCallback_80e2d100);
    gEntry_84e2ce48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ce48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsPlayedOcarinaNote() {
    __atomic_store_n(&gEntry_84e2ce78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ce78.hash = 0xac703e19;
    gEntry_84e2ce78.callback = reinterpret_cast<void*>(&entryCallback_82a57eb0);
    gEntry_84e2ce78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ce78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsPosInVerticalRangeToTargetPos() {
    __atomic_store_n(&gEntry_84e2cff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2cff8.hash = 0xe6565bea;
    gEntry_84e2cff8.callback = reinterpret_cast<void*>(&entryCallback_82a59390);
    gEntry_84e2cff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2cff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsPouchPlayerRotateMode() {
    __atomic_store_n(&gEntry_84e2d028.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d028.hash = 0xe2e7a956;
    gEntry_84e2d028.callback = reinterpret_cast<void*>(&entryCallback_82a59760);
    gEntry_84e2d028.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d028)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsPredationActor() {
    __atomic_store_n(&gEntry_84e2d058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d058.hash = 0xba8fb338;
    gEntry_84e2d058.callback = reinterpret_cast<void*>(&entryCallback_82a59970);
    gEntry_84e2d058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsRecieveEnemyDictionaryMessage() {
    __atomic_store_n(&gEntry_84e2d088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d088.hash = 0x3f1dc1b;
    gEntry_84e2d088.callback = reinterpret_cast<void*>(&entryCallback_82a59c50);
    gEntry_84e2d088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsRecommendedMelody() {
    __atomic_store_n(&gEntry_84e2d0b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d0b8.hash = 0x4275da83;
    gEntry_84e2d0b8.callback = reinterpret_cast<void*>(&entryCallback_80e2d290);
    gEntry_84e2d0b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d0b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsSheikahStoneOpen() {
    __atomic_store_n(&gEntry_84e2d2f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d2f8.hash = 0xf034ce1c;
    gEntry_84e2d2f8.callback = reinterpret_cast<void*>(&entryCallback_82a5aa30);
    gEntry_84e2d2f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d2f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsSomeSafetyProcessing() {
    __atomic_store_n(&gEntry_84e2d388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d388.hash = 0x9a6f28db;
    gEntry_84e2d388.callback = reinterpret_cast<void*>(&entryCallback_80e2d2e0);
    gEntry_84e2d388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsStopGeneralCounter() {
    __atomic_store_n(&gEntry_84e2d3b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d3b8.hash = 0x3777c382;
    gEntry_84e2d3b8.callback = reinterpret_cast<void*>(&entryCallback_82a5b410);
    gEntry_84e2d3b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d3b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsTargetActivePartyMember() {
    __atomic_store_n(&gEntry_84e2d418.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d418.hash = 0xa632a27b;
    gEntry_84e2d418.callback = reinterpret_cast<void*>(&entryCallback_82a5bc80);
    gEntry_84e2d418.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d418)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse() {
    __atomic_store_n(&gEntry_84e2d448.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d448.hash = 0x697a4d35;
    gEntry_84e2d448.callback = reinterpret_cast<void*>(&entryCallback_82a5bf10);
    gEntry_84e2d448.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d448)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsTargetHaveBrainverbAttribute() {
    __atomic_store_n(&gEntry_84e2d4d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d4d8.hash = 0xd2d7984a;
    gEntry_84e2d4d8.callback = reinterpret_cast<void*>(&entryCallback_82a5c930);
    gEntry_84e2d4d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d4d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsTrickyDoorPlayerHitCheck() {
    __atomic_store_n(&gEntry_84e2d538.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d538.hash = 0xeed1112d;
    gEntry_84e2d538.callback = reinterpret_cast<void*>(&entryCallback_82a5cfa0);
    gEntry_84e2d538.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d538)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryIsVibrate() {
    __atomic_store_n(&gEntry_84e2d5c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d5c8.hash = 0xacc5df9e;
    gEntry_84e2d5c8.callback = reinterpret_cast<void*>(&entryCallback_82a5dde0);
    gEntry_84e2d5c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d5c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryJabuJabuStepSwitchCalcASFrame() {
    __atomic_store_n(&gEntry_84e2d5f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d5f8.hash = 0x82b441e;
    gEntry_84e2d5f8.callback = reinterpret_cast<void*>(&entryCallback_82a5e040);
    gEntry_84e2d5f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d5f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKakashiDebugInfo() {
    __atomic_store_n(&gEntry_84e2d628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d628.hash = 0x5784cd32;
    gEntry_84e2d628.callback = reinterpret_cast<void*>(&entryCallback_82a5e430);
    gEntry_84e2d628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKeeseTargetEquippedSkullMask() {
    __atomic_store_n(&gEntry_84e2d788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d788.hash = 0x36e89e8d;
    gEntry_84e2d788.callback = reinterpret_cast<void*>(&entryCallback_82a63440);
    gEntry_84e2d788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKokiriComeCloserRecieveMessage() {
    __atomic_store_n(&gEntry_84e2d7b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d7b8.hash = 0xe848755b;
    gEntry_84e2d7b8.callback = reinterpret_cast<void*>(&entryCallback_82a63740);
    gEntry_84e2d7b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d7b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKokiriDoorGetEventRequestArg() {
    __atomic_store_n(&gEntry_84e2d7e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d7e8.hash = 0xffec595c;
    gEntry_84e2d7e8.callback = reinterpret_cast<void*>(&entryCallback_82a63a80);
    gEntry_84e2d7e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d7e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeCalcFollwerEscapePos() {
    __atomic_store_n(&gEntry_84e2d878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d878.hash = 0xf116bab9;
    gEntry_84e2d878.callback = reinterpret_cast<void*>(&entryCallback_82a64ab0);
    gEntry_84e2d878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeGetAtHitShieldMorrorShieldState() {
    __atomic_store_n(&gEntry_84e2d8a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d8a8.hash = 0xc0af9fce;
    gEntry_84e2d8a8.callback = reinterpret_cast<void*>(&entryCallback_82a65220);
    gEntry_84e2d8a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d8a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeGetBattleTargetMirrorShieldState() {
    __atomic_store_n(&gEntry_84e2d8d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d8d8.hash = 0x26486cfe;
    gEntry_84e2d8d8.callback = reinterpret_cast<void*>(&entryCallback_82a65590);
    gEntry_84e2d8d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d8d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeGetBeamPowerRate() {
    __atomic_store_n(&gEntry_84e2d908.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d908.hash = 0x8bb5b3c8;
    gEntry_84e2d908.callback = reinterpret_cast<void*>(&entryCallback_82a65880);
    gEntry_84e2d908.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d908)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeGetConfusionAnimeChangeParam() {
    __atomic_store_n(&gEntry_84e2d938.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d938.hash = 0xc4a94e8b;
    gEntry_84e2d938.callback = reinterpret_cast<void*>(&entryCallback_82a65c70);
    gEntry_84e2d938.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d938)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryKotakeKoumeGetStartReflectBeamPos() {
    __atomic_store_n(&gEntry_84e2d978.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d978.hash = 0xe67a365;
    gEntry_84e2d978.callback = reinterpret_cast<void*>(&entryCallback_82a664b0);
    gEntry_84e2d978.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d978)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLODGetAreaView() {
    __atomic_store_n(&gEntry_84e2d9d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2d9d8.hash = 0x42b51321;
    gEntry_84e2d9d8.callback = reinterpret_cast<void*>(&entryCallback_82a66b20);
    gEntry_84e2d9d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2d9d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLODGetCalcSkipTime() {
    __atomic_store_n(&gEntry_84e2da08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2da08.hash = 0xcbaf860c;
    gEntry_84e2da08.callback = reinterpret_cast<void*>(&entryCallback_82a66d80);
    gEntry_84e2da08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2da08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLeverSwitchStick() {
    __atomic_store_n(&gEntry_84e2da98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2da98.hash = 0x8600d85c;
    gEntry_84e2da98.callback = reinterpret_cast<void*>(&entryCallback_82a67660);
    gEntry_84e2da98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2da98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeCheckIsNormalDie() {
    __atomic_store_n(&gEntry_84e2daf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2daf8.hash = 0x76d160ea;
    gEntry_84e2daf8.callback = reinterpret_cast<void*>(&entryCallback_82a67c80);
    gEntry_84e2daf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2daf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeGetAttackerGuardType() {
    __atomic_store_n(&gEntry_84e2db28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2db28.hash = 0x81104d90;
    gEntry_84e2db28.callback = reinterpret_cast<void*>(&entryCallback_82a68090);
    gEntry_84e2db28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2db28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeGetGuardedDefenderPos() {
    __atomic_store_n(&gEntry_84e2db88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2db88.hash = 0x9266d10b;
    gEntry_84e2db88.callback = reinterpret_cast<void*>(&entryCallback_82a684e0);
    gEntry_84e2db88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2db88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeGetLifeByActor() {
    __atomic_store_n(&gEntry_84e2dbb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dbb8.hash = 0xe50f0490;
    gEntry_84e2dbb8.callback = reinterpret_cast<void*>(&entryCallback_80e38d60);
    gEntry_84e2dbb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dbb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeIsDamagedFromActorLink() {
    __atomic_store_n(&gEntry_84e2dc18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dc18.hash = 0x7145fa99;
    gEntry_84e2dc18.callback = reinterpret_cast<void*>(&entryCallback_82a68ad0);
    gEntry_84e2dc18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dc18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeIsDamagedFromReflectedShootable() {
    __atomic_store_n(&gEntry_84e2dc48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dc48.hash = 0x19b728eb;
    gEntry_84e2dc48.callback = reinterpret_cast<void*>(&entryCallback_80e8a3b0);
    gEntry_84e2dc48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dc48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifeIsInvincibleNoDamageReaction() {
    __atomic_store_n(&gEntry_84e2dca8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dca8.hash = 0x25534b2c;
    gEntry_84e2dca8.callback = reinterpret_cast<void*>(&entryCallback_82a690f0);
    gEntry_84e2dca8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dca8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLiftableGetLastFallReason() {
    __atomic_store_n(&gEntry_84e2dd68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dd68.hash = 0xaf06b0f3;
    gEntry_84e2dd68.callback = reinterpret_cast<void*>(&entryCallback_82a69cd0);
    gEntry_84e2dd68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dd68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLiftableIsOnGround() {
    __atomic_store_n(&gEntry_84e2de58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2de58.hash = 0x12952f56;
    gEntry_84e2de58.callback = reinterpret_cast<void*>(&entryCallback_82a6a9d0);
    gEntry_84e2de58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2de58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLiftableIsPut() {
    __atomic_store_n(&gEntry_84e2de88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2de88.hash = 0x7eae1bbd;
    gEntry_84e2de88.callback = reinterpret_cast<void*>(&entryCallback_82a6ac40);
    gEntry_84e2de88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2de88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLiftableIsPutting() {
    __atomic_store_n(&gEntry_84e2dee8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dee8.hash = 0x46078f1d;
    gEntry_84e2dee8.callback = reinterpret_cast<void*>(&entryCallback_82a6afb0);
    gEntry_84e2dee8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dee8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLiftableStateIsSetup() {
    __atomic_store_n(&gEntry_84e2df78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2df78.hash = 0x371221e0;
    gEntry_84e2df78.callback = reinterpret_cast<void*>(&entryCallback_82a6b6c0);
    gEntry_84e2df78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2df78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifterGetLiftGrade() {
    __atomic_store_n(&gEntry_84e2dfa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dfa8.hash = 0x14051d4d;
    gEntry_84e2dfa8.callback = reinterpret_cast<void*>(&entryCallback_80e2d330);
    gEntry_84e2dfa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dfa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifterIsEnableRequestPuttingAway() {
    __atomic_store_n(&gEntry_84e2dfd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2dfd8.hash = 0xced1a8a8;
    gEntry_84e2dfd8.callback = reinterpret_cast<void*>(&entryCallback_80e2d380);
    gEntry_84e2dfd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2dfd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifterIsStateNothing() {
    __atomic_store_n(&gEntry_84e2e038.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e038.hash = 0xd7797c67;
    gEntry_84e2e038.callback = reinterpret_cast<void*>(&entryCallback_82a6bd20);
    gEntry_84e2e038.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e038)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifterIsStateOnlyLifting() {
    __atomic_store_n(&gEntry_84e2e068.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e068.hash = 0xf60874e7;
    gEntry_84e2e068.callback = reinterpret_cast<void*>(&entryCallback_82a6bf70);
    gEntry_84e2e068.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e068)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLifterTryGetCurrentHandTypeFromCurrentKey() {
    __atomic_store_n(&gEntry_84e2e0c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e0c8.hash = 0x2079175a;
    gEntry_84e2e0c8.callback = reinterpret_cast<void*>(&entryCallback_82a6c340);
    gEntry_84e2e0c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e0c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLogicGetFloat() {
    __atomic_store_n(&gEntry_84e2e168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e168.hash = 0xfc2b8684;
    gEntry_84e2e168.callback = reinterpret_cast<void*>(&entryCallback_82a6d150);
    gEntry_84e2e168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLogicGetFromBase() {
    __atomic_store_n(&gEntry_84e2e198.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e198.hash = 0x2af668bf;
    gEntry_84e2e198.callback = reinterpret_cast<void*>(&entryCallback_82a6d470);
    gEntry_84e2e198.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e198)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLookIKCalcCurrentRotationPolarAngle() {
    __atomic_store_n(&gEntry_84e2e248.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e248.hash = 0x4165ff54;
    gEntry_84e2e248.callback = reinterpret_cast<void*>(&entryCallback_82a6d950);
    gEntry_84e2e248.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e248)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLookIKControllerGetIsActive() {
    __atomic_store_n(&gEntry_84e2e278.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e278.hash = 0xae30d6fc;
    gEntry_84e2e278.callback = reinterpret_cast<void*>(&entryCallback_80f08f90);
    gEntry_84e2e278.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e278)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryLookIKGetCurrentParamVariationName() {
    __atomic_store_n(&gEntry_84e2e2a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e2a8.hash = 0x251ee51c;
    gEntry_84e2e2a8.callback = reinterpret_cast<void*>(&entryCallback_82a6de10);
    gEntry_84e2e2a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e2a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMakeColor4fFromFloat() {
    __atomic_store_n(&gEntry_84e2e308.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e308.hash = 0xee78f996;
    gEntry_84e2e308.callback = reinterpret_cast<void*>(&entryCallback_82a6e1b0);
    gEntry_84e2e308.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e308)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathAddCalc() {
    __atomic_store_n(&gEntry_84e2e3c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e3c8.hash = 0x3e1cd90e;
    gEntry_84e2e3c8.callback = reinterpret_cast<void*>(&entryCallback_82a6e910);
    gEntry_84e2e3c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e3c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathAddContinuation() {
    __atomic_store_n(&gEntry_84e2e428.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e428.hash = 0xaa555b5a;
    gEntry_84e2e428.callback = reinterpret_cast<void*>(&entryCallback_82a6f3c0);
    gEntry_84e2e428.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e428)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathAngleRadToSignedDeg() {
    __atomic_store_n(&gEntry_84e2e458.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e458.hash = 0x185cb60c;
    gEntry_84e2e458.callback = reinterpret_cast<void*>(&entryCallback_80e2d3d0);
    gEntry_84e2e458.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e458)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathCalcInputPositionProjectionToPlane() {
    __atomic_store_n(&gEntry_84e2e668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e668.hash = 0x8847d384;
    gEntry_84e2e668.callback = reinterpret_cast<void*>(&entryCallback_82a71590);
    gEntry_84e2e668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathCalcRayToPlaneHitPos() {
    __atomic_store_n(&gEntry_84e2e6f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e6f8.hash = 0xb8b4c037;
    gEntry_84e2e6f8.callback = reinterpret_cast<void*>(&entryCallback_82a72270);
    gEntry_84e2e6f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e6f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathCalcSquaredDistancePointToLine() {
    __atomic_store_n(&gEntry_84e2e788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e788.hash = 0x5449f148;
    gEntry_84e2e788.callback = reinterpret_cast<void*>(&entryCallback_82a72b70);
    gEntry_84e2e788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathCalcUpdateAveragef32() {
    __atomic_store_n(&gEntry_84e2e7b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e7b8.hash = 0xb1bc74c5;
    gEntry_84e2e7b8.callback = reinterpret_cast<void*>(&entryCallback_82a72ed0);
    gEntry_84e2e7b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e7b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathCalcVelocityToHitTargetInUniformLinearMotion() {
    __atomic_store_n(&gEntry_84e2e848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e848.hash = 0x206e5222;
    gEntry_84e2e848.callback = reinterpret_cast<void*>(&entryCallback_82a73710);
    gEntry_84e2e848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathChaseVec3fToVec3f() {
    __atomic_store_n(&gEntry_84e2e8a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e8a8.hash = 0xccfaea57;
    gEntry_84e2e8a8.callback = reinterpret_cast<void*>(&entryCallback_82a73eb0);
    gEntry_84e2e8a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e8a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathClampS32() {
    __atomic_store_n(&gEntry_84e2e938.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2e938.hash = 0x439a83e;
    gEntry_84e2e938.callback = reinterpret_cast<void*>(&entryCallback_82a745b0);
    gEntry_84e2e938.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2e938)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathEaseInF32() {
    __atomic_store_n(&gEntry_84e2ea28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ea28.hash = 0x5a5c7af3;
    gEntry_84e2ea28.callback = reinterpret_cast<void*>(&entryCallback_82a74d90);
    gEntry_84e2ea28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ea28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathF32Min2() {
    __atomic_store_n(&gEntry_84e2eb48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2eb48.hash = 0x577ae314;
    gEntry_84e2eb48.callback = reinterpret_cast<void*>(&entryCallback_80e38db0);
    gEntry_84e2eb48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2eb48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathGetPi() {
    __atomic_store_n(&gEntry_84e2ec38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2ec38.hash = 0x2c057c12;
    gEntry_84e2ec38.callback = reinterpret_cast<void*>(&entryCallback_82a75e70);
    gEntry_84e2ec38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2ec38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRandomF32Once() {
    __atomic_store_n(&gEntry_84e2f1a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f1a8.hash = 0x19e23350;
    gEntry_84e2f1a8.callback = reinterpret_cast<void*>(&entryCallback_82a788f0);
    gEntry_84e2f1a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f1a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRandomS32OnceIgnoreNumber() {
    __atomic_store_n(&gEntry_84e2f238.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f238.hash = 0xb1a68e12;
    gEntry_84e2f238.callback = reinterpret_cast<void*>(&entryCallback_82a78e70);
    gEntry_84e2f238.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f238)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRepeatF32() {
    __atomic_store_n(&gEntry_84e2f268.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f268.hash = 0x7359e8b3;
    gEntry_84e2f268.callback = reinterpret_cast<void*>(&entryCallback_82a791c0);
    gEntry_84e2f268.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f268)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRepeatS32() {
    __atomic_store_n(&gEntry_84e2f298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f298.hash = 0x7d5ad899;
    gEntry_84e2f298.callback = reinterpret_cast<void*>(&entryCallback_82a794d0);
    gEntry_84e2f298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRotateMat34fAndVecor3f() {
    __atomic_store_n(&gEntry_84e2f358.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f358.hash = 0xa4ab37dc;
    gEntry_84e2f358.callback = reinterpret_cast<void*>(&entryCallback_82a79c60);
    gEntry_84e2f358.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f358)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathRoundAngle() {
    __atomic_store_n(&gEntry_84e2f478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f478.hash = 0x31f410cd;
    gEntry_84e2f478.callback = reinterpret_cast<void*>(&entryCallback_80e2d420);
    gEntry_84e2f478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathSlerpMatrix33f() {
    __atomic_store_n(&gEntry_84e2f4d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f4d8.hash = 0x3a5e721a;
    gEntry_84e2f4d8.callback = reinterpret_cast<void*>(&entryCallback_80eba090);
    gEntry_84e2f4d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f4d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathSlerpMatrix34f() {
    __atomic_store_n(&gEntry_84e2f508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f508.hash = 0x1c941b7;
    gEntry_84e2f508.callback = reinterpret_cast<void*>(&entryCallback_82a7ac80);
    gEntry_84e2f508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMathVector2fGetElements() {
    __atomic_store_n(&gEntry_84e2f628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f628.hash = 0xb2487bbb;
    gEntry_84e2f628.callback = reinterpret_cast<void*>(&entryCallback_82a7bc40);
    gEntry_84e2f628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e2f7d8() {
    __atomic_store_n(&gEntry_84e2f7d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f7d8.hash = 0xfc764c68;
    gEntry_84e2f7d8.callback = reinterpret_cast<void*>(&entryCallback_82a7ce90);
    gEntry_84e2f7d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f7d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMessageCrushActorReceiveMessage() {
    __atomic_store_n(&gEntry_84e2f838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f838.hash = 0x6e2712d5;
    gEntry_84e2f838.callback = reinterpret_cast<void*>(&entryCallback_82a7d930);
    gEntry_84e2f838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMessageFallingRockReceiveMessage() {
    __atomic_store_n(&gEntry_84e2f868.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f868.hash = 0x7d159713;
    gEntry_84e2f868.callback = reinterpret_cast<void*>(&entryCallback_82a7dd00);
    gEntry_84e2f868.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f868)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameDiggingHoleCalcChaseTargetPos() {
    __atomic_store_n(&gEntry_84e2f898.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f898.hash = 0xbb961cf1;
    gEntry_84e2f898.callback = reinterpret_cast<void*>(&entryCallback_82a7e0e0);
    gEntry_84e2f898.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f898)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameDiggingHoleGetNearestDemoLocatorData() {
    __atomic_store_n(&gEntry_84e2f8f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f8f8.hash = 0xcecaff6a;
    gEntry_84e2f8f8.callback = reinterpret_cast<void*>(&entryCallback_82a7ef40);
    gEntry_84e2f8f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f8f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameDiggingHoleGetNearestToPlayerPointData() {
    __atomic_store_n(&gEntry_84e2f928.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f928.hash = 0x591794f3;
    gEntry_84e2f928.callback = reinterpret_cast<void*>(&entryCallback_82a7f440);
    gEntry_84e2f928.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f928)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameDiggingHoleSoilMessageReceiver() {
    __atomic_store_n(&gEntry_84e2f988.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f988.hash = 0xdd013506;
    gEntry_84e2f988.callback = reinterpret_cast<void*>(&entryCallback_82a7fde0);
    gEntry_84e2f988.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f988)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameGetPlayerPos() {
    __atomic_store_n(&gEntry_84e2f9b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f9b8.hash = 0x819c7948;
    gEntry_84e2f9b8.callback = reinterpret_cast<void*>(&entryCallback_82a80230);
    gEntry_84e2f9b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f9b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameHitTargetGetPendulumAngularVelocity() {
    __atomic_store_n(&gEntry_84e2f9e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2f9e8.hash = 0xa00448c5;
    gEntry_84e2f9e8.callback = reinterpret_cast<void*>(&entryCallback_80ea4760);
    gEntry_84e2f9e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2f9e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMiniGameTimer() {
    __atomic_store_n(&gEntry_84e2fa18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fa18.hash = 0x80cce7e8;
    gEntry_84e2fa18.callback = reinterpret_cast<void*>(&entryCallback_82a80ab0);
    gEntry_84e2fa18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fa18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMirrorShieldCalcChemicalForwardMat() {
    __atomic_store_n(&gEntry_84e2fa48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fa48.hash = 0xa0e4920f;
    gEntry_84e2fa48.callback = reinterpret_cast<void*>(&entryCallback_82a80d90);
    gEntry_84e2fa48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fa48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMirrorShieldCheckEmitAvailableEffect() {
    __atomic_store_n(&gEntry_84e2fa78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fa78.hash = 0xf73c6759;
    gEntry_84e2fa78.callback = reinterpret_cast<void*>(&entryCallback_82a810f0);
    gEntry_84e2fa78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fa78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMirrorShieldGetCurrentState() {
    __atomic_store_n(&gEntry_84e2fb38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fb38.hash = 0x6a5a30f9;
    gEntry_84e2fb38.callback = reinterpret_cast<void*>(&entryCallback_82a815f0);
    gEntry_84e2fb38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fb38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMirrorShieldGetReflectBeamElement() {
    __atomic_store_n(&gEntry_84e2fb68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fb68.hash = 0xc425627e;
    gEntry_84e2fb68.callback = reinterpret_cast<void*>(&entryCallback_82a81830);
    gEntry_84e2fb68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fb68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMirrorShieldHasToReflectBeam() {
    __atomic_store_n(&gEntry_84e2fb98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fb98.hash = 0xcd17d710;
    gEntry_84e2fb98.callback = reinterpret_cast<void*>(&entryCallback_82a81a70);
    gEntry_84e2fb98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fb98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryMoblinClubGetNearestShootablePosAndDist() {
    __atomic_store_n(&gEntry_84e2fbc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e2fbc8.hash = 0x6ad84dd1;
    gEntry_84e2fbc8.callback = reinterpret_cast<void*>(&entryCallback_82a81cb0);
    gEntry_84e2fbc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e2fbc8)));
    ++registry->count;
}
}  // namespace game::ai
