#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84e22888;
void entryCallback_829ba840();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84e228b8;
void entryCallback_829bad40();
extern ::game::reg::Entry gEntry_84e22918;
void entryCallback_829bb440();
extern ::game::reg::Entry gEntry_84e22948;
void entryCallback_829bb820();
extern ::game::reg::Entry gEntry_84e229a8;
void entryCallback_829bbfe0();
extern ::game::reg::Entry gEntry_84e229d8;
void entryCallback_829bc3c0();
extern ::game::reg::Entry gEntry_84e22a68;
void entryCallback_829bcc90();
extern ::game::reg::Entry gEntry_84e22a98;
void entryCallback_829bd930();
extern ::game::reg::Entry gEntry_84e22ac8;
void entryCallback_829bde10();
extern ::game::reg::Entry gEntry_84e22af8;
void entryCallback_829be2f0();
extern ::game::reg::Entry gEntry_84e22b28;
void entryCallback_829be6d0();
extern ::game::reg::Entry gEntry_84e22b88;
void entryCallback_829bee70();
extern ::game::reg::Entry gEntry_84e22bb8;
void entryCallback_829bf250();
extern ::game::reg::Entry gEntry_84e22be8;
void entryCallback_829bf630();
extern ::game::reg::Entry gEntry_84e22c18;
void entryCallback_829bf980();
extern ::game::reg::Entry gEntry_84e22c48;
void entryCallback_829bfe20();
extern ::game::reg::Entry gEntry_84e22c78;
void entryCallback_829c0200();
extern ::game::reg::Entry gEntry_84e22ca8;
void entryCallback_829c05e0();
extern ::game::reg::Entry gEntry_84e22cd8;
void entryCallback_829c0ac0();
extern ::game::reg::Entry gEntry_84e22d08;
void entryCallback_829c0fa0();
extern ::game::reg::Entry gEntry_84e22d78;
void entryCallback_829c1740();
extern ::game::reg::Entry gEntry_84e22d98;
void entryCallback_829c1940();
extern ::game::reg::Entry gEntry_84e22f18;
void entryCallback_829c29e0();
extern ::game::reg::Entry gEntry_84e22f48;
void entryCallback_829c2dd0();
extern ::game::reg::Entry gEntry_84e22f78;
void entryCallback_829c3430();
extern ::game::reg::Entry gEntry_84e22fa8;
void entryCallback_829c3730();
extern ::game::reg::Entry gEntry_84e230c8;
void entryCallback_829c5510();
extern ::game::reg::Entry gEntry_84e230f8;
void entryCallback_829c5860();
extern ::game::reg::Entry gEntry_84e231b8;
void entryCallback_80e96700();
extern ::game::reg::Entry gEntry_84e231e8;
void entryCallback_80f494b0();
extern ::game::reg::Entry gEntry_84e23218;
void entryCallback_829c6760();
extern ::game::reg::Entry gEntry_84e23338;
void entryCallback_829c77e0();
extern ::game::reg::Entry gEntry_84e233c8;
void entryCallback_829c85f0();
extern ::game::reg::Entry gEntry_84e23488;
void entryCallback_829c8c30();
extern ::game::reg::Entry gEntry_84e234b8;
void entryCallback_80f64d70();
extern ::game::reg::Entry gEntry_84e234e8;
void entryCallback_829c9590();
extern ::game::reg::Entry gEntry_84e23578;
void entryCallback_829c9c90();
extern ::game::reg::Entry gEntry_84e23668;
void entryCallback_829ca720();
extern ::game::reg::Entry gEntry_84e23698;
void entryCallback_829caac0();
extern ::game::reg::Entry gEntry_84e23818;
void entryCallback_80eb1600();
extern ::game::reg::Entry gEntry_84e23848;
void entryCallback_829cb670();
extern ::game::reg::Entry gEntry_84e23878;
void entryCallback_829cb9a0();
extern ::game::reg::Entry gEntry_84e238a8;
void entryCallback_829cbce0();
extern ::game::reg::Entry gEntry_84e238d8;
void entryCallback_80e967e0();
extern ::game::reg::Entry gEntry_84e23908;
void entryCallback_80e96830();
extern ::game::reg::Entry gEntry_84e23998;
void entryCallback_829cc5b0();
extern ::game::reg::Entry gEntry_84e239f8;
void entryCallback_829cc900();
extern ::game::reg::Entry gEntry_84e23a28;
void entryCallback_829ccb10();
extern ::game::reg::Entry gEntry_84e23a98;
void entryCallback_829ccf90();
extern ::game::reg::Entry gEntry_84e23ae8;
void entryCallback_829cd2f0();
extern ::game::reg::Entry gEntry_84e23b48;
void entryCallback_829cdb20();
extern ::game::reg::Entry gEntry_84e23b78;
void entryCallback_829cddd0();
extern ::game::reg::Entry gEntry_84e23ba8;
void entryCallback_829ce070();
extern ::game::reg::Entry gEntry_84e23c98;
void entryCallback_829ce8f0();
extern ::game::reg::Entry gEntry_84e23cc8;
void entryCallback_829cebd0();
extern ::game::reg::Entry gEntry_84e23cf8;
void entryCallback_829cef90();
extern ::game::reg::Entry gEntry_84e23d58;
void entryCallback_829cf260();
extern ::game::reg::Entry gEntry_84e23d88;
void entryCallback_829cf4a0();
extern ::game::reg::Entry gEntry_84e23e48;
void entryCallback_829cfd10();
extern ::game::reg::Entry gEntry_84e23ea8;
void entryCallback_829d0180();
extern ::game::reg::Entry gEntry_84e23f68;
void entryCallback_829d0bb0();
extern ::game::reg::Entry gEntry_84e23f98;
void entryCallback_829d0fc0();
extern ::game::reg::Entry gEntry_84e23ff8;
void entryCallback_829d1ad0();
extern ::game::reg::Entry gEntry_84e24058;
void entryCallback_829d1fc0();
extern ::game::reg::Entry gEntry_84e240e8;
void entryCallback_829d3400();
extern ::game::reg::Entry gEntry_84e24178;
void entryCallback_829d55c0();
extern ::game::reg::Entry gEntry_84e241d8;
void entryCallback_829d5a70();
extern ::game::reg::Entry gEntry_84e24208;
void entryCallback_829d5d00();
extern ::game::reg::Entry gEntry_84e24338;
void entryCallback_829d6b10();
extern ::game::reg::Entry gEntry_84e24398;
void entryCallback_829d7110();
extern ::game::reg::Entry gEntry_84e243c8;
void entryCallback_829d7370();
extern ::game::reg::Entry gEntry_84e24458;
void entryCallback_829d7950();
extern ::game::reg::Entry gEntry_84e24548;
void entryCallback_829d82d0();
extern ::game::reg::Entry gEntry_84e24578;
void entryCallback_80e38b80();
extern ::game::reg::Entry gEntry_84e245a8;
void entryCallback_829d8a10();
extern ::game::reg::Entry gEntry_84e245d8;
void entryCallback_829d8cd0();
extern ::game::reg::Entry gEntry_84e24608;
void entryCallback_80e96880();
extern ::game::reg::Entry gEntry_84e24638;
void entryCallback_80e8a360();
extern ::game::reg::Entry gEntry_84e24a28;
void entryCallback_829dc890();
extern ::game::reg::Entry gEntry_84e24b48;
void entryCallback_829dd3a0();
extern ::game::reg::Entry gEntry_84e24b78;
void entryCallback_829dd680();
extern ::game::reg::Entry gEntry_84e24ba8;
void entryCallback_829dd970();
extern ::game::reg::Entry gEntry_84e24bd8;
void entryCallback_829ddd10();
extern ::game::reg::Entry gEntry_84e24c68;
void entryCallback_829de4a0();
extern ::game::reg::Entry gEntry_84e24d28;
void entryCallback_80f08d60();
extern ::game::reg::Entry gEntry_84e24d88;
void entryCallback_829def20();
extern ::game::reg::Entry gEntry_84e24db8;
void entryCallback_80f267f0();
extern ::game::reg::Entry gEntry_84e24e18;
void entryCallback_80e2c1b0();
extern ::game::reg::Entry gEntry_84e24e48;
void entryCallback_80e2c200();
extern ::game::reg::Entry gEntry_84e24e78;
void entryCallback_829e0e30();
extern ::game::reg::Entry gEntry_84e24ea8;
void entryCallback_80e2c250();
extern ::game::reg::Entry gEntry_84e24ed8;
void entryCallback_80e69ae0();
extern ::game::reg::Entry gEntry_84e24f08;
void entryCallback_829e1510();
extern ::game::reg::Entry gEntry_84e24fc8;
void entryCallback_829e1b20();
extern ::game::reg::Entry gEntry_84e24ff8;
void entryCallback_829e1f60();
extern ::game::reg::Entry gEntry_84e25028;
void entryCallback_829e2370();
extern ::game::reg::Entry gEntry_84e25058;
void entryCallback_829e28e0();
extern ::game::reg::Entry gEntry_84e25088;
void entryCallback_80e69b30();
extern ::game::reg::Entry gEntry_84e250f8;
void entryCallback_829e31f0();
extern ::game::reg::Entry gEntry_84e251b8;
void entryCallback_829e3a70();
extern ::game::reg::Entry gEntry_84e251f8;
void entryCallback_829e3e10();
extern ::game::reg::Entry gEntry_84e25218;
void entryCallback_829e3f80();
extern ::game::reg::Entry gEntry_84e25238;
void entryCallback_829e4120();
extern ::game::reg::Entry gEntry_84e25328;
void entryCallback_829e4920();
extern ::game::reg::Entry gEntry_84e25388;
void entryCallback_829e4ed0();
extern ::game::reg::Entry gEntry_84e253e8;
void entryCallback_829e5790();
extern ::game::reg::Entry gEntry_84e254a8;
void entryCallback_829e5c70();
extern ::game::reg::Entry gEntry_84e25508;
void entryCallback_829e5f80();
extern ::game::reg::Entry gEntry_84e255c8;
void entryCallback_829e7000();
extern ::game::reg::Entry gEntry_84e255f8;
void entryCallback_80e2c2a0();
extern ::game::reg::Entry gEntry_84e25658;
void entryCallback_829e8070();
extern ::game::reg::Entry gEntry_84e25688;
void entryCallback_829e8380();
extern ::game::reg::Entry gEntry_84e256b8;
void entryCallback_829e8670();
extern ::game::reg::Entry gEntry_84e256e8;
void entryCallback_829e8930();
extern ::game::reg::Entry gEntry_84e25718;
void entryCallback_829e8cb0();
extern ::game::reg::Entry gEntry_84e25748;
void entryCallback_829e9340();
extern ::game::reg::Entry gEntry_84e25778;
void entryCallback_829e9950();
extern ::game::reg::Entry gEntry_84e257a8;
void entryCallback_829ea050();
extern ::game::reg::Entry gEntry_84e257d8;
void entryCallback_829ea410();
extern ::game::reg::Entry gEntry_84e25808;
void entryCallback_829ea740();
extern ::game::reg::Entry gEntry_84e25838;
void entryCallback_829eabf0();
extern ::game::reg::Entry gEntry_84e25868;
void entryCallback_829eafa0();
extern ::game::reg::Entry gEntry_84e25898;
void entryCallback_829eb420();
extern ::game::reg::Entry gEntry_84e258c8;
void entryCallback_829eb930();
extern ::game::reg::Entry gEntry_84e25908;
void entryCallback_829ec030();
extern ::game::reg::Entry gEntry_84e25938;
void entryCallback_829ec360();
extern ::game::reg::Entry gEntry_84e25968;
void entryCallback_80e2c2f0();
extern ::game::reg::Entry gEntry_84e25998;
void entryCallback_80e2c340();
extern ::game::reg::Entry gEntry_84e25a88;
void entryCallback_829edbe0();
extern ::game::reg::Entry gEntry_84e25b18;
void entryCallback_829ee200();
extern ::game::reg::Entry gEntry_84e25b48;
void entryCallback_829ee460();
extern ::game::reg::Entry gEntry_84e25b88;
void entryCallback_829ee8f0();
extern ::game::reg::Entry gEntry_84e25bb8;
void entryCallback_829eed30();
extern ::game::reg::Entry gEntry_84e25c78;
void entryCallback_829ef900();
extern ::game::reg::Entry gEntry_84e25d18;
void entryCallback_829f06d0();
extern ::game::reg::Entry gEntry_84e25d48;
void entryCallback_829f0ab0();
extern ::game::reg::Entry gEntry_84e25d78;
void entryCallback_829f0ed0();
extern ::game::reg::Entry gEntry_84e25de8;
void entryCallback_829f16f0();
extern ::game::reg::Entry gEntry_84e25e18;
void entryCallback_829f1bd0();
extern ::game::reg::Entry gEntry_84e25f68;
void entryCallback_829f3140();
extern ::game::reg::Entry gEntry_84e25f98;
void entryCallback_829f35d0();
extern ::game::reg::Entry gEntry_84e25fc8;
void entryCallback_829f3880();
extern ::game::reg::Entry gEntry_84e25ff8;
void entryCallback_80e69b80();
extern ::game::reg::Entry gEntry_84e26028;
void entryCallback_80eb40e0();
extern ::game::reg::Entry gEntry_84e260e8;
void entryCallback_80e38bd0();
extern ::game::reg::Entry gEntry_84e26118;
void entryCallback_829f7520();
extern ::game::reg::Entry gEntry_84e26148;
void entryCallback_829f7850();
extern ::game::reg::Entry gEntry_84e26238;
void entryCallback_80e2c390();
extern ::game::reg::Entry gEntry_84e26268;
void entryCallback_829f8200();
extern ::game::reg::Entry gEntry_84e26298;
void entryCallback_829f8550();
extern ::game::reg::Entry gEntry_84e262c8;
void entryCallback_829f8a90();
extern ::game::reg::Entry gEntry_84e26308;
void entryCallback_829f9d60();
extern ::game::reg::Entry gEntry_84e26328;
void entryCallback_829fa010();
extern ::game::reg::Entry gEntry_84e263b8;
void entryCallback_829fa530();
extern ::game::reg::Entry gEntry_84e26418;
void entryCallback_80e38c20();
extern ::game::reg::Entry gEntry_84e264a8;
void entryCallback_829fb420();
extern ::game::reg::Entry gEntry_84e264d8;
void entryCallback_829fb880();
extern ::game::reg::Entry gEntry_84e26508;
void entryCallback_80e2c3e0();
extern ::game::reg::Entry gEntry_84e26568;
void entryCallback_829fbd20();
extern ::game::reg::Entry gEntry_84e265c8;
void entryCallback_80e2c430();
extern ::game::reg::Entry gEntry_84e26628;
void entryCallback_829fcc00();
extern ::game::reg::Entry gEntry_84e26658;
void entryCallback_80e38c70();
extern ::game::reg::Entry gEntry_84e26778;
void entryCallback_829fda20();
extern ::game::reg::Entry gEntry_84e26838;
void entryCallback_829fe4a0();
extern ::game::reg::Entry gEntry_84e268c8;
void entryCallback_80e8d360();
extern ::game::reg::Entry gEntry_84e268f8;
void entryCallback_829fed70();
extern ::game::reg::Entry gEntry_84e26928;
void entryCallback_80e8d3c0();
extern ::game::reg::Entry gEntry_84e26958;
void entryCallback_829ff420();
extern ::game::reg::Entry gEntry_84e26988;
void entryCallback_829ff870();
extern ::game::reg::Entry gEntry_84e269b8;
void entryCallback_829ffe20();
extern ::game::reg::Entry gEntry_84e26a18;
void entryCallback_82a003b0();
extern ::game::reg::Entry gEntry_84e26a48;
void entryCallback_80f08db0();
extern ::game::reg::Entry gEntry_84e26b38;
void entryCallback_82a012d0();
extern ::game::reg::Entry gEntry_84e26c58;
void entryCallback_82a01c50();
extern ::game::reg::Entry gEntry_84e26c88;
void entryCallback_82a01ef0();
extern ::game::reg::Entry gEntry_84e26cb8;
void entryCallback_82a02250();
extern ::game::reg::Entry gEntry_84e26ce8;
void entryCallback_82a02600();
extern ::game::reg::Entry gEntry_84e26d18;
void entryCallback_82a02980();
extern ::game::reg::Entry gEntry_84e26d48;
void entryCallback_82a02f40();
extern ::game::reg::Entry gEntry_84e26d78;
void entryCallback_82a03410();
extern ::game::reg::Entry gEntry_84e26da8;
void entryCallback_82a03780();
extern ::game::reg::Entry gEntry_84e26dd8;
void entryCallback_82a03a40();
extern ::game::reg::Entry gEntry_84e26e58;
void entryCallback_82a03f50();
extern ::game::reg::Entry gEntry_84e26e88;
void entryCallback_82a043a0();
extern ::game::reg::Entry gEntry_84e26ee8;
void entryCallback_82a04690();
extern ::game::reg::Entry gEntry_84e26f78;
void entryCallback_80e2c4d0();
extern ::game::reg::Entry gEntry_84e270a8;
void entryCallback_82a063b0();
extern ::game::reg::Entry gEntry_84e27108;
void entryCallback_82a06c20();
extern ::game::reg::Entry gEntry_84e27138;
void entryCallback_82a06e80();
extern ::game::reg::Entry gEntry_84e27168;
void entryCallback_80e969f0();
extern ::game::reg::Entry gEntry_84e27198;
void entryCallback_82a07790();
extern ::game::reg::Entry gEntry_84e271c8;
void entryCallback_82a08180();
extern ::game::reg::Entry gEntry_84e27228;
void entryCallback_82a092c0();
extern ::game::reg::Entry gEntry_84e27258;
void entryCallback_82a095c0();
extern ::game::reg::Entry gEntry_84e27298;
void entryCallback_82a09f10();
extern ::game::reg::Entry gEntry_84e272c8;
void entryCallback_82a0a230();
extern ::game::reg::Entry gEntry_84e272f8;
void entryCallback_82a0a6d0();
extern ::game::reg::Entry gEntry_84e27328;
void entryCallback_82a0aa70();
extern ::game::reg::Entry gEntry_84e273b8;
void entryCallback_80e2c520();
extern ::game::reg::Entry gEntry_84e27418;
void entryCallback_80e2c570();
extern ::game::reg::Entry gEntry_84e27448;
void entryCallback_80e2c5c0();
extern ::game::reg::Entry gEntry_84e27478;
void entryCallback_80e2c610();
extern ::game::reg::Entry gEntry_84e274a8;
void entryCallback_80e2c660();
extern ::game::reg::Entry gEntry_84e274d8;
void entryCallback_80e2c6b0();
extern ::game::reg::Entry gEntry_84e27508;
void entryCallback_80e2c700();
extern ::game::reg::Entry gEntry_84e27538;
void entryCallback_82a0c230();
extern ::game::reg::Entry gEntry_84e27628;
void entryCallback_80e5fea0();
extern ::game::reg::Entry gEntry_84e27748;
void entryCallback_82a0d7d0();
extern ::game::reg::Entry gEntry_84e277d8;
void entryCallback_82a0eb30();
extern ::game::reg::Entry gEntry_84e27808;
void entryCallback_82a0ee10();
extern ::game::reg::Entry gEntry_84e27868;
void entryCallback_82a0f4a0();
extern ::game::reg::Entry gEntry_84e278f8;
void entryCallback_82a0f970();
extern ::game::reg::Entry gEntry_84e27928;
void entryCallback_80e2c750();
extern ::game::reg::Entry gEntry_84e279e8;
void entryCallback_82a10250();
extern ::game::reg::Entry gEntry_84e27b68;
void entryCallback_82a10c00();
extern ::game::reg::Entry gEntry_84e27bf8;
void entryCallback_82a111c0();
extern ::game::reg::Entry gEntry_84e27c28;
void entryCallback_82a11410();
extern ::game::reg::Entry gEntry_84e27c58;
void entryCallback_82a11ce0();
extern ::game::reg::Entry gEntry_84e27c88;
void entryCallback_82a11f40();
extern ::game::reg::Entry gEntry_84e27cb8;
void entryCallback_82a12180();
extern ::game::reg::Entry gEntry_84e27d18;
void entryCallback_80e2c7f0();
extern ::game::reg::Entry gEntry_84e27d48;
void entryCallback_82a12870();
extern ::game::reg::Entry gEntry_84e27d78;
void entryCallback_82a12b60();
extern ::game::reg::Entry gEntry_84e27da8;
void entryCallback_82a12e60();
extern ::game::reg::Entry gEntry_84e27dd8;
void entryCallback_80e2c840();
extern ::game::reg::Entry gEntry_84e28078;
void entryCallback_80e5fef0();
extern ::game::reg::Entry gEntry_84e280d8;
void entryCallback_80e2c930();
extern ::game::reg::Entry gEntry_84e28168;
void entryCallback_82a155f0();
extern ::game::reg::Entry gEntry_84e28198;
void entryCallback_82a158a0();
extern ::game::reg::Entry gEntry_84e28298;
void entryCallback_82a16d60();
extern ::game::reg::Entry gEntry_84e282c8;
void entryCallback_82a16f70();
extern ::game::reg::Entry gEntry_84e282f8;
void entryCallback_82a171e0();
extern ::game::reg::Entry gEntry_84e28328;
void entryCallback_82a17420();
extern ::game::reg::Entry gEntry_84e28358;
void entryCallback_82a17660();
extern ::game::reg::Entry gEntry_84e28388;
void entryCallback_82a178e0();
extern ::game::reg::Entry gEntry_84e283b8;
void entryCallback_82a17b40();
extern ::game::reg::Entry gEntry_84e283e8;
void entryCallback_82a17d80();
extern ::game::reg::Entry gEntry_84e28418;
void entryCallback_82a17fe0();
extern ::game::reg::Entry gEntry_84e28448;
void entryCallback_82a18220();
extern ::game::reg::Entry gEntry_84e28478;
void entryCallback_82a18460();
extern ::game::reg::Entry gEntry_84e284a8;
void entryCallback_82a186a0();
extern ::game::reg::Entry gEntry_84e284d8;
void entryCallback_82a188e0();
extern ::game::reg::Entry gEntry_84e28508;
void entryCallback_82a18b20();
extern ::game::reg::Entry gEntry_84e28538;
void entryCallback_82a18d60();
extern ::game::reg::Entry gEntry_84e28568;
void entryCallback_82a18fd0();
extern ::game::reg::Entry gEntry_84e28598;
void entryCallback_82a19210();
extern ::game::reg::Entry gEntry_84e285c8;
void entryCallback_82a19450();
extern ::game::reg::Entry gEntry_84e285f8;
void entryCallback_82a19690();
extern ::game::reg::Entry gEntry_84e28628;
void entryCallback_82a19940();
extern ::game::reg::Entry gEntry_84e28658;
void entryCallback_82a19bf0();
}

namespace game::ai {
void registerQueryASGetTriggerEventFace() {
    __atomic_store_n(&gEntry_84e22888.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22888.hash = 0xb439b655;
    gEntry_84e22888.callback = reinterpret_cast<void*>(&entryCallback_829ba840);
    gEntry_84e22888.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22888)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventFaceTalk() {
    __atomic_store_n(&gEntry_84e228b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e228b8.hash = 0x7930da9b;
    gEntry_84e228b8.callback = reinterpret_cast<void*>(&entryCallback_829bad40);
    gEntry_84e228b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e228b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventFireExtinguish() {
    __atomic_store_n(&gEntry_84e22918.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22918.hash = 0x4c50d8d0;
    gEntry_84e22918.callback = reinterpret_cast<void*>(&entryCallback_829bb440);
    gEntry_84e22918.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22918)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventGrabDelete() {
    __atomic_store_n(&gEntry_84e22948.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22948.hash = 0xecff4fcd;
    gEntry_84e22948.callback = reinterpret_cast<void*>(&entryCallback_829bb820);
    gEntry_84e22948.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22948)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventObjGrab() {
    __atomic_store_n(&gEntry_84e229a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e229a8.hash = 0x344f2e7e;
    gEntry_84e229a8.callback = reinterpret_cast<void*>(&entryCallback_829bbfe0);
    gEntry_84e229a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e229a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventObjPut() {
    __atomic_store_n(&gEntry_84e229d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e229d8.hash = 0x8375c6ab;
    gEntry_84e229d8.callback = reinterpret_cast<void*>(&entryCallback_829bc3c0);
    gEntry_84e229d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e229d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventPlaySubtitleWithVoice() {
    __atomic_store_n(&gEntry_84e22a68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22a68.hash = 0xe81477b1;
    gEntry_84e22a68.callback = reinterpret_cast<void*>(&entryCallback_829bcc90);
    gEntry_84e22a68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22a68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventPlayerFace() {
    __atomic_store_n(&gEntry_84e22a98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22a98.hash = 0x36a96ff5;
    gEntry_84e22a98.callback = reinterpret_cast<void*>(&entryCallback_829bd930);
    gEntry_84e22a98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22a98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventRequestZonauMaterial() {
    __atomic_store_n(&gEntry_84e22ac8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22ac8.hash = 0x5082f0a8;
    gEntry_84e22ac8.callback = reinterpret_cast<void*>(&entryCallback_829bde10);
    gEntry_84e22ac8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22ac8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventResetBoneControl() {
    __atomic_store_n(&gEntry_84e22af8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22af8.hash = 0xdea44278;
    gEntry_84e22af8.callback = reinterpret_cast<void*>(&entryCallback_829be2f0);
    gEntry_84e22af8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22af8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventRumbleControllerTrigger() {
    __atomic_store_n(&gEntry_84e22b28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22b28.hash = 0x949a3f9;
    gEntry_84e22b28.callback = reinterpret_cast<void*>(&entryCallback_829be6d0);
    gEntry_84e22b28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22b28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventSpurKick() {
    __atomic_store_n(&gEntry_84e22b88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22b88.hash = 0xaf082756;
    gEntry_84e22b88.callback = reinterpret_cast<void*>(&entryCallback_829bee70);
    gEntry_84e22b88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22b88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventStartFeedbackControl() {
    __atomic_store_n(&gEntry_84e22bb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22bb8.hash = 0xd727ba8;
    gEntry_84e22bb8.callback = reinterpret_cast<void*>(&entryCallback_829bf250);
    gEntry_84e22bb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22bb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventStartMove() {
    __atomic_store_n(&gEntry_84e22be8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22be8.hash = 0x1aa18649;
    gEntry_84e22be8.callback = reinterpret_cast<void*>(&entryCallback_829bf630);
    gEntry_84e22be8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22be8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventTailBone() {
    __atomic_store_n(&gEntry_84e22c18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22c18.hash = 0xfe38f347;
    gEntry_84e22c18.callback = reinterpret_cast<void*>(&entryCallback_829bf980);
    gEntry_84e22c18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22c18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventUpdateAtCol() {
    __atomic_store_n(&gEntry_84e22c48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22c48.hash = 0x50468ac0;
    gEntry_84e22c48.callback = reinterpret_cast<void*>(&entryCallback_829bfe20);
    gEntry_84e22c48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22c48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventUpdateHeartGauge() {
    __atomic_store_n(&gEntry_84e22c78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22c78.hash = 0x8b254654;
    gEntry_84e22c78.callback = reinterpret_cast<void*>(&entryCallback_829c0200);
    gEntry_84e22c78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22c78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventVoice() {
    __atomic_store_n(&gEntry_84e22ca8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22ca8.hash = 0xb72f533c;
    gEntry_84e22ca8.callback = reinterpret_cast<void*>(&entryCallback_829c05e0);
    gEntry_84e22ca8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22ca8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventWeaponDrawn() {
    __atomic_store_n(&gEntry_84e22cd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22cd8.hash = 0x561f2ecb;
    gEntry_84e22cd8.callback = reinterpret_cast<void*>(&entryCallback_829c0ac0);
    gEntry_84e22cd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22cd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASGetTriggerEventWeaponHold() {
    __atomic_store_n(&gEntry_84e22d08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22d08.hash = 0xe311e13a;
    gEntry_84e22d08.callback = reinterpret_cast<void*>(&entryCallback_829c0fa0);
    gEntry_84e22d08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22d08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASHasComponent() {
    __atomic_store_n(&gEntry_84e22d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22d78.hash = 0xb69440ee;
    gEntry_84e22d78.callback = reinterpret_cast<void*>(&entryCallback_829c1740);
    gEntry_84e22d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryASIsChangeCommand() {
    __atomic_store_n(&gEntry_84e22d98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22d98.hash = 0xf0821af9;
    gEntry_84e22d98.callback = reinterpret_cast<void*>(&entryCallback_829c1940);
    gEntry_84e22d98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22d98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorCalcAlignHeightToBaseHeightLinearVelocity() {
    __atomic_store_n(&gEntry_84e22f18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22f18.hash = 0x4a865482;
    gEntry_84e22f18.callback = reinterpret_cast<void*>(&entryCallback_829c29e0);
    gEntry_84e22f18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22f18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorCalcNearestScaffoldForMiddleBossLizalfos() {
    __atomic_store_n(&gEntry_84e22f48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22f48.hash = 0xc430b5b;
    gEntry_84e22f48.callback = reinterpret_cast<void*>(&entryCallback_829c2dd0);
    gEntry_84e22f48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22f48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetActorRadianXZ() {
    __atomic_store_n(&gEntry_84e22f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22f78.hash = 0xc9bb5f42;
    gEntry_84e22f78.callback = reinterpret_cast<void*>(&entryCallback_829c3430);
    gEntry_84e22f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetBaseProcId() {
    __atomic_store_n(&gEntry_84e22fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e22fa8.hash = 0x7343d15a;
    gEntry_84e22fa8.callback = reinterpret_cast<void*>(&entryCallback_829c3730);
    gEntry_84e22fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e22fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetDotRightAndDirToTarget() {
    __atomic_store_n(&gEntry_84e230c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e230c8.hash = 0x57f4eb83;
    gEntry_84e230c8.callback = reinterpret_cast<void*>(&entryCallback_829c5510);
    gEntry_84e230c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e230c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetFindFirstRailPointToTarget() {
    __atomic_store_n(&gEntry_84e230f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e230f8.hash = 0x23a04cfd;
    gEntry_84e230f8.callback = reinterpret_cast<void*>(&entryCallback_829c5860);
    gEntry_84e230f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e230f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetIsRespawn() {
    __atomic_store_n(&gEntry_84e231b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e231b8.hash = 0x6c430dc3;
    gEntry_84e231b8.callback = reinterpret_cast<void*>(&entryCallback_80e96700);
    gEntry_84e231b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e231b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetLinkInstanceID() {
    __atomic_store_n(&gEntry_84e231e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e231e8.hash = 0x41ecb89e;
    gEntry_84e231e8.callback = reinterpret_cast<void*>(&entryCallback_80f494b0);
    gEntry_84e231e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e231e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetLookLinkTargetPosition() {
    __atomic_store_n(&gEntry_84e23218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23218.hash = 0x5504c1a2;
    gEntry_84e23218.callback = reinterpret_cast<void*>(&entryCallback_829c6760);
    gEntry_84e23218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetNearestPointOnRailInfoExtend() {
    __atomic_store_n(&gEntry_84e23338.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23338.hash = 0xd0cf944e;
    gEntry_84e23338.callback = reinterpret_cast<void*>(&entryCallback_829c77e0);
    gEntry_84e23338.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23338)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetPerceptionID() {
    __atomic_store_n(&gEntry_84e233c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e233c8.hash = 0x5b33d68;
    gEntry_84e233c8.callback = reinterpret_cast<void*>(&entryCallback_829c85f0);
    gEntry_84e233c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e233c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetPreActorPlacementWorldPosition() {
    __atomic_store_n(&gEntry_84e23488.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23488.hash = 0xc79b585;
    gEntry_84e23488.callback = reinterpret_cast<void*>(&entryCallback_829c8c30);
    gEntry_84e23488.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23488)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetRailNextPoint() {
    __atomic_store_n(&gEntry_84e234b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e234b8.hash = 0x45d34070;
    gEntry_84e234b8.callback = reinterpret_cast<void*>(&entryCallback_80f64d70);
    gEntry_84e234b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e234b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetRailNextPointExtend() {
    __atomic_store_n(&gEntry_84e234e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e234e8.hash = 0x53d7fd87;
    gEntry_84e234e8.callback = reinterpret_cast<void*>(&entryCallback_829c9590);
    gEntry_84e234e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e234e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetRailSumLength() {
    __atomic_store_n(&gEntry_84e23578.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23578.hash = 0x74435b8c;
    gEntry_84e23578.callback = reinterpret_cast<void*>(&entryCallback_829c9c90);
    gEntry_84e23578.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23578)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetReferenceLinkDstActorInfo() {
    __atomic_store_n(&gEntry_84e23668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23668.hash = 0x6c64609d;
    gEntry_84e23668.callback = reinterpret_cast<void*>(&entryCallback_829ca720);
    gEntry_84e23668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorGetReferenceLinkDstActorInfo_8106df50() {
    __atomic_store_n(&gEntry_84e23698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23698.hash = 0x2c533b7e;
    gEntry_84e23698.callback = reinterpret_cast<void*>(&entryCallback_829caac0);
    gEntry_84e23698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderGetBoolToBlackboard() {
    __atomic_store_n(&gEntry_84e23818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23818.hash = 0x75e71b2e;
    gEntry_84e23818.callback = reinterpret_cast<void*>(&entryCallback_80eb1600);
    gEntry_84e23818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderGetCalcStateNums() {
    __atomic_store_n(&gEntry_84e23848.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23848.hash = 0xe88632bd;
    gEntry_84e23848.callback = reinterpret_cast<void*>(&entryCallback_829cb670);
    gEntry_84e23848.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23848)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderGetEnableCancelSleepIndex() {
    __atomic_store_n(&gEntry_84e23878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23878.hash = 0x161f020d;
    gEntry_84e23878.callback = reinterpret_cast<void*>(&entryCallback_829cb9a0);
    gEntry_84e23878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderGetHoldActorValidNum() {
    __atomic_store_n(&gEntry_84e238a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e238a8.hash = 0x9f99ec93;
    gEntry_84e238a8.callback = reinterpret_cast<void*>(&entryCallback_829cbce0);
    gEntry_84e238a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e238a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderGetMaxSizeOfActorHolderData() {
    __atomic_store_n(&gEntry_84e238d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e238d8.hash = 0x37be889f;
    gEntry_84e238d8.callback = reinterpret_cast<void*>(&entryCallback_80e967e0);
    gEntry_84e238d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e238d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderIsAllHoldActorSleepState() {
    __atomic_store_n(&gEntry_84e23908.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23908.hash = 0x9469edc0;
    gEntry_84e23908.callback = reinterpret_cast<void*>(&entryCallback_80e96830);
    gEntry_84e23908.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23908)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderIsEnableConnectActorHolderData() {
    __atomic_store_n(&gEntry_84e23998.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23998.hash = 0xb1c31fe9;
    gEntry_84e23998.callback = reinterpret_cast<void*>(&entryCallback_829cc5b0);
    gEntry_84e23998.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23998)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderIsExistEnableCancelSleepAllActorHolderData() {
    __atomic_store_n(&gEntry_84e239f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e239f8.hash = 0x1b68ccee;
    gEntry_84e239f8.callback = reinterpret_cast<void*>(&entryCallback_829cc900);
    gEntry_84e239f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e239f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderIsExistEnableCancelSleepWithIndex() {
    __atomic_store_n(&gEntry_84e23a28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23a28.hash = 0x325fd41e;
    gEntry_84e23a28.callback = reinterpret_cast<void*>(&entryCallback_829ccb10);
    gEntry_84e23a28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23a28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderIsSleepState() {
    __atomic_store_n(&gEntry_84e23a98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23a98.hash = 0xf4ad4dc0;
    gEntry_84e23a98.callback = reinterpret_cast<void*>(&entryCallback_829ccf90);
    gEntry_84e23a98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23a98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorHolderSensorHitGetAtHitInfoForBarinade() {
    __atomic_store_n(&gEntry_84e23ae8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23ae8.hash = 0xb20754d9;
    gEntry_84e23ae8.callback = reinterpret_cast<void*>(&entryCallback_829cd2f0);
    gEntry_84e23ae8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23ae8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorInputLinkIsAlive() {
    __atomic_store_n(&gEntry_84e23b48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23b48.hash = 0x54c331b6;
    gEntry_84e23b48.callback = reinterpret_cast<void*>(&entryCallback_829cdb20);
    gEntry_84e23b48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23b48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorInputLinkIsSecurityMode() {
    __atomic_store_n(&gEntry_84e23b78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23b78.hash = 0x11aeb0ea;
    gEntry_84e23b78.callback = reinterpret_cast<void*>(&entryCallback_829cddd0);
    gEntry_84e23b78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23b78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorInputLinkIsSleep() {
    __atomic_store_n(&gEntry_84e23ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23ba8.hash = 0x3f7b518f;
    gEntry_84e23ba8.callback = reinterpret_cast<void*>(&entryCallback_829ce070);
    gEntry_84e23ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorIsInScreen() {
    __atomic_store_n(&gEntry_84e23c98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23c98.hash = 0xc3885de;
    gEntry_84e23c98.callback = reinterpret_cast<void*>(&entryCallback_829ce8f0);
    gEntry_84e23c98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23c98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorIsInVerticalRangeToTarget() {
    __atomic_store_n(&gEntry_84e23cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23cc8.hash = 0x50e83190;
    gEntry_84e23cc8.callback = reinterpret_cast<void*>(&entryCallback_829cebd0);
    gEntry_84e23cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorIsInactive() {
    __atomic_store_n(&gEntry_84e23cf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23cf8.hash = 0x69bc7746;
    gEntry_84e23cf8.callback = reinterpret_cast<void*>(&entryCallback_829cef90);
    gEntry_84e23cf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23cf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorIsPouchActor() {
    __atomic_store_n(&gEntry_84e23d58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23d58.hash = 0xde25b401;
    gEntry_84e23d58.callback = reinterpret_cast<void*>(&entryCallback_829cf260);
    gEntry_84e23d58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23d58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorIsSuspiciousFlagOn() {
    __atomic_store_n(&gEntry_84e23d88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23d88.hash = 0xa260ab1f;
    gEntry_84e23d88.callback = reinterpret_cast<void*>(&entryCallback_829cf4a0);
    gEntry_84e23d88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23d88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorLinkAffordance() {
    __atomic_store_n(&gEntry_84e23e48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23e48.hash = 0xa0b65f0f;
    gEntry_84e23e48.callback = reinterpret_cast<void*>(&entryCallback_829cfd10);
    gEntry_84e23e48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23e48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorMovableBoxCalcMoveTargetPos() {
    __atomic_store_n(&gEntry_84e23ea8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23ea8.hash = 0xac479a4f;
    gEntry_84e23ea8.callback = reinterpret_cast<void*>(&entryCallback_829d0180);
    gEntry_84e23ea8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23ea8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorMovingSpikeIsNeedEmitReflectSE() {
    __atomic_store_n(&gEntry_84e23f68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23f68.hash = 0x96f07da7;
    gEntry_84e23f68.callback = reinterpret_cast<void*>(&entryCallback_829d0bb0);
    gEntry_84e23f68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23f68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorMovingSpikeIsRefrect() {
    __atomic_store_n(&gEntry_84e23f98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23f98.hash = 0xc735ae2a;
    gEntry_84e23f98.callback = reinterpret_cast<void*>(&entryCallback_829d0fc0);
    gEntry_84e23f98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23f98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorPositionCalculatorPosByActor() {
    __atomic_store_n(&gEntry_84e23ff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e23ff8.hash = 0x525d6324;
    gEntry_84e23ff8.callback = reinterpret_cast<void*>(&entryCallback_829d1ad0);
    gEntry_84e23ff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e23ff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorRailCalcLengthPosition() {
    __atomic_store_n(&gEntry_84e24058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24058.hash = 0x3fb0d10b;
    gEntry_84e24058.callback = reinterpret_cast<void*>(&entryCallback_829d1fc0);
    gEntry_84e24058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryActorSinkFloorIsSink() {
    __atomic_store_n(&gEntry_84e240e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e240e8.hash = 0x2136189b;
    gEntry_84e240e8.callback = reinterpret_cast<void*>(&entryCallback_829d3400);
    gEntry_84e240e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e240e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAffiliationGetAffiliation() {
    __atomic_store_n(&gEntry_84e24178.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24178.hash = 0xf1bc5150;
    gEntry_84e24178.callback = reinterpret_cast<void*>(&entryCallback_829d55c0);
    gEntry_84e24178.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24178)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAffiliationIsTargetAffiliation() {
    __atomic_store_n(&gEntry_84e241d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e241d8.hash = 0xa6166296;
    gEntry_84e241d8.callback = reinterpret_cast<void*>(&entryCallback_829d5a70);
    gEntry_84e241d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e241d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAnimalButterflyToFairyDebugInfo() {
    __atomic_store_n(&gEntry_84e24208.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24208.hash = 0xaf4b26f9;
    gEntry_84e24208.callback = reinterpret_cast<void*>(&entryCallback_829d5d00);
    gEntry_84e24208.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24208)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryArmorParentIsGetDemo() {
    __atomic_store_n(&gEntry_84e24338.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24338.hash = 0xc95e866c;
    gEntry_84e24338.callback = reinterpret_cast<void*>(&entryCallback_829d6b10);
    gEntry_84e24338.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24338)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionIsDoActionStealthAttackTarget() {
    __atomic_store_n(&gEntry_84e24398.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24398.hash = 0xdcf2ff43;
    gEntry_84e24398.callback = reinterpret_cast<void*>(&entryCallback_829d7110);
    gEntry_84e24398.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24398)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionSenderClientIsRegistered() {
    __atomic_store_n(&gEntry_84e243c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e243c8.hash = 0x202ad306;
    gEntry_84e243c8.callback = reinterpret_cast<void*>(&entryCallback_829d7370);
    gEntry_84e243c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e243c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionSenderGetMessageSenderPos() {
    __atomic_store_n(&gEntry_84e24458.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24458.hash = 0x7fa8d55e;
    gEntry_84e24458.callback = reinterpret_cast<void*>(&entryCallback_829d7950);
    gEntry_84e24458.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24458)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn() {
    __atomic_store_n(&gEntry_84e24548.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24548.hash = 0xe321c6e4;
    gEntry_84e24548.callback = reinterpret_cast<void*>(&entryCallback_829d82d0);
    gEntry_84e24548.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24548)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAttentionSystemLockOnCursorInfo() {
    __atomic_store_n(&gEntry_84e24578.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24578.hash = 0xc893cceb;
    gEntry_84e24578.callback = reinterpret_cast<void*>(&entryCallback_80e38b80);
    gEntry_84e24578.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24578)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAutoPlacementMgrIsExistsGuayStrongActor() {
    __atomic_store_n(&gEntry_84e245a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e245a8.hash = 0x39f133ae;
    gEntry_84e245a8.callback = reinterpret_cast<void*>(&entryCallback_829d8a10);
    gEntry_84e245a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e245a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAutoPlacementMgrIsExistsStrongActor() {
    __atomic_store_n(&gEntry_84e245d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e245d8.hash = 0x10ac3742;
    gEntry_84e245d8.callback = reinterpret_cast<void*>(&entryCallback_829d8cd0);
    gEntry_84e245d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e245d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAutoPlacementMgrSearchElementIndex() {
    __atomic_store_n(&gEntry_84e24608.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24608.hash = 0xcc54cd48;
    gEntry_84e24608.callback = reinterpret_cast<void*>(&entryCallback_80e96880);
    gEntry_84e24608.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24608)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn() {
    __atomic_store_n(&gEntry_84e24638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24638.hash = 0xcfeadf9b;
    gEntry_84e24638.callback = reinterpret_cast<void*>(&entryCallback_80e8a360);
    gEntry_84e24638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAInterruptSeqSettingsReactionSettings() {
    __atomic_store_n(&gEntry_84e24a28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24a28.hash = 0xb2935404;
    gEntry_84e24a28.callback = reinterpret_cast<void*>(&entryCallback_829dc890);
    gEntry_84e24a28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24a28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsLastActionVerbAttributeOnFromGameActorLink() {
    __atomic_store_n(&gEntry_84e24b48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24b48.hash = 0x517939fb;
    gEntry_84e24b48.callback = reinterpret_cast<void*>(&entryCallback_829dd3a0);
    gEntry_84e24b48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24b48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsLastFrameActionVerbAttributeOn() {
    __atomic_store_n(&gEntry_84e24b78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24b78.hash = 0x4a49fc74;
    gEntry_84e24b78.callback = reinterpret_cast<void*>(&entryCallback_829dd680);
    gEntry_84e24b78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24b78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsLastFrameActionVerbAttributeOnSelf() {
    __atomic_store_n(&gEntry_84e24ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24ba8.hash = 0x944de14b;
    gEntry_84e24ba8.callback = reinterpret_cast<void*>(&entryCallback_829dd970);
    gEntry_84e24ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsLastFrameBrainVerbAttributeOn() {
    __atomic_store_n(&gEntry_84e24bd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24bd8.hash = 0x84ac423d;
    gEntry_84e24bd8.callback = reinterpret_cast<void*>(&entryCallback_829ddd10);
    gEntry_84e24bd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24bd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsRequestedAvoidAimTerror() {
    __atomic_store_n(&gEntry_84e24c68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24c68.hash = 0x8fbd9a55;
    gEntry_84e24c68.callback = reinterpret_cast<void*>(&entryCallback_829de4a0);
    gEntry_84e24c68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24c68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsReturnFromInterruptThisFrameWithActionAttr() {
    __atomic_store_n(&gEntry_84e24d28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24d28.hash = 0xbdfe11bb;
    gEntry_84e24d28.callback = reinterpret_cast<void*>(&entryCallback_80f08d60);
    gEntry_84e24d28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24d28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBSAIsValidForcedActionVerb() {
    __atomic_store_n(&gEntry_84e24d88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24d88.hash = 0xf84201ee;
    gEntry_84e24d88.callback = reinterpret_cast<void*>(&entryCallback_829def20);
    gEntry_84e24d88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24d88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBadConditionInfo() {
    __atomic_store_n(&gEntry_84e24db8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24db8.hash = 0xbffc4aad;
    gEntry_84e24db8.callback = reinterpret_cast<void*>(&entryCallback_80f267f0);
    gEntry_84e24db8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24db8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBancChangeIsLoaded() {
    __atomic_store_n(&gEntry_84e24e18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24e18.hash = 0xb8000544;
    gEntry_84e24e18.callback = reinterpret_cast<void*>(&entryCallback_80e2c1b0);
    gEntry_84e24e18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24e18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBancLoadMgrIsStable() {
    __atomic_store_n(&gEntry_84e24e48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24e48.hash = 0x4f3b2dcd;
    gEntry_84e24e48.callback = reinterpret_cast<void*>(&entryCallback_80e2c200);
    gEntry_84e24e48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24e48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBancParamEnableModelDirtEffect() {
    __atomic_store_n(&gEntry_84e24e78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24e78.hash = 0x39d63650;
    gEntry_84e24e78.callback = reinterpret_cast<void*>(&entryCallback_829e0e30);
    gEntry_84e24e78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24e78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBancParamIsDreamWorld() {
    __atomic_store_n(&gEntry_84e24ea8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24ea8.hash = 0xfebba251;
    gEntry_84e24ea8.callback = reinterpret_cast<void*>(&entryCallback_80e2c250);
    gEntry_84e24ea8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24ea8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBancStartPosByName() {
    __atomic_store_n(&gEntry_84e24ed8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24ed8.hash = 0xda3c1420;
    gEntry_84e24ed8.callback = reinterpret_cast<void*>(&entryCallback_80e69ae0);
    gEntry_84e24ed8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24ed8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBarinadeGetAliveJellyfishCount() {
    __atomic_store_n(&gEntry_84e24f08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24f08.hash = 0x530f4b59;
    gEntry_84e24f08.callback = reinterpret_cast<void*>(&entryCallback_829e1510);
    gEntry_84e24f08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24f08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBeamosGetMirrorShieldInfo() {
    __atomic_store_n(&gEntry_84e24fc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24fc8.hash = 0xf2d24877;
    gEntry_84e24fc8.callback = reinterpret_cast<void*>(&entryCallback_829e1b20);
    gEntry_84e24fc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24fc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBigOctoCalcCircle() {
    __atomic_store_n(&gEntry_84e24ff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e24ff8.hash = 0xd29dc653;
    gEntry_84e24ff8.callback = reinterpret_cast<void*>(&entryCallback_829e1f60);
    gEntry_84e24ff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e24ff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBigOctoShabomShoot() {
    __atomic_store_n(&gEntry_84e25028.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25028.hash = 0xe32ed117;
    gEntry_84e25028.callback = reinterpret_cast<void*>(&entryCallback_829e2370);
    gEntry_84e25028.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25028)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBigOctoShabomSummonParam() {
    __atomic_store_n(&gEntry_84e25058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25058.hash = 0x8563d601;
    gEntry_84e25058.callback = reinterpret_cast<void*>(&entryCallback_829e28e0);
    gEntry_84e25058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetActor() {
    __atomic_store_n(&gEntry_84e25088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25088.hash = 0xbc448de4;
    gEntry_84e25088.callback = reinterpret_cast<void*>(&entryCallback_80e69b30);
    gEntry_84e25088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetBoolFromParentShared() {
    __atomic_store_n(&gEntry_84e250f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e250f8.hash = 0x7429d17b;
    gEntry_84e250f8.callback = reinterpret_cast<void*>(&entryCallback_829e31f0);
    gEntry_84e250f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e250f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetF32FromShared() {
    __atomic_store_n(&gEntry_84e251b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e251b8.hash = 0xf2622792;
    gEntry_84e251b8.callback = reinterpret_cast<void*>(&entryCallback_829e3a70);
    gEntry_84e251b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e251b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetFromBase() {
    __atomic_store_n(&gEntry_84e251f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e251f8.hash = 0xb3e8e9ea;
    gEntry_84e251f8.callback = reinterpret_cast<void*>(&entryCallback_829e3e10);
    gEntry_84e251f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e251f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetFromSharedBase() {
    __atomic_store_n(&gEntry_84e25218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25218.hash = 0x92cb0c5c;
    gEntry_84e25218.callback = reinterpret_cast<void*>(&entryCallback_829e3f80);
    gEntry_84e25218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetPhantomGanonCustomType() {
    __atomic_store_n(&gEntry_84e25238.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25238.hash = 0x95b1ca73;
    gEntry_84e25238.callback = reinterpret_cast<void*>(&entryCallback_829e4120);
    gEntry_84e25238.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25238)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetU32() {
    __atomic_store_n(&gEntry_84e25328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25328.hash = 0xeac7330e;
    gEntry_84e25328.callback = reinterpret_cast<void*>(&entryCallback_829e4920);
    gEntry_84e25328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardGetVec3fFromParentShared() {
    __atomic_store_n(&gEntry_84e25388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25388.hash = 0x1a433f05;
    gEntry_84e25388.callback = reinterpret_cast<void*>(&entryCallback_829e4ed0);
    gEntry_84e25388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardOverwriteParamAddBase() {
    __atomic_store_n(&gEntry_84e253e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e253e8.hash = 0xb07a4193;
    gEntry_84e253e8.callback = reinterpret_cast<void*>(&entryCallback_829e5790);
    gEntry_84e253e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e253e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardOverwriteParamAddPreActorPtr() {
    __atomic_store_n(&gEntry_84e254a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e254a8.hash = 0xe641fb93;
    gEntry_84e254a8.callback = reinterpret_cast<void*>(&entryCallback_829e5c70);
    gEntry_84e254a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e254a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlackboardOverwriteParamAddString() {
    __atomic_store_n(&gEntry_84e25508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25508.hash = 0x1eb5f2f;
    gEntry_84e25508.callback = reinterpret_cast<void*>(&entryCallback_829e5f80);
    gEntry_84e25508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlueFireHitGround() {
    __atomic_store_n(&gEntry_84e255c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e255c8.hash = 0xa1e65695;
    gEntry_84e255c8.callback = reinterpret_cast<void*>(&entryCallback_829e7000);
    gEntry_84e255c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e255c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBlueFishOnMovingElevator() {
    __atomic_store_n(&gEntry_84e255f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e255f8.hash = 0x2b20d17a;
    gEntry_84e255f8.callback = reinterpret_cast<void*>(&entryCallback_80e2c2a0);
    gEntry_84e255f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e255f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo() {
    __atomic_store_n(&gEntry_84e25658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25658.hash = 0xe9d66579;
    gEntry_84e25658.callback = reinterpret_cast<void*>(&entryCallback_829e8070);
    gEntry_84e25658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25658)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame() {
    __atomic_store_n(&gEntry_84e25688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25688.hash = 0xd382a2ef;
    gEntry_84e25688.callback = reinterpret_cast<void*>(&entryCallback_829e8380);
    gEntry_84e25688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFlowerGrassIsFruitPlayASBlink() {
    __atomic_store_n(&gEntry_84e256b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e256b8.hash = 0x4c126b0a;
    gEntry_84e256b8.callback = reinterpret_cast<void*>(&entryCallback_829e8670);
    gEntry_84e256b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e256b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFlowerReceivePickMessage() {
    __atomic_store_n(&gEntry_84e256e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e256e8.hash = 0xfda80c3c;
    gEntry_84e256e8.callback = reinterpret_cast<void*>(&entryCallback_829e8930);
    gEntry_84e256e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e256e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFlowerRespawnSensorCheck() {
    __atomic_store_n(&gEntry_84e25718.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25718.hash = 0x59556d4b;
    gEntry_84e25718.callback = reinterpret_cast<void*>(&entryCallback_829e8cb0);
    gEntry_84e25718.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25718)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBombFruitCanPlayerPickNoGetGoronGauntlet() {
    __atomic_store_n(&gEntry_84e25748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25748.hash = 0x416bdbce;
    gEntry_84e25748.callback = reinterpret_cast<void*>(&entryCallback_829e9340);
    gEntry_84e25748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoCatchPosition() {
    __atomic_store_n(&gEntry_84e25778.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25778.hash = 0xe342808a;
    gEntry_84e25778.callback = reinterpret_cast<void*>(&entryCallback_829e9950);
    gEntry_84e25778.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25778)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoClapAtChoice() {
    __atomic_store_n(&gEntry_84e257a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e257a8.hash = 0x7c2553d2;
    gEntry_84e257a8.callback = reinterpret_cast<void*>(&entryCallback_829ea050);
    gEntry_84e257a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e257a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoClapMessageCheck() {
    __atomic_store_n(&gEntry_84e257d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e257d8.hash = 0x904ce8b6;
    gEntry_84e257d8.callback = reinterpret_cast<void*>(&entryCallback_829ea410);
    gEntry_84e257d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e257d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoDelayMovePos() {
    __atomic_store_n(&gEntry_84e25808.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25808.hash = 0x1c4aeefe;
    gEntry_84e25808.callback = reinterpret_cast<void*>(&entryCallback_829ea740);
    gEntry_84e25808.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25808)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoGetPrentBB() {
    __atomic_store_n(&gEntry_84e25838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25838.hash = 0xe7163075;
    gEntry_84e25838.callback = reinterpret_cast<void*>(&entryCallback_829eabf0);
    gEntry_84e25838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoHandGetInterruptInfo() {
    __atomic_store_n(&gEntry_84e25868.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25868.hash = 0xc3b96912;
    gEntry_84e25868.callback = reinterpret_cast<void*>(&entryCallback_829eafa0);
    gEntry_84e25868.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25868)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoHandGetWaitPos() {
    __atomic_store_n(&gEntry_84e25898.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25898.hash = 0x92de8d1e;
    gEntry_84e25898.callback = reinterpret_cast<void*>(&entryCallback_829eb420);
    gEntry_84e25898.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25898)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoIsBeatTiming() {
    __atomic_store_n(&gEntry_84e258c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e258c8.hash = 0xe9b68a5d;
    gEntry_84e258c8.callback = reinterpret_cast<void*>(&entryCallback_829eb930);
    gEntry_84e258c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e258c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoParentLife() {
    __atomic_store_n(&gEntry_84e25908.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25908.hash = 0x9157e8ff;
    gEntry_84e25908.callback = reinterpret_cast<void*>(&entryCallback_829ec030);
    gEntry_84e25908.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25908)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBongoBongoParentPosition() {
    __atomic_store_n(&gEntry_84e25938.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25938.hash = 0xf24040ec;
    gEntry_84e25938.callback = reinterpret_cast<void*>(&entryCallback_829ec360);
    gEntry_84e25938.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25938)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBoomerangIsContactEntityEnemy() {
    __atomic_store_n(&gEntry_84e25968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25968.hash = 0xdf121e0c;
    gEntry_84e25968.callback = reinterpret_cast<void*>(&entryCallback_80e2c2f0);
    gEntry_84e25968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBoomerangIsSameRoomPlayer() {
    __atomic_store_n(&gEntry_84e25998.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25998.hash = 0xd7e13685;
    gEntry_84e25998.callback = reinterpret_cast<void*>(&entryCallback_80e2c340);
    gEntry_84e25998.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25998)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBossSpawnBabyDodongoReceiveRetreatMessage() {
    __atomic_store_n(&gEntry_84e25a88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25a88.hash = 0x1f8563d8;
    gEntry_84e25a88.callback = reinterpret_cast<void*>(&entryCallback_829edbe0);
    gEntry_84e25a88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25a88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBsaIsBrainSkip() {
    __atomic_store_n(&gEntry_84e25b18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25b18.hash = 0xf6bc7317;
    gEntry_84e25b18.callback = reinterpret_cast<void*>(&entryCallback_829ee200);
    gEntry_84e25b18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25b18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryBubbleCalcRailMoveAvoidVelocity() {
    __atomic_store_n(&gEntry_84e25b48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25b48.hash = 0x97872d8c;
    gEntry_84e25b48.callback = reinterpret_cast<void*>(&entryCallback_829ee460);
    gEntry_84e25b48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25b48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcCapstanMoveSpeed() {
    __atomic_store_n(&gEntry_84e25b88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25b88.hash = 0x1d1df819;
    gEntry_84e25b88.callback = reinterpret_cast<void*>(&entryCallback_829ee8f0);
    gEntry_84e25b88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25b88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcClampMapping() {
    __atomic_store_n(&gEntry_84e25bb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25bb8.hash = 0x93a39970;
    gEntry_84e25bb8.callback = reinterpret_cast<void*>(&entryCallback_829eed30);
    gEntry_84e25bb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25bb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcJumpTargetPosForMiddleBossGerudoThief() {
    __atomic_store_n(&gEntry_84e25c78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25c78.hash = 0xdc5b1b5d;
    gEntry_84e25c78.callback = reinterpret_cast<void*>(&entryCallback_829ef900);
    gEntry_84e25c78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25c78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcMathTargetPosAndSpeedToVelocity() {
    __atomic_store_n(&gEntry_84e25d18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25d18.hash = 0xbe2a9af5;
    gEntry_84e25d18.callback = reinterpret_cast<void*>(&entryCallback_829f06d0);
    gEntry_84e25d18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25d18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcMathTargetRotAndSpeedToVelocity() {
    __atomic_store_n(&gEntry_84e25d48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25d48.hash = 0x770137dd;
    gEntry_84e25d48.callback = reinterpret_cast<void*>(&entryCallback_829f0ab0);
    gEntry_84e25d48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25d48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcMoveSpeedCurveParamSpeed() {
    __atomic_store_n(&gEntry_84e25d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25d78.hash = 0xcf45c1d;
    gEntry_84e25d78.callback = reinterpret_cast<void*>(&entryCallback_829f0ed0);
    gEntry_84e25d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcReflectVector() {
    __atomic_store_n(&gEntry_84e25de8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25de8.hash = 0xc5d82c68;
    gEntry_84e25de8.callback = reinterpret_cast<void*>(&entryCallback_829f16f0);
    gEntry_84e25de8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25de8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcRollingRockVelocity() {
    __atomic_store_n(&gEntry_84e25e18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25e18.hash = 0xd4209421;
    gEntry_84e25e18.callback = reinterpret_cast<void*>(&entryCallback_829f1bd0);
    gEntry_84e25e18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25e18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcTargetVectorOnPlane() {
    __atomic_store_n(&gEntry_84e25f68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25f68.hash = 0x1a11de6;
    gEntry_84e25f68.callback = reinterpret_cast<void*>(&entryCallback_829f3140);
    gEntry_84e25f68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25f68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcVecVerticalAngle() {
    __atomic_store_n(&gEntry_84e25f98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25f98.hash = 0xa68deb0;
    gEntry_84e25f98.callback = reinterpret_cast<void*>(&entryCallback_829f35d0);
    gEntry_84e25f98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25f98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCalcVertivalVector() {
    __atomic_store_n(&gEntry_84e25fc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25fc8.hash = 0xc8285195;
    gEntry_84e25fc8.callback = reinterpret_cast<void*>(&entryCallback_829f3880);
    gEntry_84e25fc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25fc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraCalcFovyByTargetAABB() {
    __atomic_store_n(&gEntry_84e25ff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e25ff8.hash = 0x166afe4e;
    gEntry_84e25ff8.callback = reinterpret_cast<void*>(&entryCallback_80e69b80);
    gEntry_84e25ff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e25ff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraCheckIsCameraAnimeConflictCameraCollision() {
    __atomic_store_n(&gEntry_84e26028.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26028.hash = 0x1c3cb8b3;
    gEntry_84e26028.callback = reinterpret_cast<void*>(&entryCallback_80eb40e0);
    gEntry_84e26028.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26028)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraGetCameraWorldDirectionVector() {
    __atomic_store_n(&gEntry_84e260e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e260e8.hash = 0xbd47f327;
    gEntry_84e260e8.callback = reinterpret_cast<void*>(&entryCallback_80e38bd0);
    gEntry_84e260e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e260e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraGetCameraWorldMatrix() {
    __atomic_store_n(&gEntry_84e26118.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26118.hash = 0x5bbfdac5;
    gEntry_84e26118.callback = reinterpret_cast<void*>(&entryCallback_829f7520);
    gEntry_84e26118.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26118)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraGetCameraWorldPosition() {
    __atomic_store_n(&gEntry_84e26148.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26148.hash = 0xd95c0f5;
    gEntry_84e26148.callback = reinterpret_cast<void*>(&entryCallback_829f7850);
    gEntry_84e26148.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26148)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCameraOutputCameraCollisionMode() {
    __atomic_store_n(&gEntry_84e26238.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26238.hash = 0x58334e3f;
    gEntry_84e26238.callback = reinterpret_cast<void*>(&entryCallback_80e2c390);
    gEntry_84e26238.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26238)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCapstanCalcTargetDirIndexMtx() {
    __atomic_store_n(&gEntry_84e26268.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26268.hash = 0x70c054cb;
    gEntry_84e26268.callback = reinterpret_cast<void*>(&entryCallback_829f8200);
    gEntry_84e26268.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26268)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCapstanGetGrabBoneLocalMatrix() {
    __atomic_store_n(&gEntry_84e26298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26298.hash = 0x224d3fbd;
    gEntry_84e26298.callback = reinterpret_cast<void*>(&entryCallback_829f8550);
    gEntry_84e26298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCctCalcDirAndSpeedAvoidPerception() {
    __atomic_store_n(&gEntry_84e262c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e262c8.hash = 0xe53d0a5f;
    gEntry_84e262c8.callback = reinterpret_cast<void*>(&entryCallback_829f8a90);
    gEntry_84e262c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e262c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCctCalcDirAndSpeedAvoidPerceptionBase() {
    __atomic_store_n(&gEntry_84e26308.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26308.hash = 0x7c9bb49a;
    gEntry_84e26308.callback = reinterpret_cast<void*>(&entryCallback_829f9d60);
    gEntry_84e26308.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26308)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCctCalcLinearVelocityToMoveTo() {
    __atomic_store_n(&gEntry_84e26328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26328.hash = 0x749c338;
    gEntry_84e26328.callback = reinterpret_cast<void*>(&entryCallback_829fa010);
    gEntry_84e26328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryChaseSpeedVFR() {
    __atomic_store_n(&gEntry_84e263b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e263b8.hash = 0x6db03c77;
    gEntry_84e263b8.callback = reinterpret_cast<void*>(&entryCallback_829fa530);
    gEntry_84e263b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e263b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckActorName() {
    __atomic_store_n(&gEntry_84e26418.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26418.hash = 0x62eb096c;
    gEntry_84e26418.callback = reinterpret_cast<void*>(&entryCallback_80e38c20);
    gEntry_84e26418.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26418)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckCurrentBancWorkPath() {
    __atomic_store_n(&gEntry_84e264a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e264a8.hash = 0x9c210996;
    gEntry_84e264a8.callback = reinterpret_cast<void*>(&entryCallback_829fb420);
    gEntry_84e264a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e264a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckDamageAttrFromExternalDamageCalculator() {
    __atomic_store_n(&gEntry_84e264d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e264d8.hash = 0x8a786005;
    gEntry_84e264d8.callback = reinterpret_cast<void*>(&entryCallback_829fb880);
    gEntry_84e264d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e264d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckForRecordingPierre() {
    __atomic_store_n(&gEntry_84e26508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26508.hash = 0xba536a11;
    gEntry_84e26508.callback = reinterpret_cast<void*>(&entryCallback_80e2c3e0);
    gEntry_84e26508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckPerceiveLevel() {
    __atomic_store_n(&gEntry_84e26568.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26568.hash = 0xda6d3edd;
    gEntry_84e26568.callback = reinterpret_cast<void*>(&entryCallback_829fbd20);
    gEntry_84e26568.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26568)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckPorterSendRupeeLimit() {
    __atomic_store_n(&gEntry_84e265c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e265c8.hash = 0x9c9e36ef;
    gEntry_84e265c8.callback = reinterpret_cast<void*>(&entryCallback_80e2c430);
    gEntry_84e265c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e265c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckStuckOnSomething() {
    __atomic_store_n(&gEntry_84e26628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26628.hash = 0x33d748cb;
    gEntry_84e26628.callback = reinterpret_cast<void*>(&entryCallback_829fcc00);
    gEntry_84e26628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCheckTime() {
    __atomic_store_n(&gEntry_84e26658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26658.hash = 0xb03da0b6;
    gEntry_84e26658.callback = reinterpret_cast<void*>(&entryCallback_80e38c70);
    gEntry_84e26658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26658)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryChemicalGetContactWindVelocity() {
    __atomic_store_n(&gEntry_84e26778.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26778.hash = 0x3b8de702;
    gEntry_84e26778.callback = reinterpret_cast<void*>(&entryCallback_829fda20);
    gEntry_84e26778.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26778)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryChemicalIsLightRadiated() {
    __atomic_store_n(&gEntry_84e26838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26838.hash = 0xfb4e616e;
    gEntry_84e26838.callback = reinterpret_cast<void*>(&entryCallback_829fe4a0);
    gEntry_84e26838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryControllerGetMask() {
    __atomic_store_n(&gEntry_84e268c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e268c8.hash = 0xde21cf76;
    gEntry_84e268c8.callback = reinterpret_cast<void*>(&entryCallback_80e8d360);
    gEntry_84e268c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e268c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryControllerGetStick() {
    __atomic_store_n(&gEntry_84e268f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e268f8.hash = 0x74fc93ec;
    gEntry_84e268f8.callback = reinterpret_cast<void*>(&entryCallback_829fed70);
    gEntry_84e268f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e268f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryControllerTrigMaskChecker() {
    __atomic_store_n(&gEntry_84e26928.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26928.hash = 0x6fec4e14;
    gEntry_84e26928.callback = reinterpret_cast<void*>(&entryCallback_80e8d3c0);
    gEntry_84e26928.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26928)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCoupleReplaceVoiceType() {
    __atomic_store_n(&gEntry_84e26958.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26958.hash = 0xf0420deb;
    gEntry_84e26958.callback = reinterpret_cast<void*>(&entryCallback_829ff420);
    gEntry_84e26958.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26958)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCrazyFloorTileHitPlayer() {
    __atomic_store_n(&gEntry_84e26988.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26988.hash = 0x88210619;
    gEntry_84e26988.callback = reinterpret_cast<void*>(&entryCallback_829ff870);
    gEntry_84e26988.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26988)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCuccoDebugInfo() {
    __atomic_store_n(&gEntry_84e269b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e269b8.hash = 0x4c13d416;
    gEntry_84e269b8.callback = reinterpret_cast<void*>(&entryCallback_829ffe20);
    gEntry_84e269b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e269b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCurveCalcIntegral() {
    __atomic_store_n(&gEntry_84e26a18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26a18.hash = 0xb7601d99;
    gEntry_84e26a18.callback = reinterpret_cast<void*>(&entryCallback_82a003b0);
    gEntry_84e26a18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26a18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryCurveGetMaxX() {
    __atomic_store_n(&gEntry_84e26a48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26a48.hash = 0x8dcfaf13;
    gEntry_84e26a48.callback = reinterpret_cast<void*>(&entryCallback_80f08db0);
    gEntry_84e26a48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26a48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDamageCalculatorGetKnockBackRate() {
    __atomic_store_n(&gEntry_84e26b38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26b38.hash = 0x8d8eff29;
    gEntry_84e26b38.callback = reinterpret_cast<void*>(&entryCallback_82a012d0);
    gEntry_84e26b38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26b38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDarkLinkCalcStickMoveToTarget() {
    __atomic_store_n(&gEntry_84e26c58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26c58.hash = 0xcd1b885b;
    gEntry_84e26c58.callback = reinterpret_cast<void*>(&entryCallback_82a01c50);
    gEntry_84e26c58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26c58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDarkLinkCalcStickMoveToTargetBasedSelfForward() {
    __atomic_store_n(&gEntry_84e26c88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26c88.hash = 0xba7e2259;
    gEntry_84e26c88.callback = reinterpret_cast<void*>(&entryCallback_82a01ef0);
    gEntry_84e26c88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26c88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDarkLinkGetPlayerInfo() {
    __atomic_store_n(&gEntry_84e26cb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26cb8.hash = 0x6cb01f3e;
    gEntry_84e26cb8.callback = reinterpret_cast<void*>(&entryCallback_82a02250);
    gEntry_84e26cb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26cb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandAppearMessageReceiver() {
    __atomic_store_n(&gEntry_84e26ce8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26ce8.hash = 0xd4ee743c;
    gEntry_84e26ce8.callback = reinterpret_cast<void*>(&entryCallback_82a02600);
    gEntry_84e26ce8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26ce8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandGetAttackBeforeAnimRateDistanceToTarget() {
    __atomic_store_n(&gEntry_84e26d18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26d18.hash = 0x7168dbdd;
    gEntry_84e26d18.callback = reinterpret_cast<void*>(&entryCallback_82a02980);
    gEntry_84e26d18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26d18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandGetNextAppearPos() {
    __atomic_store_n(&gEntry_84e26d48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26d48.hash = 0xfbb8b9f4;
    gEntry_84e26d48.callback = reinterpret_cast<void*>(&entryCallback_82a02f40);
    gEntry_84e26d48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26d48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandGetPushOutDistance() {
    __atomic_store_n(&gEntry_84e26d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26d78.hash = 0xc56a4bf9;
    gEntry_84e26d78.callback = reinterpret_cast<void*>(&entryCallback_82a03410);
    gEntry_84e26d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandGetPushOutDistanceAttack() {
    __atomic_store_n(&gEntry_84e26da8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26da8.hash = 0x57059bda;
    gEntry_84e26da8.callback = reinterpret_cast<void*>(&entryCallback_82a03780);
    gEntry_84e26da8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26da8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeadHandHandGetTargetAttackPos() {
    __atomic_store_n(&gEntry_84e26dd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26dd8.hash = 0x2c065604;
    gEntry_84e26dd8.callback = reinterpret_cast<void*>(&entryCallback_82a03a40);
    gEntry_84e26dd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26dd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeathGetDeathStartParamFromDeathReason() {
    __atomic_store_n(&gEntry_84e26e58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26e58.hash = 0x71eaca25;
    gEntry_84e26e58.callback = reinterpret_cast<void*>(&entryCallback_82a03f50);
    gEntry_84e26e58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26e58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDeathIsAllowDeathDuringEvent() {
    __atomic_store_n(&gEntry_84e26e88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26e88.hash = 0x7e83c478;
    gEntry_84e26e88.callback = reinterpret_cast<void*>(&entryCallback_82a043a0);
    gEntry_84e26e88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26e88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDebugPatrolConfigMgrGetScriptPath() {
    __atomic_store_n(&gEntry_84e26ee8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26ee8.hash = 0x29aa73fa;
    gEntry_84e26ee8.callback = reinterpret_cast<void*>(&entryCallback_82a04690);
    gEntry_84e26ee8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26ee8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDiveSwitchIsContactPlayerSwimming() {
    __atomic_store_n(&gEntry_84e26f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e26f78.hash = 0xb3b3584f;
    gEntry_84e26f78.callback = reinterpret_cast<void*>(&entryCallback_80e2c4d0);
    gEntry_84e26f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e26f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDreamWorldRematchEventRequestArg() {
    __atomic_store_n(&gEntry_84e270a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e270a8.hash = 0xe260aa9d;
    gEntry_84e270a8.callback = reinterpret_cast<void*>(&entryCallback_82a063b0);
    gEntry_84e270a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e270a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDropHasComponent() {
    __atomic_store_n(&gEntry_84e27108.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27108.hash = 0xe5d724c2;
    gEntry_84e27108.callback = reinterpret_cast<void*>(&entryCallback_82a06c20);
    gEntry_84e27108.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27108)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDropSelectActorFromDropTable() {
    __atomic_store_n(&gEntry_84e27138.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27138.hash = 0x7f1c7950;
    gEntry_84e27138.callback = reinterpret_cast<void*>(&entryCallback_82a06e80);
    gEntry_84e27138.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27138)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime() {
    __atomic_store_n(&gEntry_84e27168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27168.hash = 0x77fd4b6a;
    gEntry_84e27168.callback = reinterpret_cast<void*>(&entryCallback_80e969f0);
    gEntry_84e27168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossDodongoFireCalcMoveDirection() {
    __atomic_store_n(&gEntry_84e27198.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27198.hash = 0x2a01d2f9;
    gEntry_84e27198.callback = reinterpret_cast<void*>(&entryCallback_82a07790);
    gEntry_84e27198.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27198)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossDodongoGetBabySpawnNumFromLife() {
    __atomic_store_n(&gEntry_84e271c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e271c8.hash = 0xebea1777;
    gEntry_84e271c8.callback = reinterpret_cast<void*>(&entryCallback_82a08180);
    gEntry_84e271c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e271c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossDodongoGetCornerPosFromNumber() {
    __atomic_store_n(&gEntry_84e27228.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27228.hash = 0x24082ec0;
    gEntry_84e27228.callback = reinterpret_cast<void*>(&entryCallback_82a092c0);
    gEntry_84e27228.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27228)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossDodongoGetRollingAttackMoveParam() {
    __atomic_store_n(&gEntry_84e27258.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27258.hash = 0x42942831;
    gEntry_84e27258.callback = reinterpret_cast<void*>(&entryCallback_82a095c0);
    gEntry_84e27258.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27258)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossDodongoSelectNextCornerNumber() {
    __atomic_store_n(&gEntry_84e27298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27298.hash = 0x2b0cd23e;
    gEntry_84e27298.callback = reinterpret_cast<void*>(&entryCallback_82a09f10);
    gEntry_84e27298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossGanonCalcFinalDownDirectionAngle() {
    __atomic_store_n(&gEntry_84e272c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e272c8.hash = 0x6454ea89;
    gEntry_84e272c8.callback = reinterpret_cast<void*>(&entryCallback_82a0a230);
    gEntry_84e272c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e272c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossGanonCalcShockSquirtMaxLengthRate() {
    __atomic_store_n(&gEntry_84e272f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e272f8.hash = 0xfa64b7fa;
    gEntry_84e272f8.callback = reinterpret_cast<void*>(&entryCallback_82a0a6d0);
    gEntry_84e272f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e272f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonBossGanonGetDesiredLockOnStateType() {
    __atomic_store_n(&gEntry_84e27328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27328.hash = 0xd717a8e;
    gEntry_84e27328.callback = reinterpret_cast<void*>(&entryCallback_82a0aa70);
    gEntry_84e27328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonGetNaviHelpHeaderType() {
    __atomic_store_n(&gEntry_84e273b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e273b8.hash = 0xc087f9;
    gEntry_84e273b8.callback = reinterpret_cast<void*>(&entryCallback_80e2c520);
    gEntry_84e273b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e273b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonGetSmallKeyNum() {
    __atomic_store_n(&gEntry_84e27418.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27418.hash = 0x366f32c;
    gEntry_84e27418.callback = reinterpret_cast<void*>(&entryCallback_80e2c570);
    gEntry_84e27418.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27418)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonGetTotalGetSmallKeyNum() {
    __atomic_store_n(&gEntry_84e27448.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27448.hash = 0xb09e33ed;
    gEntry_84e27448.callback = reinterpret_cast<void*>(&entryCallback_80e2c5c0);
    gEntry_84e27448.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27448)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonIsGetBossKey() {
    __atomic_store_n(&gEntry_84e27478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27478.hash = 0x3c41b15a;
    gEntry_84e27478.callback = reinterpret_cast<void*>(&entryCallback_80e2c610);
    gEntry_84e27478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonIsGetCompass() {
    __atomic_store_n(&gEntry_84e274a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e274a8.hash = 0xb0fb787f;
    gEntry_84e274a8.callback = reinterpret_cast<void*>(&entryCallback_80e2c660);
    gEntry_84e274a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e274a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonIsGetMap() {
    __atomic_store_n(&gEntry_84e274d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e274d8.hash = 0xccefddd8;
    gEntry_84e274d8.callback = reinterpret_cast<void*>(&entryCallback_80e2c6b0);
    gEntry_84e274d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e274d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonIsInDungeon() {
    __atomic_store_n(&gEntry_84e27508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27508.hash = 0x5b0f1819;
    gEntry_84e27508.callback = reinterpret_cast<void*>(&entryCallback_80e2c700);
    gEntry_84e27508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryDungeonTryGetEventProxyRequestActorTransceiverId() {
    __atomic_store_n(&gEntry_84e27538.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27538.hash = 0xfda7bd3e;
    gEntry_84e27538.callback = reinterpret_cast<void*>(&entryCallback_82a0c230);
    gEntry_84e27538.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27538)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEnemyCheckEnableAttackFromPerceptionData() {
    __atomic_store_n(&gEntry_84e27628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27628.hash = 0x3a395f63;
    gEntry_84e27628.callback = reinterpret_cast<void*>(&entryCallback_80e5fea0);
    gEntry_84e27628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEnemySkullKidCalcSideMoveTargetPos() {
    __atomic_store_n(&gEntry_84e27748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27748.hash = 0xd7f5d1f3;
    gEntry_84e27748.callback = reinterpret_cast<void*>(&entryCallback_82a0d7d0);
    gEntry_84e27748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentGetEquipWeaponType() {
    __atomic_store_n(&gEntry_84e277d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e277d8.hash = 0x3f5d5a1d;
    gEntry_84e277d8.callback = reinterpret_cast<void*>(&entryCallback_82a0eb30);
    gEntry_84e277d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e277d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentGetEquipmentUserASData() {
    __atomic_store_n(&gEntry_84e27808.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27808.hash = 0x791666;
    gEntry_84e27808.callback = reinterpret_cast<void*>(&entryCallback_82a0ee10);
    gEntry_84e27808.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27808)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentHasBowEquipped() {
    __atomic_store_n(&gEntry_84e27868.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27868.hash = 0xd1f0d102;
    gEntry_84e27868.callback = reinterpret_cast<void*>(&entryCallback_82a0f4a0);
    gEntry_84e27868.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27868)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentIsBadConditionEquipmentUser() {
    __atomic_store_n(&gEntry_84e278f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e278f8.hash = 0xcbf05bb0;
    gEntry_84e278f8.callback = reinterpret_cast<void*>(&entryCallback_82a0f970);
    gEntry_84e278f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e278f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentIsEquiped() {
    __atomic_store_n(&gEntry_84e27928.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27928.hash = 0xae7897a;
    gEntry_84e27928.callback = reinterpret_cast<void*>(&entryCallback_80e2c750);
    gEntry_84e27928.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27928)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentParentIsLifted() {
    __atomic_store_n(&gEntry_84e279e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e279e8.hash = 0x886ff709;
    gEntry_84e279e8.callback = reinterpret_cast<void*>(&entryCallback_82a10250);
    gEntry_84e279e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e279e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserGetNPCValidEquipmentState() {
    __atomic_store_n(&gEntry_84e27b68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27b68.hash = 0x98599a52;
    gEntry_84e27b68.callback = reinterpret_cast<void*>(&entryCallback_82a10c00);
    gEntry_84e27b68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27b68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserHasComponent() {
    __atomic_store_n(&gEntry_84e27bf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27bf8.hash = 0xf724b5f7;
    gEntry_84e27bf8.callback = reinterpret_cast<void*>(&entryCallback_82a111c0);
    gEntry_84e27bf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27bf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsAtHit() {
    __atomic_store_n(&gEntry_84e27c28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27c28.hash = 0x1895d084;
    gEntry_84e27c28.callback = reinterpret_cast<void*>(&entryCallback_82a11410);
    gEntry_84e27c28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27c28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsChargingBow() {
    __atomic_store_n(&gEntry_84e27c58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27c58.hash = 0x35463a09;
    gEntry_84e27c58.callback = reinterpret_cast<void*>(&entryCallback_82a11ce0);
    gEntry_84e27c58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27c58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsEquipStateDrawnAny() {
    __atomic_store_n(&gEntry_84e27c88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27c88.hash = 0xfcdc5598;
    gEntry_84e27c88.callback = reinterpret_cast<void*>(&entryCallback_82a11f40);
    gEntry_84e27c88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27c88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsSetStaticEquipmentSlot() {
    __atomic_store_n(&gEntry_84e27cb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27cb8.hash = 0xdc4ba0c6;
    gEntry_84e27cb8.callback = reinterpret_cast<void*>(&entryCallback_82a12180);
    gEntry_84e27cb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27cb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsStateDrawnDynamicEquipmentSlot() {
    __atomic_store_n(&gEntry_84e27d18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27d18.hash = 0xf4c94a6b;
    gEntry_84e27d18.callback = reinterpret_cast<void*>(&entryCallback_80e2c7f0);
    gEntry_84e27d18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27d18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsVisibleStaticEquipment() {
    __atomic_store_n(&gEntry_84e27d48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27d48.hash = 0x1ad6032d;
    gEntry_84e27d48.callback = reinterpret_cast<void*>(&entryCallback_82a12870);
    gEntry_84e27d48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27d48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsWeaponBurnable() {
    __atomic_store_n(&gEntry_84e27d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27d78.hash = 0x7beb625e;
    gEntry_84e27d78.callback = reinterpret_cast<void*>(&entryCallback_82a12b60);
    gEntry_84e27d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserIsWeaponWetting() {
    __atomic_store_n(&gEntry_84e27da8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27da8.hash = 0xebb9798a;
    gEntry_84e27da8.callback = reinterpret_cast<void*>(&entryCallback_82a12e60);
    gEntry_84e27da8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27da8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEquipmentUserTryGetHookshotHookState() {
    __atomic_store_n(&gEntry_84e27dd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e27dd8.hash = 0xe32242b3;
    gEntry_84e27dd8.callback = reinterpret_cast<void*>(&entryCallback_80e2c840);
    gEntry_84e27dd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e27dd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir() {
    __atomic_store_n(&gEntry_84e28078.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28078.hash = 0x6b5de647;
    gEntry_84e28078.callback = reinterpret_cast<void*>(&entryCallback_80e5fef0);
    gEntry_84e28078.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28078)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryExistEventStarter() {
    __atomic_store_n(&gEntry_84e280d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e280d8.hash = 0x9571f9c4;
    gEntry_84e280d8.callback = reinterpret_cast<void*>(&entryCallback_80e2c930);
    gEntry_84e280d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e280d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFindNearestTraversableFace() {
    __atomic_store_n(&gEntry_84e28168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28168.hash = 0x750ff428;
    gEntry_84e28168.callback = reinterpret_cast<void*>(&entryCallback_82a155f0);
    gEntry_84e28168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFindRailIndexByInstanceName() {
    __atomic_store_n(&gEntry_84e28198.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28198.hash = 0xe558762f;
    gEntry_84e28198.callback = reinterpret_cast<void*>(&entryCallback_82a158a0);
    gEntry_84e28198.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28198)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishDebugInfo() {
    __atomic_store_n(&gEntry_84e28298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28298.hash = 0xeef374f7;
    gEntry_84e28298.callback = reinterpret_cast<void*>(&entryCallback_82a16d60);
    gEntry_84e28298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetBoolParam() {
    __atomic_store_n(&gEntry_84e282c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e282c8.hash = 0x95500aef;
    gEntry_84e282c8.callback = reinterpret_cast<void*>(&entryCallback_82a16f70);
    gEntry_84e282c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e282c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetCurGear() {
    __atomic_store_n(&gEntry_84e282f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e282f8.hash = 0xd019a320;
    gEntry_84e282f8.callback = reinterpret_cast<void*>(&entryCallback_82a171e0);
    gEntry_84e282f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e282f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetEscapePos() {
    __atomic_store_n(&gEntry_84e28328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28328.hash = 0x96326881;
    gEntry_84e28328.callback = reinterpret_cast<void*>(&entryCallback_82a17420);
    gEntry_84e28328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetEscapeTargetPosFromContact() {
    __atomic_store_n(&gEntry_84e28358.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28358.hash = 0x3151f2e4;
    gEntry_84e28358.callback = reinterpret_cast<void*>(&entryCallback_82a17660);
    gEntry_84e28358.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28358)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetF32Param() {
    __atomic_store_n(&gEntry_84e28388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28388.hash = 0x96d6f33c;
    gEntry_84e28388.callback = reinterpret_cast<void*>(&entryCallback_82a178e0);
    gEntry_84e28388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetInterestLevel() {
    __atomic_store_n(&gEntry_84e283b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e283b8.hash = 0xf47f9cab;
    gEntry_84e283b8.callback = reinterpret_cast<void*>(&entryCallback_82a17b40);
    gEntry_84e283b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e283b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetValueV3fType() {
    __atomic_store_n(&gEntry_84e283e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e283e8.hash = 0x86226a56;
    gEntry_84e283e8.callback = reinterpret_cast<void*>(&entryCallback_82a17d80);
    gEntry_84e283e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e283e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishGetWanderMoveAction() {
    __atomic_store_n(&gEntry_84e28418.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28418.hash = 0x6f19ba33;
    gEntry_84e28418.callback = reinterpret_cast<void*>(&entryCallback_82a17fe0);
    gEntry_84e28418.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28418)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsBoundOnLure() {
    __atomic_store_n(&gEntry_84e28448.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28448.hash = 0x7083029f;
    gEntry_84e28448.callback = reinterpret_cast<void*>(&entryCallback_82a18220);
    gEntry_84e28448.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28448)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsCatchedToPlayer() {
    __atomic_store_n(&gEntry_84e28478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28478.hash = 0x3d22735b;
    gEntry_84e28478.callback = reinterpret_cast<void*>(&entryCallback_82a18460);
    gEntry_84e28478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsCaughtOnLure() {
    __atomic_store_n(&gEntry_84e284a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e284a8.hash = 0x31b8353f;
    gEntry_84e284a8.callback = reinterpret_cast<void*>(&entryCallback_82a186a0);
    gEntry_84e284a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e284a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsEndInterest() {
    __atomic_store_n(&gEntry_84e284d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e284d8.hash = 0xb4f50807;
    gEntry_84e284d8.callback = reinterpret_cast<void*>(&entryCallback_82a188e0);
    gEntry_84e284d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e284d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsOnGround() {
    __atomic_store_n(&gEntry_84e28508.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28508.hash = 0x1d2556ee;
    gEntry_84e28508.callback = reinterpret_cast<void*>(&entryCallback_82a18b20);
    gEntry_84e28508.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28508)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsOnStatus() {
    __atomic_store_n(&gEntry_84e28538.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28538.hash = 0xee44e4de;
    gEntry_84e28538.callback = reinterpret_cast<void*>(&entryCallback_82a18d60);
    gEntry_84e28538.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28538)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsOutOfWater() {
    __atomic_store_n(&gEntry_84e28568.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28568.hash = 0xd6c21cf9;
    gEntry_84e28568.callback = reinterpret_cast<void*>(&entryCallback_82a18fd0);
    gEntry_84e28568.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28568)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishIsPutInAquarium() {
    __atomic_store_n(&gEntry_84e28598.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28598.hash = 0xee529602;
    gEntry_84e28598.callback = reinterpret_cast<void*>(&entryCallback_82a19210);
    gEntry_84e28598.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28598)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishMakeDirRandRunAway() {
    __atomic_store_n(&gEntry_84e285c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e285c8.hash = 0xbdfa06b;
    gEntry_84e285c8.callback = reinterpret_cast<void*>(&entryCallback_82a19450);
    gEntry_84e285c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e285c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishTryGetDistVecToPlayer() {
    __atomic_store_n(&gEntry_84e285f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e285f8.hash = 0x5c71f07d;
    gEntry_84e285f8.callback = reinterpret_cast<void*>(&entryCallback_82a19690);
    gEntry_84e285f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e285f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFishTryGetPlayerPos() {
    __atomic_store_n(&gEntry_84e28628.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28628.hash = 0x692755b;
    gEntry_84e28628.callback = reinterpret_cast<void*>(&entryCallback_82a19940);
    gEntry_84e28628.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28628)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerQueryFlareDancerCalcColorTypeAndPhase() {
    __atomic_store_n(&gEntry_84e28658.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e28658.hash = 0x50f007a;
    gEntry_84e28658.callback = reinterpret_cast<void*>(&entryCallback_82a19bf0);
    gEntry_84e28658.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e28658)));
    ++registry->count;
}
}  // namespace game::ai
