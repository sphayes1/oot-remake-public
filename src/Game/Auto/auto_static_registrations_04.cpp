#include "game/reg/staticRegistry.h"

extern "C" {
extern ::game::reg::Entry gEntry_84e0c7f8;
void entryCallback_80e06010();
::game::reg::Registry* getRegistry_80ca4a00();
void registryInsert_80ca4f70(::game::reg::Registry* registry, ::game::reg::Link* link);
extern ::game::reg::Entry gEntry_84e0c888;
void entryCallback_80e2ac30();
extern ::game::reg::Entry gEntry_84e0c8b8;
void entryCallback_828f44a0();
extern ::game::reg::Entry gEntry_84e0ca68;
void entryCallback_80e06120();
extern ::game::reg::Entry gEntry_84e0ca98;
void entryCallback_80e06190();
extern ::game::reg::Entry gEntry_84e0d208;
void entryCallback_80e2acd0();
extern ::game::reg::Entry gEntry_84e0d3e8;
void entryCallback_80f26610();
extern ::game::reg::Entry gEntry_84e0d578;
void entryCallback_80e387e0();
extern ::game::reg::Entry gEntry_84e0d5a8;
void entryCallback_80e06670();
extern ::game::reg::Entry gEntry_84e0d5d8;
void entryCallback_80e066b0();
extern ::game::reg::Entry gEntry_84e0d608;
void entryCallback_828f96d0();
extern ::game::reg::Entry gEntry_84e0d638;
void entryCallback_828f9ee0();
extern ::game::reg::Entry gEntry_84e0d668;
void entryCallback_828fa140();
extern ::game::reg::Entry gEntry_84e0d698;
void entryCallback_828fa390();
extern ::game::reg::Entry gEntry_84e0d6c8;
void entryCallback_828fa5e0();
extern ::game::reg::Entry gEntry_84e0d6f8;
void entryCallback_828fa840();
extern ::game::reg::Entry gEntry_84e0d728;
void entryCallback_828faa90();
extern ::game::reg::Entry gEntry_84e0d758;
void entryCallback_828face0();
extern ::game::reg::Entry gEntry_84e0d788;
void entryCallback_828faec0();
extern ::game::reg::Entry gEntry_84e0d7b8;
void entryCallback_828fb1b0();
extern ::game::reg::Entry gEntry_84e0d8e8;
void entryCallback_828fb890();
extern ::game::reg::Entry gEntry_84e0d918;
void entryCallback_828fbb10();
extern ::game::reg::Entry gEntry_84e0d948;
void entryCallback_828fbdf0();
extern ::game::reg::Entry gEntry_84e0d978;
void entryCallback_828fc040();
extern ::game::reg::Entry gEntry_84e0da38;
void entryCallback_80e2adc0();
extern ::game::reg::Entry gEntry_84e0da68;
void entryCallback_828fce00();
extern ::game::reg::Entry gEntry_84e0dac8;
void entryCallback_828fd1a0();
extern ::game::reg::Entry gEntry_84e0daf8;
void entryCallback_828fd3f0();
extern ::game::reg::Entry gEntry_84e0db28;
void entryCallback_828fd5e0();
extern ::game::reg::Entry gEntry_84e0db58;
void entryCallback_828fd830();
extern ::game::reg::Entry gEntry_84e0db88;
void entryCallback_828fda80();
extern ::game::reg::Entry gEntry_84e0dc18;
void entryCallback_828fe080();
extern ::game::reg::Entry gEntry_84e0dc48;
void entryCallback_828fe270();
extern ::game::reg::Entry gEntry_84e0dc78;
void entryCallback_828fe4c0();
extern ::game::reg::Entry gEntry_84e0de28;
void entryCallback_80e2ae10();
extern ::game::reg::Entry gEntry_84e0de58;
void entryCallback_80e06750();
extern ::game::reg::Entry gEntry_84e0de88;
void entryCallback_828ffb90();
extern ::game::reg::Entry gEntry_84e0dee8;
void entryCallback_80e06790();
extern ::game::reg::Entry gEntry_84e0df18;
void entryCallback_80e06800();
extern ::game::reg::Entry gEntry_84e0df48;
void entryCallback_80ea41b0();
extern ::game::reg::Entry gEntry_84e0df88;
void entryCallback_82900580();
extern ::game::reg::Entry gEntry_84e0dfd8;
void entryCallback_80e06870();
extern ::game::reg::Entry gEntry_84e0e098;
void entryCallback_80f13010();
extern ::game::reg::Entry gEntry_84e0e0c8;
void entryCallback_829017b0();
extern ::game::reg::Entry gEntry_84e0e168;
void entryCallback_82902000();
extern ::game::reg::Entry gEntry_84e0e198;
void entryCallback_829022d0();
extern ::game::reg::Entry gEntry_84e0e1c8;
void entryCallback_82902690();
extern ::game::reg::Entry gEntry_84e0e278;
void entryCallback_82903060();
extern ::game::reg::Entry gEntry_84e0e2d8;
void entryCallback_82903430();
extern ::game::reg::Entry gEntry_84e0e308;
void entryCallback_82903650();
extern ::game::reg::Entry gEntry_84e0e548;
void entryCallback_80f086a0();
extern ::game::reg::Entry gEntry_84e0e5a8;
void entryCallback_80e89e70();
extern ::game::reg::Entry gEntry_84e0e608;
void entryCallback_829053e0();
extern ::game::reg::Entry gEntry_84e0e638;
void entryCallback_82905760();
extern ::game::reg::Entry gEntry_84e0e668;
void entryCallback_80e068e0();
extern ::game::reg::Entry gEntry_84e0e698;
void entryCallback_82905d80();
extern ::game::reg::Entry gEntry_84e0e6f8;
void entryCallback_82906410();
extern ::game::reg::Entry gEntry_84e0e768;
void entryCallback_82906ac0();
extern ::game::reg::Entry gEntry_84e0e7d8;
void entryCallback_82907090();
extern ::game::reg::Entry gEntry_84e0e838;
void entryCallback_829076a0();
extern ::game::reg::Entry gEntry_84e0e868;
void entryCallback_82907a30();
extern ::game::reg::Entry gEntry_84e0e8c8;
void entryCallback_82907d50();
extern ::game::reg::Entry gEntry_84e0e958;
void entryCallback_82908330();
extern ::game::reg::Entry gEntry_84e0e9b8;
void entryCallback_829086c0();
extern ::game::reg::Entry gEntry_84e0ea48;
void entryCallback_82908c60();
extern ::game::reg::Entry gEntry_84e0ea78;
void entryCallback_80e2b1c0();
extern ::game::reg::Entry gEntry_84e0eaa8;
void entryCallback_80e89ec0();
extern ::game::reg::Entry gEntry_84e0eb38;
void entryCallback_829098b0();
extern ::game::reg::Entry gEntry_84e0ebf8;
void entryCallback_8290a590();
extern ::game::reg::Entry gEntry_84e0ec28;
void entryCallback_8290a7f0();
extern ::game::reg::Entry gEntry_84e0ec58;
void entryCallback_8290ab20();
extern ::game::reg::Entry gEntry_84e0ec88;
void entryCallback_80e2b210();
extern ::game::reg::Entry gEntry_84e0ed48;
void entryCallback_80e2b260();
extern ::game::reg::Entry gEntry_84e0ed78;
void entryCallback_80e2b2b0();
extern ::game::reg::Entry gEntry_84e0eda8;
void entryCallback_80e2b300();
extern ::game::reg::Entry gEntry_84e0edd8;
void entryCallback_8290c430();
extern ::game::reg::Entry gEntry_84e0ee08;
void entryCallback_80e7a930();
extern ::game::reg::Entry gEntry_84e0eef8;
void entryCallback_8290def0();
extern ::game::reg::Entry gEntry_84e0ef28;
void entryCallback_8290e470();
extern ::game::reg::Entry gEntry_84e0ef58;
void entryCallback_8290e8a0();
extern ::game::reg::Entry gEntry_84e0efb8;
void entryCallback_8290f260();
extern ::game::reg::Entry gEntry_84e0efe8;
void entryCallback_8290fb10();
extern ::game::reg::Entry gEntry_84e0f0b8;
void entryCallback_82910410();
extern ::game::reg::Entry gEntry_84e0f118;
void entryCallback_82910f20();
extern ::game::reg::Entry gEntry_84e0f1a8;
void entryCallback_82911540();
extern ::game::reg::Entry gEntry_84e0f1d8;
void entryCallback_829118d0();
extern ::game::reg::Entry gEntry_84e0f268;
void entryCallback_829127b0();
extern ::game::reg::Entry gEntry_84e0f298;
void entryCallback_82912b00();
extern ::game::reg::Entry gEntry_84e0f328;
void entryCallback_82913090();
extern ::game::reg::Entry gEntry_84e0f3c8;
void entryCallback_80e2b350();
extern ::game::reg::Entry gEntry_84e0f3f8;
void entryCallback_80e06aa0();
extern ::game::reg::Entry gEntry_84e0f458;
void entryCallback_82913950();
extern ::game::reg::Entry gEntry_84e0f4b8;
void entryCallback_82913c90();
extern ::game::reg::Entry gEntry_84e0f5a8;
void entryCallback_82914560();
extern ::game::reg::Entry gEntry_84e0f5d8;
void entryCallback_82914750();
extern ::game::reg::Entry gEntry_84e0f6a8;
void entryCallback_80f086f0();
extern ::game::reg::Entry gEntry_84e0f6d8;
void entryCallback_82915030();
extern ::game::reg::Entry gEntry_84e0f708;
void entryCallback_80e2b3a0();
extern ::game::reg::Entry gEntry_84e0f738;
void entryCallback_82915490();
extern ::game::reg::Entry gEntry_84e0f818;
void entryCallback_82915e10();
extern ::game::reg::Entry gEntry_84e0f878;
void entryCallback_829168e0();
extern ::game::reg::Entry gEntry_84e0f8d8;
void entryCallback_82916d20();
extern ::game::reg::Entry gEntry_84e0f968;
void entryCallback_829179b0();
extern ::game::reg::Entry gEntry_84e0fd18;
void entryCallback_80e2b3f0();
extern ::game::reg::Entry gEntry_84e0fd58;
void entryCallback_80e2b440();
extern ::game::reg::Entry gEntry_84e0fd88;
void entryCallback_80e2b490();
extern ::game::reg::Entry gEntry_84e0fdb8;
void entryCallback_8291a5b0();
extern ::game::reg::Entry gEntry_84e0fde8;
void entryCallback_80e06b90();
extern ::game::reg::Entry gEntry_84e0fe18;
void entryCallback_80e06bd0();
extern ::game::reg::Entry gEntry_84e0fe48;
void entryCallback_8291ab80();
extern ::game::reg::Entry gEntry_84e0fe78;
void entryCallback_8291aee0();
extern ::game::reg::Entry gEntry_84e0fea8;
void entryCallback_8291b130();
extern ::game::reg::Entry gEntry_84e0fed8;
void entryCallback_8291b320();
extern ::game::reg::Entry gEntry_84e0ffc8;
void entryCallback_80e2b4e0();
extern ::game::reg::Entry gEntry_84e0fff8;
void entryCallback_8291bc20();
extern ::game::reg::Entry gEntry_84e10088;
void entryCallback_8291c260();
extern ::game::reg::Entry gEntry_84e100e8;
void entryCallback_8291c620();
extern ::game::reg::Entry gEntry_84e10118;
void entryCallback_8291c880();
extern ::game::reg::Entry gEntry_84e10178;
void entryCallback_8291cc90();
extern ::game::reg::Entry gEntry_84e101a8;
void entryCallback_8291cf00();
extern ::game::reg::Entry gEntry_84e101d8;
void entryCallback_8291d170();
extern ::game::reg::Entry gEntry_84e102c8;
void entryCallback_8291da90();
extern ::game::reg::Entry gEntry_84e102f8;
void entryCallback_8291dce0();
extern ::game::reg::Entry gEntry_84e10328;
void entryCallback_8291df60();
extern ::game::reg::Entry gEntry_84e10358;
void entryCallback_8291e190();
extern ::game::reg::Entry gEntry_84e10388;
void entryCallback_8291e3c0();
extern ::game::reg::Entry gEntry_84e10448;
void entryCallback_8291f230();
extern ::game::reg::Entry gEntry_84e10478;
void entryCallback_8291f510();
extern ::game::reg::Entry gEntry_84e105c8;
void entryCallback_829202e0();
extern ::game::reg::Entry gEntry_84e10688;
void entryCallback_82920b30();
extern ::game::reg::Entry gEntry_84e106b8;
void entryCallback_82920da0();
extern ::game::reg::Entry gEntry_84e10748;
void entryCallback_80e2b530();
extern ::game::reg::Entry gEntry_84e10838;
void entryCallback_82921c90();
extern ::game::reg::Entry gEntry_84e108f8;
void entryCallback_829223c0();
extern ::game::reg::Entry gEntry_84e10958;
void entryCallback_82922770();
extern ::game::reg::Entry gEntry_84e109e8;
void entryCallback_82922e90();
extern ::game::reg::Entry gEntry_84e10a18;
void entryCallback_829231e0();
extern ::game::reg::Entry gEntry_84e10a68;
void entryCallback_82923690();
extern ::game::reg::Entry gEntry_84e10a98;
void entryCallback_82923a00();
extern ::game::reg::Entry gEntry_84e10ac8;
void entryCallback_80e38880();
extern ::game::reg::Entry gEntry_84e10bb8;
void entryCallback_829245f0();
extern ::game::reg::Entry gEntry_84e10c78;
void entryCallback_80eb1560();
extern ::game::reg::Entry gEntry_84e10ca8;
void entryCallback_829253a0();
extern ::game::reg::Entry gEntry_84e10cd8;
void entryCallback_82925660();
extern ::game::reg::Entry gEntry_84e10d38;
void entryCallback_82925ad0();
extern ::game::reg::Entry gEntry_84e10d98;
void entryCallback_82925e90();
extern ::game::reg::Entry gEntry_84e10e28;
void entryCallback_829263d0();
extern ::game::reg::Entry gEntry_84e10e58;
void entryCallback_82926660();
extern ::game::reg::Entry gEntry_84e10e88;
void entryCallback_829268c0();
extern ::game::reg::Entry gEntry_84e10ee8;
void entryCallback_82926cb0();
extern ::game::reg::Entry gEntry_84e11038;
void entryCallback_82927be0();
extern ::game::reg::Entry gEntry_84e11098;
void entryCallback_82927f90();
extern ::game::reg::Entry gEntry_84e110f8;
void entryCallback_82928590();
extern ::game::reg::Entry gEntry_84e11128;
void entryCallback_829287e0();
extern ::game::reg::Entry gEntry_84e11188;
void entryCallback_82928ca0();
extern ::game::reg::Entry gEntry_84e111e8;
void entryCallback_829290a0();
extern ::game::reg::Entry gEntry_84e11218;
void entryCallback_82929530();
extern ::game::reg::Entry gEntry_84e112d8;
void entryCallback_80ea6570();
extern ::game::reg::Entry gEntry_84e11308;
void entryCallback_82929e60();
extern ::game::reg::Entry gEntry_84e11338;
void entryCallback_8292a1a0();
extern ::game::reg::Entry gEntry_84e11368;
void entryCallback_80e2b610();
extern ::game::reg::Entry gEntry_84e11398;
void entryCallback_80e06d30();
extern ::game::reg::Entry gEntry_84e113c8;
void entryCallback_80e06d70();
extern ::game::reg::Entry gEntry_84e113f8;
void entryCallback_8292a9a0();
extern ::game::reg::Entry gEntry_84e11428;
void entryCallback_8292abf0();
extern ::game::reg::Entry gEntry_84e11448;
void entryCallback_80e2b660();
extern ::game::reg::Entry gEntry_84e11478;
void entryCallback_80e06de0();
extern ::game::reg::Entry gEntry_84e11538;
void entryCallback_80e2b6b0();
extern ::game::reg::Entry gEntry_84e11568;
void entryCallback_80e2b700();
extern ::game::reg::Entry gEntry_84e11b38;
void entryCallback_80e07150();
extern ::game::reg::Entry gEntry_84e11b68;
void entryCallback_80e071c0();
extern ::game::reg::Entry gEntry_84e121d8;
void entryCallback_80e07500();
extern ::game::reg::Entry gEntry_84e12d48;
void entryCallback_80e96450();
extern ::game::reg::Entry gEntry_84e12d78;
void entryCallback_82931ff0();
extern ::game::reg::Entry gEntry_84e12da8;
void entryCallback_82932420();
extern ::game::reg::Entry gEntry_84e12dd8;
void entryCallback_82932730();
extern ::game::reg::Entry gEntry_84e12e08;
void entryCallback_82932a80();
extern ::game::reg::Entry gEntry_84e12e38;
void entryCallback_82932de0();
extern ::game::reg::Entry gEntry_84e12e78;
void entryCallback_82933350();
extern ::game::reg::Entry gEntry_84e12f08;
void entryCallback_82934440();
extern ::game::reg::Entry gEntry_84e13058;
void entryCallback_80e2b980();
extern ::game::reg::Entry gEntry_84e130b8;
void entryCallback_80e2b9d0();
extern ::game::reg::Entry gEntry_84e130e8;
void entryCallback_80e2ba20();
extern ::game::reg::Entry gEntry_84e13118;
void entryCallback_80e388d0();
extern ::game::reg::Entry gEntry_84e131b8;
void entryCallback_80e2ba70();
extern ::game::reg::Entry gEntry_84e131f8;
void entryCallback_82936ab0();
extern ::game::reg::Entry gEntry_84e13258;
void entryCallback_82936e90();
extern ::game::reg::Entry gEntry_84e13288;
void entryCallback_82937090();
extern ::game::reg::Entry gEntry_84e133d8;
void entryCallback_82937c70();
extern ::game::reg::Entry gEntry_84e13438;
void entryCallback_82938040();
extern ::game::reg::Entry gEntry_84e13528;
void entryCallback_80e07970();
extern ::game::reg::Entry gEntry_84e13588;
void entryCallback_80f08740();
extern ::game::reg::Entry gEntry_84e135b8;
void entryCallback_82938eb0();
extern ::game::reg::Entry gEntry_84e13618;
void entryCallback_80e079b0();
extern ::game::reg::Entry gEntry_84e138e8;
void entryCallback_8293aa80();
extern ::game::reg::Entry gEntry_84e13b38;
void entryCallback_80e2bb50();
extern ::game::reg::Entry gEntry_84e13ba8;
void entryCallback_80e079f0();
extern ::game::reg::Entry gEntry_84e13cc8;
void entryCallback_8293c6f0();
extern ::game::reg::Entry gEntry_84e13cf8;
void entryCallback_80e2bba0();
extern ::game::reg::Entry gEntry_84e13d28;
void entryCallback_80e07a30();
extern ::game::reg::Entry gEntry_84e13d58;
void entryCallback_80e07a70();
extern ::game::reg::Entry gEntry_84e13d88;
void entryCallback_80e07ab0();
extern ::game::reg::Entry gEntry_84e13e48;
void entryCallback_8293d5e0();
extern ::game::reg::Entry gEntry_84e13ed8;
void entryCallback_80f08790();
extern ::game::reg::Entry gEntry_84e140d8;
void entryCallback_80e38920();
extern ::game::reg::Entry gEntry_84e14108;
void entryCallback_80e2bbf0();
extern ::game::reg::Entry gEntry_84e141f8;
void entryCallback_8293f040();
extern ::game::reg::Entry gEntry_84e14228;
void entryCallback_8293f2a0();
extern ::game::reg::Entry gEntry_84e14268;
void entryCallback_80e5fa90();
extern ::game::reg::Entry gEntry_84e14298;
void entryCallback_80f087e0();
extern ::game::reg::Entry gEntry_84e142d8;
void entryCallback_80de60a0();
extern ::game::reg::Entry gEntry_84e14308;
void entryCallback_80f08830();
extern ::game::reg::Entry gEntry_84e144e8;
void entryCallback_82940c00();
extern ::game::reg::Entry gEntry_84e14528;
void entryCallback_82940ee0();
extern ::game::reg::Entry gEntry_84e14558;
void entryCallback_829410a0();
extern ::game::reg::Entry gEntry_84e14588;
void entryCallback_82941260();
extern ::game::reg::Entry gEntry_84e145b8;
void entryCallback_82941420();
extern ::game::reg::Entry gEntry_84e145e8;
void entryCallback_829415e0();
extern ::game::reg::Entry gEntry_84e14618;
void entryCallback_829417a0();
extern ::game::reg::Entry gEntry_84e14648;
void entryCallback_82941960();
extern ::game::reg::Entry gEntry_84e14678;
void entryCallback_82941b20();
extern ::game::reg::Entry gEntry_84e146d8;
void entryCallback_82941e30();
extern ::game::reg::Entry gEntry_84e14708;
void entryCallback_82941ff0();
extern ::game::reg::Entry gEntry_84e14738;
void entryCallback_829421b0();
extern ::game::reg::Entry gEntry_84e14768;
void entryCallback_80e07b50();
extern ::game::reg::Entry gEntry_84e14798;
void entryCallback_829424c0();
extern ::game::reg::Entry gEntry_84e147f8;
void entryCallback_80e38970();
extern ::game::reg::Entry gEntry_84e14948;
void entryCallback_82942e50();
extern ::game::reg::Entry gEntry_84e14a08;
void entryCallback_82943280();
extern ::game::reg::Entry gEntry_84e14a38;
void entryCallback_82943500();
extern ::game::reg::Entry gEntry_84e14af8;
void entryCallback_82943980();
extern ::game::reg::Entry gEntry_84e14b28;
void entryCallback_80e07b90();
extern ::game::reg::Entry gEntry_84e14bb8;
void entryCallback_829440a0();
extern ::game::reg::Entry gEntry_84e14c18;
void entryCallback_80f088d0();
extern ::game::reg::Entry gEntry_84e14c78;
void entryCallback_82945280();
extern ::game::reg::Entry gEntry_84e14cd8;
void entryCallback_82945680();
extern ::game::reg::Entry gEntry_84e14d08;
void entryCallback_82945910();
extern ::game::reg::Entry gEntry_84e14d68;
void entryCallback_82945d50();
extern ::game::reg::Entry gEntry_84e14df8;
void entryCallback_82946530();
extern ::game::reg::Entry gEntry_84e14e28;
void entryCallback_829468e0();
extern ::game::reg::Entry gEntry_84e14f08;
void entryCallback_82947aa0();
extern ::game::reg::Entry gEntry_84e14f48;
void entryCallback_829480b0();
extern ::game::reg::Entry gEntry_84e14f78;
void entryCallback_82948530();
extern ::game::reg::Entry gEntry_84e14fa8;
void entryCallback_82948970();
extern ::game::reg::Entry gEntry_84e14fd8;
void entryCallback_82948db0();
extern ::game::reg::Entry gEntry_84e15158;
void entryCallback_8294b680();
extern ::game::reg::Entry gEntry_84e151b8;
void entryCallback_8294bcd0();
extern ::game::reg::Entry gEntry_84e151e8;
void entryCallback_8294bfd0();
extern ::game::reg::Entry gEntry_84e15218;
void entryCallback_8294c2e0();
extern ::game::reg::Entry gEntry_84e15248;
void entryCallback_8294c5b0();
}

namespace game::ai {
void registerOneShotEquipmentUserShootHookShot() {
    __atomic_store_n(&gEntry_84e0c7f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c7f8.hash = 0xcae89f34;
    gEntry_84e0c7f8.callback = reinterpret_cast<void*>(&entryCallback_80e06010);
    gEntry_84e0c7f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c7f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventDeleteShowItem() {
    __atomic_store_n(&gEntry_84e0c888.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c888.hash = 0x2f9f68f4;
    gEntry_84e0c888.callback = reinterpret_cast<void*>(&entryCallback_80e2ac30);
    gEntry_84e0c888.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c888)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventMemberRequestEventBase() {
    __atomic_store_n(&gEntry_84e0c8b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0c8b8.hash = 0xb2adedd7;
    gEntry_84e0c8b8.callback = reinterpret_cast<void*>(&entryCallback_828f44a0);
    gEntry_84e0c8b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0c8b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventPlayerRequestBeginSnapshot() {
    __atomic_store_n(&gEntry_84e0ca68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ca68.hash = 0xf4e6de00;
    gEntry_84e0ca68.callback = reinterpret_cast<void*>(&entryCallback_80e06120);
    gEntry_84e0ca68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ca68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventPlayerRequestEndSnapshot() {
    __atomic_store_n(&gEntry_84e0ca98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ca98.hash = 0xddb80cc4;
    gEntry_84e0ca98.callback = reinterpret_cast<void*>(&entryCallback_80e06190);
    gEntry_84e0ca98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ca98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotEventTriggerPlayerSetCalcLiftActor() {
    __atomic_store_n(&gEntry_84e0d208.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d208.hash = 0xc39f0b6e;
    gEntry_84e0d208.callback = reinterpret_cast<void*>(&entryCallback_80e2acd0);
    gEntry_84e0d208.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d208)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotExchangeEnemyMuseumPouchAndState() {
    __atomic_store_n(&gEntry_84e0d3e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d3e8.hash = 0x142fe09c;
    gEntry_84e0d3e8.callback = reinterpret_cast<void*>(&entryCallback_80f26610);
    gEntry_84e0d3e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d3e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFaroreWindEmitStartEffect() {
    __atomic_store_n(&gEntry_84e0d578.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d578.hash = 0x31075e2f;
    gEntry_84e0d578.callback = reinterpret_cast<void*>(&entryCallback_80e387e0);
    gEntry_84e0d578.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d578)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFaroreWindRefrectExFlag() {
    __atomic_store_n(&gEntry_84e0d5a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d5a8.hash = 0xc25c56f;
    gEntry_84e0d5a8.callback = reinterpret_cast<void*>(&entryCallback_80e06670);
    gEntry_84e0d5a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d5a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFaroreWindSetActorPos() {
    __atomic_store_n(&gEntry_84e0d5d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d5d8.hash = 0x9085740;
    gEntry_84e0d5d8.callback = reinterpret_cast<void*>(&entryCallback_80e066b0);
    gEntry_84e0d5d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d5d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFireTempleRiseFloorSliderConstraintSetting() {
    __atomic_store_n(&gEntry_84e0d608.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d608.hash = 0x66f97c40;
    gEntry_84e0d608.callback = reinterpret_cast<void*>(&entryCallback_828f96d0);
    gEntry_84e0d608.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d608)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishBattleMovementEnterLeave() {
    __atomic_store_n(&gEntry_84e0d638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d638.hash = 0xa1c38c6b;
    gEntry_84e0d638.callback = reinterpret_cast<void*>(&entryCallback_828f9ee0);
    gEntry_84e0d638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishChangePhysicsType() {
    __atomic_store_n(&gEntry_84e0d668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d668.hash = 0x8c40efe1;
    gEntry_84e0d668.callback = reinterpret_cast<void*>(&entryCallback_828fa140);
    gEntry_84e0d668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishDoOneShotProcess() {
    __atomic_store_n(&gEntry_84e0d698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d698.hash = 0x3de4486a;
    gEntry_84e0d698.callback = reinterpret_cast<void*>(&entryCallback_828fa390);
    gEntry_84e0d698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishInterestMovementEnterLeave() {
    __atomic_store_n(&gEntry_84e0d6c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d6c8.hash = 0x566c41c4;
    gEntry_84e0d6c8.callback = reinterpret_cast<void*>(&entryCallback_828fa5e0);
    gEntry_84e0d6c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d6c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishSetJumpOutSpeedFromWater() {
    __atomic_store_n(&gEntry_84e0d6f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d6f8.hash = 0x1b741dfb;
    gEntry_84e0d6f8.callback = reinterpret_cast<void*>(&entryCallback_828fa840);
    gEntry_84e0d6f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d6f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishSetJumpSpeedOnGround() {
    __atomic_store_n(&gEntry_84e0d728.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d728.hash = 0xaf946d29;
    gEntry_84e0d728.callback = reinterpret_cast<void*>(&entryCallback_828faa90);
    gEntry_84e0d728.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d728)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishSetNextStamina() {
    __atomic_store_n(&gEntry_84e0d758.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d758.hash = 0xf328aee5;
    gEntry_84e0d758.callback = reinterpret_cast<void*>(&entryCallback_828face0);
    gEntry_84e0d758.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d758)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFishSetTargetGearAndAccelerationPowerType() {
    __atomic_store_n(&gEntry_84e0d788.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d788.hash = 0xba9178b9;
    gEntry_84e0d788.callback = reinterpret_cast<void*>(&entryCallback_828faec0);
    gEntry_84e0d788.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d788)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotFittingModelToSlopeChangeEnable() {
    __atomic_store_n(&gEntry_84e0d7b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d7b8.hash = 0x659677f0;
    gEntry_84e0d7b8.callback = reinterpret_cast<void*>(&entryCallback_828fb1b0);
    gEntry_84e0d7b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d7b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameBalanceOverwriteGlobalPlayerNoAttackTime() {
    __atomic_store_n(&gEntry_84e0d8e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d8e8.hash = 0x46b16dbd;
    gEntry_84e0d8e8.callback = reinterpret_cast<void*>(&entryCallback_828fb890);
    gEntry_84e0d8e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d8e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameBalanceReleaseReserveInteraction() {
    __atomic_store_n(&gEntry_84e0d918.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d918.hash = 0x4098bad7;
    gEntry_84e0d918.callback = reinterpret_cast<void*>(&entryCallback_828fbb10);
    gEntry_84e0d918.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d918)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameBalanceReleaseReserveInteractionAll() {
    __atomic_store_n(&gEntry_84e0d948.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d948.hash = 0xbd33c6fa;
    gEntry_84e0d948.callback = reinterpret_cast<void*>(&entryCallback_828fbdf0);
    gEntry_84e0d948.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d948)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameBalanceRequestReserveInteraction() {
    __atomic_store_n(&gEntry_84e0d978.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0d978.hash = 0xf8ba63c5;
    gEntry_84e0d978.callback = reinterpret_cast<void*>(&entryCallback_828fc040);
    gEntry_84e0d978.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0d978)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameDataSetNaviDayTimeStruct() {
    __atomic_store_n(&gEntry_84e0da38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0da38.hash = 0x662baeea;
    gEntry_84e0da38.callback = reinterpret_cast<void*>(&entryCallback_80e2adc0);
    gEntry_84e0da38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0da38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerEnableDepthShadowOnly() {
    __atomic_store_n(&gEntry_84e0da68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0da68.hash = 0xc9713359;
    gEntry_84e0da68.callback = reinterpret_cast<void*>(&entryCallback_828fce00);
    gEntry_84e0da68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0da68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerInvalidateModelLod() {
    __atomic_store_n(&gEntry_84e0dac8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dac8.hash = 0x4d417e2f;
    gEntry_84e0dac8.callback = reinterpret_cast<void*>(&entryCallback_828fd1a0);
    gEntry_84e0dac8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dac8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerResetPropageteParam() {
    __atomic_store_n(&gEntry_84e0daf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0daf8.hash = 0xe8c05242;
    gEntry_84e0daf8.callback = reinterpret_cast<void*>(&entryCallback_828fd3f0);
    gEntry_84e0daf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0daf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerSetDirtEffectRatio() {
    __atomic_store_n(&gEntry_84e0db28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0db28.hash = 0xa0f264b1;
    gEntry_84e0db28.callback = reinterpret_cast<void*>(&entryCallback_828fd5e0);
    gEntry_84e0db28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0db28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerSetIceEffect() {
    __atomic_store_n(&gEntry_84e0db58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0db58.hash = 0xaecca3ac;
    gEntry_84e0db58.callback = reinterpret_cast<void*>(&entryCallback_828fd830);
    gEntry_84e0db58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0db58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerSetParent() {
    __atomic_store_n(&gEntry_84e0db88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0db88.hash = 0x958f6636;
    gEntry_84e0db88.callback = reinterpret_cast<void*>(&entryCallback_828fda80);
    gEntry_84e0db88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0db88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelControllerValidateModelLod() {
    __atomic_store_n(&gEntry_84e0dc18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dc18.hash = 0x8c76cfd6;
    gEntry_84e0dc18.callback = reinterpret_cast<void*>(&entryCallback_828fe080);
    gEntry_84e0dc18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dc18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGameModelcontrollerChangeModelAlphaPropagationFlag() {
    __atomic_store_n(&gEntry_84e0dc48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dc48.hash = 0x4aedeae0;
    gEntry_84e0dc48.callback = reinterpret_cast<void*>(&entryCallback_828fe270);
    gEntry_84e0dc48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dc48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGeneralCounterForceFinishCounter() {
    __atomic_store_n(&gEntry_84e0dc78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dc78.hash = 0x62eb553f;
    gEntry_84e0dc78.callback = reinterpret_cast<void*>(&entryCallback_828fe4c0);
    gEntry_84e0dc78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dc78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericRequestStopCameraShake() {
    __atomic_store_n(&gEntry_84e0de28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0de28.hash = 0x2f3c12c9;
    gEntry_84e0de28.callback = reinterpret_cast<void*>(&entryCallback_80e2ae10);
    gEntry_84e0de28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0de28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericResetForbidTraverse() {
    __atomic_store_n(&gEntry_84e0de58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0de58.hash = 0xd4e07636;
    gEntry_84e0de58.callback = reinterpret_cast<void*>(&entryCallback_80e06750);
    gEntry_84e0de58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0de58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericResetThisActor() {
    __atomic_store_n(&gEntry_84e0de88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0de88.hash = 0xa49d7e66;
    gEntry_84e0de88.callback = reinterpret_cast<void*>(&entryCallback_828ffb90);
    gEntry_84e0de88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0de88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSavePlayerCamera() {
    __atomic_store_n(&gEntry_84e0dee8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dee8.hash = 0x22e1b0da;
    gEntry_84e0dee8.callback = reinterpret_cast<void*>(&entryCallback_80e06790);
    gEntry_84e0dee8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dee8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSaveSpeaker() {
    __atomic_store_n(&gEntry_84e0df18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0df18.hash = 0x319bd1bf;
    gEntry_84e0df18.callback = reinterpret_cast<void*>(&entryCallback_80e06800);
    gEntry_84e0df18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0df18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSendLifeMessage() {
    __atomic_store_n(&gEntry_84e0df48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0df48.hash = 0xdf7da665;
    gEntry_84e0df48.callback = reinterpret_cast<void*>(&entryCallback_80ea41b0);
    gEntry_84e0df48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0df48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSendLifeMessageBase() {
    __atomic_store_n(&gEntry_84e0df88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0df88.hash = 0xa24d75e9;
    gEntry_84e0df88.callback = reinterpret_cast<void*>(&entryCallback_82900580);
    gEntry_84e0df88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0df88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericSendReserveNotRebootPlayerCamera() {
    __atomic_store_n(&gEntry_84e0dfd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0dfd8.hash = 0x77942c25;
    gEntry_84e0dfd8.callback = reinterpret_cast<void*>(&entryCallback_80e06870);
    gEntry_84e0dfd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0dfd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGenericStopBgmSimple() {
    __atomic_store_n(&gEntry_84e0e098.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e098.hash = 0xbacec5c;
    gEntry_84e0e098.callback = reinterpret_cast<void*>(&entryCallback_80f13010);
    gEntry_84e0e098.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e098)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGoOffstageCouplerWithCombinedActor() {
    __atomic_store_n(&gEntry_84e0e0c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e0c8.hash = 0xbf2028d8;
    gEntry_84e0e0c8.callback = reinterpret_cast<void*>(&entryCallback_829017b0);
    gEntry_84e0e0c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e0c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGoldTokenDeadAfter() {
    __atomic_store_n(&gEntry_84e0e168.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e168.hash = 0x31c52c40;
    gEntry_84e0e168.callback = reinterpret_cast<void*>(&entryCallback_82902000);
    gEntry_84e0e168.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e168)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGoronLargePotDeleteAndResevePrizeHolderData() {
    __atomic_store_n(&gEntry_84e0e198.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e198.hash = 0x7aef01;
    gEntry_84e0e198.callback = reinterpret_cast<void*>(&entryCallback_829022d0);
    gEntry_84e0e198.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e198)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotGraphicsRequestSetAmplifierLightParam() {
    __atomic_store_n(&gEntry_84e0e1c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e1c8.hash = 0xb25dc152;
    gEntry_84e0e1c8.callback = reinterpret_cast<void*>(&entryCallback_82902690);
    gEntry_84e0e1c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e1c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHorseAddFamiliarity() {
    __atomic_store_n(&gEntry_84e0e278.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e278.hash = 0xae90ca0b;
    gEntry_84e0e278.callback = reinterpret_cast<void*>(&entryCallback_82903060);
    gEntry_84e0e278.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e278)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHorseEnableEatHighTargetUpdate() {
    __atomic_store_n(&gEntry_84e0e2d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e2d8.hash = 0x30f84089;
    gEntry_84e0e2d8.callback = reinterpret_cast<void*>(&entryCallback_82903430);
    gEntry_84e0e2d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e2d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHorseEnableEatTargetUpdate() {
    __atomic_store_n(&gEntry_84e0e308.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e308.hash = 0xb02f37b;
    gEntry_84e0e308.callback = reinterpret_cast<void*>(&entryCallback_82903650);
    gEntry_84e0e308.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e308)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHorseSetEnableIgnorePlayerOnEscape() {
    __atomic_store_n(&gEntry_84e0e548.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e548.hash = 0x205b0a59;
    gEntry_84e0e548.callback = reinterpret_cast<void*>(&entryCallback_80f086a0);
    gEntry_84e0e548.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e548)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHorseSetIsCalcSkipProhibited() {
    __atomic_store_n(&gEntry_84e0e5a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e5a8.hash = 0x2d8709d7;
    gEntry_84e0e5a8.callback = reinterpret_cast<void*>(&entryCallback_80e89e70);
    gEntry_84e0e5a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e5a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotHylianShieldEmitGuardFailureEffect() {
    __atomic_store_n(&gEntry_84e0e608.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e608.hash = 0xe59696bf;
    gEntry_84e0e608.callback = reinterpret_cast<void*>(&entryCallback_829053e0);
    gEntry_84e0e608.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e608)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotIceBlockFloorSetUpConstraint() {
    __atomic_store_n(&gEntry_84e0e638.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e638.hash = 0x944d59e8;
    gEntry_84e0e638.callback = reinterpret_cast<void*>(&entryCallback_82905760);
    gEntry_84e0e638.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e638)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotIncrementCurrentRandomScoreSoundMaxNum() {
    __atomic_store_n(&gEntry_84e0e668.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e668.hash = 0x9823027c;
    gEntry_84e0e668.callback = reinterpret_cast<void*>(&entryCallback_80e068e0);
    gEntry_84e0e668.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e668)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotInitNoMoveAnimalRot() {
    __atomic_store_n(&gEntry_84e0e698.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e698.hash = 0x2844ba7a;
    gEntry_84e0e698.callback = reinterpret_cast<void*>(&entryCallback_82905d80);
    gEntry_84e0e698.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e698)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotInstanceGameDataSetBool() {
    __atomic_store_n(&gEntry_84e0e6f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e6f8.hash = 0xa6ff5beb;
    gEntry_84e0e6f8.callback = reinterpret_cast<void*>(&entryCallback_82906410);
    gEntry_84e0e6f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e6f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotKeeseRegisteredEnemyDictionary() {
    __atomic_store_n(&gEntry_84e0e768.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e768.hash = 0x8956acbd;
    gEntry_84e0e768.callback = reinterpret_cast<void*>(&entryCallback_82906ac0);
    gEntry_84e0e768.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e768)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLayerViewport() {
    __atomic_store_n(&gEntry_84e0e7d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e7d8.hash = 0x4dfb57ee;
    gEntry_84e0e7d8.callback = reinterpret_cast<void*>(&entryCallback_82907090);
    gEntry_84e0e7d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e7d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLifeReserveInvincibility() {
    __atomic_store_n(&gEntry_84e0e838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e838.hash = 0x5a088dce;
    gEntry_84e0e838.callback = reinterpret_cast<void*>(&entryCallback_829076a0);
    gEntry_84e0e838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLifeSetDisableWeakPoint() {
    __atomic_store_n(&gEntry_84e0e868.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e868.hash = 0xc49259bb;
    gEntry_84e0e868.callback = reinterpret_cast<void*>(&entryCallback_82907a30);
    gEntry_84e0e868.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e868)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLifeSetIsDamagedWhileInvincibile() {
    __atomic_store_n(&gEntry_84e0e8c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e8c8.hash = 0x9fd26e37;
    gEntry_84e0e8c8.callback = reinterpret_cast<void*>(&entryCallback_82907d50);
    gEntry_84e0e8c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e8c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLifterExtinguishLiftable() {
    __atomic_store_n(&gEntry_84e0e958.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e958.hash = 0xfd3143f5;
    gEntry_84e0e958.callback = reinterpret_cast<void*>(&entryCallback_82908330);
    gEntry_84e0e958.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e958)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLifterTryRequestFall() {
    __atomic_store_n(&gEntry_84e0e9b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0e9b8.hash = 0x6b5c445f;
    gEntry_84e0e9b8.callback = reinterpret_cast<void*>(&entryCallback_829086c0);
    gEntry_84e0e9b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0e9b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLocalDepthShadowChangeLayCastLayerSetting() {
    __atomic_store_n(&gEntry_84e0ea48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ea48.hash = 0xe0b521c9;
    gEntry_84e0ea48.callback = reinterpret_cast<void*>(&entryCallback_82908c60);
    gEntry_84e0ea48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ea48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLodSetClothSkipDisable() {
    __atomic_store_n(&gEntry_84e0ea78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ea78.hash = 0xf6980122;
    gEntry_84e0ea78.callback = reinterpret_cast<void*>(&entryCallback_80e2b1c0);
    gEntry_84e0ea78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ea78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLodSetParent() {
    __atomic_store_n(&gEntry_84e0eaa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0eaa8.hash = 0x441e5431;
    gEntry_84e0eaa8.callback = reinterpret_cast<void*>(&entryCallback_80e89ec0);
    gEntry_84e0eaa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0eaa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotLoopEffectDispModelLink() {
    __atomic_store_n(&gEntry_84e0eb38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0eb38.hash = 0x59eb6150;
    gEntry_84e0eb38.callback = reinterpret_cast<void*>(&entryCallback_829098b0);
    gEntry_84e0eb38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0eb38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotManualSetBattlePresentation() {
    __atomic_store_n(&gEntry_84e0ebf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ebf8.hash = 0xf496b56f;
    gEntry_84e0ebf8.callback = reinterpret_cast<void*>(&entryCallback_8290a590);
    gEntry_84e0ebf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ebf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotManualSliderConstraintSetting() {
    __atomic_store_n(&gEntry_84e0ec28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ec28.hash = 0xebc396c1;
    gEntry_84e0ec28.callback = reinterpret_cast<void*>(&entryCallback_8290a7f0);
    gEntry_84e0ec28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ec28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMemoryDataToTarget() {
    __atomic_store_n(&gEntry_84e0ec58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ec58.hash = 0x6f7c9ac6;
    gEntry_84e0ec58.callback = reinterpret_cast<void*>(&entryCallback_8290ab20);
    gEntry_84e0ec58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ec58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMessageBeansHoleSendMessage() {
    __atomic_store_n(&gEntry_84e0ec88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ec88.hash = 0x86354a6a;
    gEntry_84e0ec88.callback = reinterpret_cast<void*>(&entryCallback_80e2b210);
    gEntry_84e0ec88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ec88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMessageSendRequestCuttableSignboardRepair() {
    __atomic_store_n(&gEntry_84e0ed48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ed48.hash = 0x63e48c9b;
    gEntry_84e0ed48.callback = reinterpret_cast<void*>(&entryCallback_80e2b260);
    gEntry_84e0ed48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ed48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMessageSendRequestSongOfTimeBlockAdvanceNotice() {
    __atomic_store_n(&gEntry_84e0ed78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ed78.hash = 0x3c448d7f;
    gEntry_84e0ed78.callback = reinterpret_cast<void*>(&entryCallback_80e2b2b0);
    gEntry_84e0ed78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ed78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMessageSendRequestSongOfTimeBlockSwitch() {
    __atomic_store_n(&gEntry_84e0eda8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0eda8.hash = 0x70aadd1;
    gEntry_84e0eda8.callback = reinterpret_cast<void*>(&entryCallback_80e2b300);
    gEntry_84e0eda8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0eda8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameActorReset() {
    __atomic_store_n(&gEntry_84e0edd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0edd8.hash = 0xd6f5f763;
    gEntry_84e0edd8.callback = reinterpret_cast<void*>(&entryCallback_8290c430);
    gEntry_84e0edd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0edd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameBombchuBowlingTargetRandomTranslate() {
    __atomic_store_n(&gEntry_84e0ee08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ee08.hash = 0x8d35d5fc;
    gEntry_84e0ee08.callback = reinterpret_cast<void*>(&entryCallback_80e7a930);
    gEntry_84e0ee08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ee08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameDiggingHoleLearnDiggedPoint() {
    __atomic_store_n(&gEntry_84e0eef8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0eef8.hash = 0xe80bfad8;
    gEntry_84e0eef8.callback = reinterpret_cast<void*>(&entryCallback_8290def0);
    gEntry_84e0eef8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0eef8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameDiggingHoleLearnResponsePoint() {
    __atomic_store_n(&gEntry_84e0ef28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ef28.hash = 0x67d2a563;
    gEntry_84e0ef28.callback = reinterpret_cast<void*>(&entryCallback_8290e470);
    gEntry_84e0ef28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ef28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameDiggingHoleResetBalloonMessage() {
    __atomic_store_n(&gEntry_84e0ef58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ef58.hash = 0x8a7f9ca1;
    gEntry_84e0ef58.callback = reinterpret_cast<void*>(&entryCallback_8290e8a0);
    gEntry_84e0ef58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ef58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameDivingRequestCreateActor() {
    __atomic_store_n(&gEntry_84e0efb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0efb8.hash = 0xa3703e9c;
    gEntry_84e0efb8.callback = reinterpret_cast<void*>(&entryCallback_8290f260);
    gEntry_84e0efb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0efb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMiniGameDivingReset() {
    __atomic_store_n(&gEntry_84e0efe8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0efe8.hash = 0x6482ccca;
    gEntry_84e0efe8.callback = reinterpret_cast<void*>(&entryCallback_8290fb10);
    gEntry_84e0efe8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0efe8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotModelBindSetBindActorHolder() {
    __atomic_store_n(&gEntry_84e0f0b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f0b8.hash = 0x645526e5;
    gEntry_84e0f0b8.callback = reinterpret_cast<void*>(&entryCallback_82910410);
    gEntry_84e0f0b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f0b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotModelNoStunIntensityForBarinade() {
    __atomic_store_n(&gEntry_84e0f118.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f118.hash = 0xa15bea0a;
    gEntry_84e0f118.callback = reinterpret_cast<void*>(&entryCallback_82910f20);
    gEntry_84e0f118.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f118)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotModelSetBoneLocalRTMatrix() {
    __atomic_store_n(&gEntry_84e0f1a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f1a8.hash = 0xed21d197;
    gEntry_84e0f1a8.callback = reinterpret_cast<void*>(&entryCallback_82911540);
    gEntry_84e0f1a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f1a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMorphaCalcNextAction() {
    __atomic_store_n(&gEntry_84e0f1d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f1d8.hash = 0xea662132;
    gEntry_84e0f1d8.callback = reinterpret_cast<void*>(&entryCallback_829118d0);
    gEntry_84e0f1d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f1d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMorphaSetRideIndex() {
    __atomic_store_n(&gEntry_84e0f268.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f268.hash = 0x3540b484;
    gEntry_84e0f268.callback = reinterpret_cast<void*>(&entryCallback_829127b0);
    gEntry_84e0f268.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f268)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotMorphaSubTentacleEmitPosSet() {
    __atomic_store_n(&gEntry_84e0f298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f298.hash = 0xf70fff21;
    gEntry_84e0f298.callback = reinterpret_cast<void*>(&entryCallback_82912b00);
    gEntry_84e0f298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNaviBattleAttentionPosChange() {
    __atomic_store_n(&gEntry_84e0f328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f328.hash = 0x6ad5f199;
    gEntry_84e0f328.callback = reinterpret_cast<void*>(&entryCallback_82913090);
    gEntry_84e0f328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNaviOverrideAttentionType() {
    __atomic_store_n(&gEntry_84e0f3c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f3c8.hash = 0xb2fe1641;
    gEntry_84e0f3c8.callback = reinterpret_cast<void*>(&entryCallback_80e2b350);
    gEntry_84e0f3c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f3c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNaviOverrideWaitState() {
    __atomic_store_n(&gEntry_84e0f3f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f3f8.hash = 0xf5e9359a;
    gEntry_84e0f3f8.callback = reinterpret_cast<void*>(&entryCallback_80e06aa0);
    gEntry_84e0f3f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f3f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNaviResetNaviInfo() {
    __atomic_store_n(&gEntry_84e0f458.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f458.hash = 0x6b97f261;
    gEntry_84e0f458.callback = reinterpret_cast<void*>(&entryCallback_82913950);
    gEntry_84e0f458.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f458)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNaviSetExtensionMessageId() {
    __atomic_store_n(&gEntry_84e0f4b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f4b8.hash = 0x20517313;
    gEntry_84e0f4b8.callback = reinterpret_cast<void*>(&entryCallback_82913c90);
    gEntry_84e0f4b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f4b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNestResetCustomTerritoryKey() {
    __atomic_store_n(&gEntry_84e0f5a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f5a8.hash = 0xabbc119;
    gEntry_84e0f5a8.callback = reinterpret_cast<void*>(&entryCallback_82914560);
    gEntry_84e0f5a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f5a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNestSetCustomTerritoryKey() {
    __atomic_store_n(&gEntry_84e0f5d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f5d8.hash = 0xd9ebaeeb;
    gEntry_84e0f5d8.callback = reinterpret_cast<void*>(&entryCallback_82914750);
    gEntry_84e0f5d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f5d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcBlockerRegistDestinationPosition() {
    __atomic_store_n(&gEntry_84e0f6a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f6a8.hash = 0x100679df;
    gEntry_84e0f6a8.callback = reinterpret_cast<void*>(&entryCallback_80f086f0);
    gEntry_84e0f6a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f6a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcBlockerSetAirWall() {
    __atomic_store_n(&gEntry_84e0f6d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f6d8.hash = 0xf37f38d9;
    gEntry_84e0f6d8.callback = reinterpret_cast<void*>(&entryCallback_82915030);
    gEntry_84e0f6d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f6d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcBlockerWarpToInitialPos() {
    __atomic_store_n(&gEntry_84e0f708.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f708.hash = 0xb3adbfdf;
    gEntry_84e0f708.callback = reinterpret_cast<void*>(&entryCallback_80e2b3a0);
    gEntry_84e0f708.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f708)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcDampe002SetDampeRaceParamIndex() {
    __atomic_store_n(&gEntry_84e0f738.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f738.hash = 0xec3af5d4;
    gEntry_84e0f738.callback = reinterpret_cast<void*>(&entryCallback_82915490);
    gEntry_84e0f738.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f738)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcHyliaZeldaAdultMessageSender() {
    __atomic_store_n(&gEntry_84e0f818.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f818.hash = 0x570d5c81;
    gEntry_84e0f818.callback = reinterpret_cast<void*>(&entryCallback_82915e10);
    gEntry_84e0f818.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f818)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcProcPhysicsSafetyWhenSleep() {
    __atomic_store_n(&gEntry_84e0f878.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f878.hash = 0x53e3b532;
    gEntry_84e0f878.callback = reinterpret_cast<void*>(&entryCallback_829168e0);
    gEntry_84e0f878.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f878)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotNpcResetVisitInterestSpotFlagAll() {
    __atomic_store_n(&gEntry_84e0f8d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f8d8.hash = 0x5a915f9d;
    gEntry_84e0f8d8.callback = reinterpret_cast<void*>(&entryCallback_82916d20);
    gEntry_84e0f8d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f8d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOcarinaPointBeforehandLoadEventRequestRegister() {
    __atomic_store_n(&gEntry_84e0f968.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0f968.hash = 0xff6fdccf;
    gEntry_84e0f968.callback = reinterpret_cast<void*>(&entryCallback_829179b0);
    gEntry_84e0f968.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0f968)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOpenSystemWindow() {
    __atomic_store_n(&gEntry_84e0fd18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fd18.hash = 0x607f062a;
    gEntry_84e0fd18.callback = reinterpret_cast<void*>(&entryCallback_80e2b3f0);
    gEntry_84e0fd18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fd18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOwnedHorseCallOwnedHorse() {
    __atomic_store_n(&gEntry_84e0fd58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fd58.hash = 0x2ed69ae2;
    gEntry_84e0fd58.callback = reinterpret_cast<void*>(&entryCallback_80e2b440);
    gEntry_84e0fd58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fd58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOwnedHorseNotifyEponaSongListeners() {
    __atomic_store_n(&gEntry_84e0fd88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fd88.hash = 0xb842e440;
    gEntry_84e0fd88.callback = reinterpret_cast<void*>(&entryCallback_80e2b490);
    gEntry_84e0fd88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fd88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOwnedHorseRequestDisplayUICannotComeHorse() {
    __atomic_store_n(&gEntry_84e0fdb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fdb8.hash = 0xa970eea9;
    gEntry_84e0fdb8.callback = reinterpret_cast<void*>(&entryCallback_8291a5b0);
    gEntry_84e0fdb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fdb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOwnedHorseRequestRegisterNearestRail() {
    __atomic_store_n(&gEntry_84e0fde8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fde8.hash = 0x8fc7c32e;
    gEntry_84e0fde8.callback = reinterpret_cast<void*>(&entryCallback_80e06b90);
    gEntry_84e0fde8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fde8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotOwnedHorseRequestUnregisterRail() {
    __atomic_store_n(&gEntry_84e0fe18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fe18.hash = 0x9a4b5f1c;
    gEntry_84e0fe18.callback = reinterpret_cast<void*>(&entryCallback_80e06bd0);
    gEntry_84e0fe18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fe18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPalmTreeSendMessage() {
    __atomic_store_n(&gEntry_84e0fe48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fe48.hash = 0x2b300a28;
    gEntry_84e0fe48.callback = reinterpret_cast<void*>(&entryCallback_8291ab80);
    gEntry_84e0fe48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fe48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPathFindingChangeAvoidanceParameterType() {
    __atomic_store_n(&gEntry_84e0fe78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fe78.hash = 0xd3d1c5a4;
    gEntry_84e0fe78.callback = reinterpret_cast<void*>(&entryCallback_8291aee0);
    gEntry_84e0fe78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fe78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPathFindingFinishStateInUserEdge() {
    __atomic_store_n(&gEntry_84e0fea8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fea8.hash = 0x68ee5b5e;
    gEntry_84e0fea8.callback = reinterpret_cast<void*>(&entryCallback_8291b130);
    gEntry_84e0fea8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fea8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPathFindingSetVertexPullingDistance() {
    __atomic_store_n(&gEntry_84e0fed8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fed8.hash = 0xae739924;
    gEntry_84e0fed8.callback = reinterpret_cast<void*>(&entryCallback_8291b320);
    gEntry_84e0fed8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fed8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPauseMgrRequestPause() {
    __atomic_store_n(&gEntry_84e0ffc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0ffc8.hash = 0x9bdc88e9;
    gEntry_84e0ffc8.callback = reinterpret_cast<void*>(&entryCallback_80e2b4e0);
    gEntry_84e0ffc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0ffc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionChangeDefaultFilterSense() {
    __atomic_store_n(&gEntry_84e0fff8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e0fff8.hash = 0x36cadddd;
    gEntry_84e0fff8.callback = reinterpret_cast<void*>(&entryCallback_8291bc20);
    gEntry_84e0fff8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e0fff8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionKeepSenseParam() {
    __atomic_store_n(&gEntry_84e10088.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10088.hash = 0xe294820b;
    gEntry_84e10088.callback = reinterpret_cast<void*>(&entryCallback_8291c260);
    gEntry_84e10088.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10088)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionReceiverRegistIgnorePerceptionID() {
    __atomic_store_n(&gEntry_84e100e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e100e8.hash = 0x564ecb94;
    gEntry_84e100e8.callback = reinterpret_cast<void*>(&entryCallback_8291c620);
    gEntry_84e100e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e100e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionReceiverSenseSetEnableOrDisable() {
    __atomic_store_n(&gEntry_84e10118.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10118.hash = 0x3bdbb561;
    gEntry_84e10118.callback = reinterpret_cast<void*>(&entryCallback_8291c880);
    gEntry_84e10118.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10118)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionResetDefaultFilterSense() {
    __atomic_store_n(&gEntry_84e10178.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10178.hash = 0x8b809cc3;
    gEntry_84e10178.callback = reinterpret_cast<void*>(&entryCallback_8291cc90);
    gEntry_84e10178.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10178)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionResetSenseScale() {
    __atomic_store_n(&gEntry_84e101a8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e101a8.hash = 0x7a08f3a3;
    gEntry_84e101a8.callback = reinterpret_cast<void*>(&entryCallback_8291cf00);
    gEntry_84e101a8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e101a8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPerceptionResetTracked() {
    __atomic_store_n(&gEntry_84e101d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e101d8.hash = 0x24e91cd1;
    gEntry_84e101d8.callback = reinterpret_cast<void*>(&entryCallback_8291d170);
    gEntry_84e101d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e101d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPersonalitySetIsTempProhibitLipSync() {
    __atomic_store_n(&gEntry_84e102c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e102c8.hash = 0xdf3bb950;
    gEntry_84e102c8.callback = reinterpret_cast<void*>(&entryCallback_8291da90);
    gEntry_84e102c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e102c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPersonalitySetOverwritePartialSlotFace() {
    __atomic_store_n(&gEntry_84e102f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e102f8.hash = 0xccbbb602;
    gEntry_84e102f8.callback = reinterpret_cast<void*>(&entryCallback_8291dce0);
    gEntry_84e102f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e102f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhantomGanonRequestBattleStartDisappear() {
    __atomic_store_n(&gEntry_84e10328.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10328.hash = 0x28616850;
    gEntry_84e10328.callback = reinterpret_cast<void*>(&entryCallback_8291df60);
    gEntry_84e10328.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10328)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhantomGanonRequestReturnToAppearPos() {
    __atomic_store_n(&gEntry_84e10358.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10358.hash = 0x7aa8c33f;
    gEntry_84e10358.callback = reinterpret_cast<void*>(&entryCallback_8291e190);
    gEntry_84e10358.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10358)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhantomGanonRequestSendDisappearNotification() {
    __atomic_store_n(&gEntry_84e10388.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10388.hash = 0xa010f60;
    gEntry_84e10388.callback = reinterpret_cast<void*>(&entryCallback_8291e3c0);
    gEntry_84e10388.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10388)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsAddConstraintToWorld() {
    __atomic_store_n(&gEntry_84e10448.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10448.hash = 0x3039ceed;
    gEntry_84e10448.callback = reinterpret_cast<void*>(&entryCallback_8291f230);
    gEntry_84e10448.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10448)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsAddLinearVelocity() {
    __atomic_store_n(&gEntry_84e10478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10478.hash = 0x9b4fb978;
    gEntry_84e10478.callback = reinterpret_cast<void*>(&entryCallback_8291f510);
    gEntry_84e10478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsCctChangeWaterEffectiveHeight() {
    __atomic_store_n(&gEntry_84e105c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e105c8.hash = 0xff4010b3;
    gEntry_84e105c8.callback = reinterpret_cast<void*>(&entryCallback_829202e0);
    gEntry_84e105c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e105c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsCctSetEasyToBePushed() {
    __atomic_store_n(&gEntry_84e10688.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10688.hash = 0xbf4cb505;
    gEntry_84e10688.callback = reinterpret_cast<void*>(&entryCallback_82920b30);
    gEntry_84e10688.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10688)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsCctSetFollowSurfaceExtMode() {
    __atomic_store_n(&gEntry_84e106b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e106b8.hash = 0x8ba469d3;
    gEntry_84e106b8.callback = reinterpret_cast<void*>(&entryCallback_82920da0);
    gEntry_84e106b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e106b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsCctSetGravity() {
    __atomic_store_n(&gEntry_84e10748.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10748.hash = 0x7aed879e;
    gEntry_84e10748.callback = reinterpret_cast<void*>(&entryCallback_80e2b530);
    gEntry_84e10748.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10748)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsChangeBlockableSubLayerHitMaskEntity() {
    __atomic_store_n(&gEntry_84e10838.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10838.hash = 0xc15a438f;
    gEntry_84e10838.callback = reinterpret_cast<void*>(&entryCallback_82921c90);
    gEntry_84e10838.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10838)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsChangeRidableAll() {
    __atomic_store_n(&gEntry_84e108f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e108f8.hash = 0xa7b8fdeb;
    gEntry_84e108f8.callback = reinterpret_cast<void*>(&entryCallback_829223c0);
    gEntry_84e108f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e108f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsChangeRigidBodyLayerBitFlagSensor() {
    __atomic_store_n(&gEntry_84e10958.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10958.hash = 0xb8118d0b;
    gEntry_84e10958.callback = reinterpret_cast<void*>(&entryCallback_82922770);
    gEntry_84e10958.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10958)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsChangeShapeSphere() {
    __atomic_store_n(&gEntry_84e109e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e109e8.hash = 0x35dfbcb9;
    gEntry_84e109e8.callback = reinterpret_cast<void*>(&entryCallback_82922e90);
    gEntry_84e109e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e109e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsConstraintSetEnableMotor() {
    __atomic_store_n(&gEntry_84e10a18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10a18.hash = 0x3e89bd4d;
    gEntry_84e10a18.callback = reinterpret_cast<void*>(&entryCallback_829231e0);
    gEntry_84e10a18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10a18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsConstraintSetMotorForce() {
    __atomic_store_n(&gEntry_84e10a68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10a68.hash = 0x61cce6bd;
    gEntry_84e10a68.callback = reinterpret_cast<void*>(&entryCallback_82923690);
    gEntry_84e10a68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10a68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsConstraintSetMotorVelocity() {
    __atomic_store_n(&gEntry_84e10a98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10a98.hash = 0x5e9084a2;
    gEntry_84e10a98.callback = reinterpret_cast<void*>(&entryCallback_82923a00);
    gEntry_84e10a98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10a98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsElasticBodyOperationApplySphereForceImmediate() {
    __atomic_store_n(&gEntry_84e10ac8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10ac8.hash = 0xdebf59fd;
    gEntry_84e10ac8.callback = reinterpret_cast<void*>(&entryCallback_80e38880);
    gEntry_84e10ac8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10ac8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsMatterRigidBodySetContactMassScale() {
    __atomic_store_n(&gEntry_84e10bb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10bb8.hash = 0x2e5bf55d;
    gEntry_84e10bb8.callback = reinterpret_cast<void*>(&entryCallback_829245f0);
    gEntry_84e10bb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10bb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRequestDeathContactActor() {
    __atomic_store_n(&gEntry_84e10c78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10c78.hash = 0x676b2b4;
    gEntry_84e10c78.callback = reinterpret_cast<void*>(&entryCallback_80eb1560);
    gEntry_84e10c78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10c78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRequestDeathContactActorDiesFromGimmick() {
    __atomic_store_n(&gEntry_84e10ca8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10ca8.hash = 0x1a489861;
    gEntry_84e10ca8.callback = reinterpret_cast<void*>(&entryCallback_829253a0);
    gEntry_84e10ca8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10ca8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRequestDeathContactBombActor() {
    __atomic_store_n(&gEntry_84e10cd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10cd8.hash = 0xfab01f49;
    gEntry_84e10cd8.callback = reinterpret_cast<void*>(&entryCallback_82925660);
    gEntry_84e10cd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10cd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRequestDeathContactPodActor() {
    __atomic_store_n(&gEntry_84e10d38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10d38.hash = 0x3539ae37;
    gEntry_84e10d38.callback = reinterpret_cast<void*>(&entryCallback_82925ad0);
    gEntry_84e10d38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10d38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsResetSystemGroupID() {
    __atomic_store_n(&gEntry_84e10d98.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10d98.hash = 0xd0cfe1c9;
    gEntry_84e10d98.callback = reinterpret_cast<void*>(&entryCallback_82925e90);
    gEntry_84e10d98.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10d98)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRigidBodyChangeEnableSubLayerMask() {
    __atomic_store_n(&gEntry_84e10e28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10e28.hash = 0x3240d2a9;
    gEntry_84e10e28.callback = reinterpret_cast<void*>(&entryCallback_829263d0);
    gEntry_84e10e28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10e28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRigidBodyChangeMotionProperties() {
    __atomic_store_n(&gEntry_84e10e58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10e58.hash = 0x66b151aa;
    gEntry_84e10e58.callback = reinterpret_cast<void*>(&entryCallback_82926660);
    gEntry_84e10e58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10e58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRigidBodyChangePositionAndRotation() {
    __atomic_store_n(&gEntry_84e10e88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10e88.hash = 0x51c5eed8;
    gEntry_84e10e88.callback = reinterpret_cast<void*>(&entryCallback_829268c0);
    gEntry_84e10e88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10e88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRigidBodyChangeShapeSpecific() {
    __atomic_store_n(&gEntry_84e10ee8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e10ee8.hash = 0x3b0697b;
    gEntry_84e10ee8.callback = reinterpret_cast<void*>(&entryCallback_82926cb0);
    gEntry_84e10ee8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e10ee8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsRigidBodySetLinearVelocityToMoveTo() {
    __atomic_store_n(&gEntry_84e11038.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11038.hash = 0xc7dab6b1;
    gEntry_84e11038.callback = reinterpret_cast<void*>(&entryCallback_82927be0);
    gEntry_84e11038.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11038)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetActivateTailBoneController() {
    __atomic_store_n(&gEntry_84e11098.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11098.hash = 0x1f4bb28a;
    gEntry_84e11098.callback = reinterpret_cast<void*>(&entryCallback_82927f90);
    gEntry_84e11098.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11098)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetBoneModifierPause() {
    __atomic_store_n(&gEntry_84e110f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e110f8.hash = 0x5474499b;
    gEntry_84e110f8.callback = reinterpret_cast<void*>(&entryCallback_82928590);
    gEntry_84e110f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e110f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetBoneRotationLimitModification() {
    __atomic_store_n(&gEntry_84e11128.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11128.hash = 0x20cc2278;
    gEntry_84e11128.callback = reinterpret_cast<void*>(&entryCallback_829287e0);
    gEntry_84e11128.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11128)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetEnableHandIK() {
    __atomic_store_n(&gEntry_84e11188.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11188.hash = 0xdf921091;
    gEntry_84e11188.callback = reinterpret_cast<void*>(&entryCallback_82928ca0);
    gEntry_84e11188.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11188)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetForceFieldParam() {
    __atomic_store_n(&gEntry_84e111e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e111e8.hash = 0x99fc862c;
    gEntry_84e111e8.callback = reinterpret_cast<void*>(&entryCallback_829290a0);
    gEntry_84e111e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e111e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSetFrictionScale() {
    __atomic_store_n(&gEntry_84e11218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11218.hash = 0x9c9a9363;
    gEntry_84e11218.callback = reinterpret_cast<void*>(&entryCallback_82929530);
    gEntry_84e11218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSliderConstraintSetSliderLimit() {
    __atomic_store_n(&gEntry_84e112d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e112d8.hash = 0x5f1e1e4a;
    gEntry_84e112d8.callback = reinterpret_cast<void*>(&entryCallback_80ea6570);
    gEntry_84e112d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e112d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsSpecificRigidBodyChangeShape() {
    __atomic_store_n(&gEntry_84e11308.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11308.hash = 0x7a7f5041;
    gEntry_84e11308.callback = reinterpret_cast<void*>(&entryCallback_82929e60);
    gEntry_84e11308.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11308)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPhysicsTailBoneChangeCurrentParamVariationByName() {
    __atomic_store_n(&gEntry_84e11338.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11338.hash = 0xb622787b;
    gEntry_84e11338.callback = reinterpret_cast<void*>(&entryCallback_8292a1a0);
    gEntry_84e11338.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11338)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayAutoFixedTune() {
    __atomic_store_n(&gEntry_84e11368.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11368.hash = 0xe310d26a;
    gEntry_84e11368.callback = reinterpret_cast<void*>(&entryCallback_80e2b610);
    gEntry_84e11368.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11368)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayExample() {
    __atomic_store_n(&gEntry_84e11398.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11398.hash = 0x7c370aa7;
    gEntry_84e11398.callback = reinterpret_cast<void*>(&entryCallback_80e06d30);
    gEntry_84e11398.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11398)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayScarecrowSongForEnding() {
    __atomic_store_n(&gEntry_84e113c8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e113c8.hash = 0xf41a59ab;
    gEntry_84e113c8.callback = reinterpret_cast<void*>(&entryCallback_80e06d70);
    gEntry_84e113c8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e113c8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayedNaviEvent() {
    __atomic_store_n(&gEntry_84e113f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e113f8.hash = 0xa843dd6d;
    gEntry_84e113f8.callback = reinterpret_cast<void*>(&entryCallback_8292a9a0);
    gEntry_84e113f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e113f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerActionBase() {
    __atomic_store_n(&gEntry_84e11428.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11428.hash = 0x786d95b1;
    gEntry_84e11428.callback = reinterpret_cast<void*>(&entryCallback_8292abf0);
    gEntry_84e11428.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11428)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerCameraChangeConnectionTimingAfterEvent() {
    __atomic_store_n(&gEntry_84e11448.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11448.hash = 0xef7cf2b4;
    gEntry_84e11448.callback = reinterpret_cast<void*>(&entryCallback_80e2b660);
    gEntry_84e11448.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11448)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerCameraDelayEventAfterConnect() {
    __atomic_store_n(&gEntry_84e11478.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11478.hash = 0x10559e09;
    gEntry_84e11478.callback = reinterpret_cast<void*>(&entryCallback_80e06de0);
    gEntry_84e11478.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11478)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerEquipDynamicEquipmentFromGameData() {
    __atomic_store_n(&gEntry_84e11538.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11538.hash = 0x7ca7544d;
    gEntry_84e11538.callback = reinterpret_cast<void*>(&entryCallback_80e2b6b0);
    gEntry_84e11538.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11538)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerEquipmentMasterSwordShine() {
    __atomic_store_n(&gEntry_84e11568.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11568.hash = 0x329510c7;
    gEntry_84e11568.callback = reinterpret_cast<void*>(&entryCallback_80e2b700);
    gEntry_84e11568.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11568)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerRagdollPause() {
    __atomic_store_n(&gEntry_84e11b38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11b38.hash = 0x585752aa;
    gEntry_84e11b38.callback = reinterpret_cast<void*>(&entryCallback_80e07150);
    gEntry_84e11b38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11b38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerRagdollUnpause() {
    __atomic_store_n(&gEntry_84e11b68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e11b68.hash = 0x8a0062e7;
    gEntry_84e11b68.callback = reinterpret_cast<void*>(&entryCallback_80e071c0);
    gEntry_84e11b68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e11b68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerRideOnLastRiddenAnimal() {
    __atomic_store_n(&gEntry_84e121d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e121d8.hash = 0x3ca0c614;
    gEntry_84e121d8.callback = reinterpret_cast<void*>(&entryCallback_80e07500);
    gEntry_84e121d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e121d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPlayerUseFairyRecover() {
    __atomic_store_n(&gEntry_84e12d48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12d48.hash = 0xc3168735;
    gEntry_84e12d48.callback = reinterpret_cast<void*>(&entryCallback_80e96450);
    gEntry_84e12d48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12d48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeBigInitGameDataProc() {
    __atomic_store_n(&gEntry_84e12d78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12d78.hash = 0xdfaef203;
    gEntry_84e12d78.callback = reinterpret_cast<void*>(&entryCallback_82931ff0);
    gEntry_84e12d78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12d78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeBigRequestSetIsRespawnFlag() {
    __atomic_store_n(&gEntry_84e12da8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12da8.hash = 0xf30278ec;
    gEntry_84e12da8.callback = reinterpret_cast<void*>(&entryCallback_82932420);
    gEntry_84e12da8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12da8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeBigSelectCurveParamKey() {
    __atomic_store_n(&gEntry_84e12dd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12dd8.hash = 0x472a5a74;
    gEntry_84e12dd8.callback = reinterpret_cast<void*>(&entryCallback_82932730);
    gEntry_84e12dd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12dd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeBigSetCanAppear() {
    __atomic_store_n(&gEntry_84e12e08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12e08.hash = 0x3ae53f91;
    gEntry_84e12e08.callback = reinterpret_cast<void*>(&entryCallback_82932a80);
    gEntry_84e12e08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12e08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeHyruleRaffleCurveParamKey() {
    __atomic_store_n(&gEntry_84e12e38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12e38.hash = 0xb910fdc6;
    gEntry_84e12e38.callback = reinterpret_cast<void*>(&entryCallback_82932de0);
    gEntry_84e12e38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12e38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeMegSendSameMassgeToAllDummy() {
    __atomic_store_n(&gEntry_84e12e78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12e78.hash = 0x349d1fa;
    gEntry_84e12e78.callback = reinterpret_cast<void*>(&entryCallback_82933350);
    gEntry_84e12e78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12e78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPoeSistersEmitXLinkEquipTorch() {
    __atomic_store_n(&gEntry_84e12f08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e12f08.hash = 0x45079695;
    gEntry_84e12f08.callback = reinterpret_cast<void*>(&entryCallback_82934440);
    gEntry_84e12f08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e12f08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPreActorSetIsForbitDeleteForObjectSafeCheck() {
    __atomic_store_n(&gEntry_84e13058.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13058.hash = 0x4f2d5b41;
    gEntry_84e13058.callback = reinterpret_cast<void*>(&entryCallback_80e2b980);
    gEntry_84e13058.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13058)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPreparePlayExample() {
    __atomic_store_n(&gEntry_84e130b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e130b8.hash = 0x3ee4cca3;
    gEntry_84e130b8.callback = reinterpret_cast<void*>(&entryCallback_80e2b9d0);
    gEntry_84e130b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e130b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPreparePlayExampleForSession() {
    __atomic_store_n(&gEntry_84e130e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e130e8.hash = 0x789c0bb;
    gEntry_84e130e8.callback = reinterpret_cast<void*>(&entryCallback_80e2ba20);
    gEntry_84e130e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e130e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPrepareScoreForFrog() {
    __atomic_store_n(&gEntry_84e13118.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13118.hash = 0x6fa688ab;
    gEntry_84e13118.callback = reinterpret_cast<void*>(&entryCallback_80e388d0);
    gEntry_84e13118.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13118)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotPushbackToLimiterActorCountMgr() {
    __atomic_store_n(&gEntry_84e131b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e131b8.hash = 0xf36e0693;
    gEntry_84e131b8.callback = reinterpret_cast<void*>(&entryCallback_80e2ba70);
    gEntry_84e131b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e131b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotQuadrupedChangeCanRodeo() {
    __atomic_store_n(&gEntry_84e131f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e131f8.hash = 0xac3d2df9;
    gEntry_84e131f8.callback = reinterpret_cast<void*>(&entryCallback_82936ab0);
    gEntry_84e131f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e131f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotQuadrupedChangePartialSplitNeck() {
    __atomic_store_n(&gEntry_84e13258.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13258.hash = 0x9ceff055;
    gEntry_84e13258.callback = reinterpret_cast<void*>(&entryCallback_82936e90);
    gEntry_84e13258.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13258)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotQuadrupedChangePartialToWholeBody() {
    __atomic_store_n(&gEntry_84e13288.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13288.hash = 0x53963f44;
    gEntry_84e13288.callback = reinterpret_cast<void*>(&entryCallback_82937090);
    gEntry_84e13288.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13288)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRagdollReactionChangeStateToIdle() {
    __atomic_store_n(&gEntry_84e133d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e133d8.hash = 0x98e4b595;
    gEntry_84e133d8.callback = reinterpret_cast<void*>(&entryCallback_82937c70);
    gEntry_84e133d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e133d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRagdollReactionRequestDisableAutoReactionNext() {
    __atomic_store_n(&gEntry_84e13438.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13438.hash = 0xdbafad9b;
    gEntry_84e13438.callback = reinterpret_cast<void*>(&entryCallback_82938040);
    gEntry_84e13438.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13438)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRebuildConditionEnvTimePalette() {
    __atomic_store_n(&gEntry_84e13528.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13528.hash = 0x3c97b6ca;
    gEntry_84e13528.callback = reinterpret_cast<void*>(&entryCallback_80e07970);
    gEntry_84e13528.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13528)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRecoverByCureItem() {
    __atomic_store_n(&gEntry_84e13588.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13588.hash = 0xf5438c0c;
    gEntry_84e13588.callback = reinterpret_cast<void*>(&entryCallback_80f08740);
    gEntry_84e13588.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13588)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRegisterChangeBancPoint() {
    __atomic_store_n(&gEntry_84e135b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e135b8.hash = 0xb8eef36d;
    gEntry_84e135b8.callback = reinterpret_cast<void*>(&entryCallback_82938eb0);
    gEntry_84e135b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e135b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRemoveAllDroppedItemActors() {
    __atomic_store_n(&gEntry_84e13618.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13618.hash = 0x8fe76305;
    gEntry_84e13618.callback = reinterpret_cast<void*>(&entryCallback_80e079b0);
    gEntry_84e13618.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13618)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotReqeustCheckAndSetBestTimeForTimeTrial() {
    __atomic_store_n(&gEntry_84e138e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e138e8.hash = 0x3978dff9;
    gEntry_84e138e8.callback = reinterpret_cast<void*>(&entryCallback_8293aa80);
    gEntry_84e138e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e138e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestCreateConditionSensor() {
    __atomic_store_n(&gEntry_84e13b38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13b38.hash = 0xa3d2600f;
    gEntry_84e13b38.callback = reinterpret_cast<void*>(&entryCallback_80e2bb50);
    gEntry_84e13b38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13b38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestDeleteConditionSensor() {
    __atomic_store_n(&gEntry_84e13ba8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13ba8.hash = 0x7c91ed40;
    gEntry_84e13ba8.callback = reinterpret_cast<void*>(&entryCallback_80e079f0);
    gEntry_84e13ba8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13ba8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestHealConfusion() {
    __atomic_store_n(&gEntry_84e13cc8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13cc8.hash = 0xde2c54b9;
    gEntry_84e13cc8.callback = reinterpret_cast<void*>(&entryCallback_8293c6f0);
    gEntry_84e13cc8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13cc8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestHorsesUpdateForceEquipSaddle() {
    __atomic_store_n(&gEntry_84e13cf8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13cf8.hash = 0x9a97f31f;
    gEntry_84e13cf8.callback = reinterpret_cast<void*>(&entryCallback_80e2bba0);
    gEntry_84e13cf8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13cf8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestHorsesWarpToAnchorAction() {
    __atomic_store_n(&gEntry_84e13d28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13d28.hash = 0x7da639bf;
    gEntry_84e13d28.callback = reinterpret_cast<void*>(&entryCallback_80e07a30);
    gEntry_84e13d28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13d28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestInvokeTraverse() {
    __atomic_store_n(&gEntry_84e13d58.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13d58.hash = 0xbf6ed93c;
    gEntry_84e13d58.callback = reinterpret_cast<void*>(&entryCallback_80e07a70);
    gEntry_84e13d58.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13d58)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestLastRiddenAnimalWarpToHomePosition() {
    __atomic_store_n(&gEntry_84e13d88.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13d88.hash = 0x8be86b05;
    gEntry_84e13d88.callback = reinterpret_cast<void*>(&entryCallback_80e07ab0);
    gEntry_84e13d88.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13d88)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestLockOnForRider() {
    __atomic_store_n(&gEntry_84e13e48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13e48.hash = 0xa5b56f50;
    gEntry_84e13e48.callback = reinterpret_cast<void*>(&entryCallback_8293d5e0);
    gEntry_84e13e48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13e48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestOpenActionGuide() {
    __atomic_store_n(&gEntry_84e13ed8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e13ed8.hash = 0x8908305e;
    gEntry_84e13ed8.callback = reinterpret_cast<void*>(&entryCallback_80f08790);
    gEntry_84e13ed8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e13ed8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestOwnedHorseForceChangeBanc() {
    __atomic_store_n(&gEntry_84e140d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e140d8.hash = 0x511d26c6;
    gEntry_84e140d8.callback = reinterpret_cast<void*>(&entryCallback_80e38920);
    gEntry_84e140d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e140d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestOwnedHorseWarpToSafePositionIfInWater() {
    __atomic_store_n(&gEntry_84e14108.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14108.hash = 0xe5243fed;
    gEntry_84e14108.callback = reinterpret_cast<void*>(&entryCallback_80e2bbf0);
    gEntry_84e14108.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14108)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestRotateActor() {
    __atomic_store_n(&gEntry_84e141f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e141f8.hash = 0x5e2f01f6;
    gEntry_84e141f8.callback = reinterpret_cast<void*>(&entryCallback_8293f040);
    gEntry_84e141f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e141f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestSaveLoadIcon() {
    __atomic_store_n(&gEntry_84e14228.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14228.hash = 0x608d62d2;
    gEntry_84e14228.callback = reinterpret_cast<void*>(&entryCallback_8293f2a0);
    gEntry_84e14228.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14228)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestSendDailyReportScreenShot() {
    __atomic_store_n(&gEntry_84e14268.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14268.hash = 0x17383847;
    gEntry_84e14268.callback = reinterpret_cast<void*>(&entryCallback_80e5fa90);
    gEntry_84e14268.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14268)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestStaffRollEndInOut() {
    __atomic_store_n(&gEntry_84e14298.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14298.hash = 0xb989dc10;
    gEntry_84e14298.callback = reinterpret_cast<void*>(&entryCallback_80f087e0);
    gEntry_84e14298.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14298)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestStopAnimationToLayout() {
    __atomic_store_n(&gEntry_84e142d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e142d8.hash = 0xb5131580;
    gEntry_84e142d8.callback = reinterpret_cast<void*>(&entryCallback_80de60a0);
    gEntry_84e142d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e142d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestStopBadConditionTimer() {
    __atomic_store_n(&gEntry_84e14308.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14308.hash = 0x6128c938;
    gEntry_84e14308.callback = reinterpret_cast<void*>(&entryCallback_80f08830);
    gEntry_84e14308.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14308)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameDodongo() {
    __atomic_store_n(&gEntry_84e144e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e144e8.hash = 0x7e5754dd;
    gEntry_84e144e8.callback = reinterpret_cast<void*>(&entryCallback_82940c00);
    gEntry_84e144e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e144e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameDodongoBombEat() {
    __atomic_store_n(&gEntry_84e14528.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14528.hash = 0x6057327e;
    gEntry_84e14528.callback = reinterpret_cast<void*>(&entryCallback_82940ee0);
    gEntry_84e14528.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14528)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp() {
    __atomic_store_n(&gEntry_84e14558.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14558.hash = 0xa29c4e8c;
    gEntry_84e14558.callback = reinterpret_cast<void*>(&entryCallback_829410a0);
    gEntry_84e14558.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14558)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameFish() {
    __atomic_store_n(&gEntry_84e14588.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14588.hash = 0x9ccfeb4;
    gEntry_84e14588.callback = reinterpret_cast<void*>(&entryCallback_82941260);
    gEntry_84e14588.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14588)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameFlareDancerRideOff() {
    __atomic_store_n(&gEntry_84e145b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e145b8.hash = 0x391edcba;
    gEntry_84e145b8.callback = reinterpret_cast<void*>(&entryCallback_82941420);
    gEntry_84e145b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e145b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameGerudoThief() {
    __atomic_store_n(&gEntry_84e145e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e145e8.hash = 0x71aac382;
    gEntry_84e145e8.callback = reinterpret_cast<void*>(&entryCallback_829415e0);
    gEntry_84e145e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e145e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameIronKnuckle() {
    __atomic_store_n(&gEntry_84e14618.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14618.hash = 0x97618515;
    gEntry_84e14618.callback = reinterpret_cast<void*>(&entryCallback_829417a0);
    gEntry_84e14618.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14618)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameKeeseWait() {
    __atomic_store_n(&gEntry_84e14648.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14648.hash = 0x9cb5f338;
    gEntry_84e14648.callback = reinterpret_cast<void*>(&entryCallback_82941960);
    gEntry_84e14648.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14648)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameLizalfos() {
    __atomic_store_n(&gEntry_84e14678.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14678.hash = 0xa477a713;
    gEntry_84e14678.callback = reinterpret_cast<void*>(&entryCallback_82941b20);
    gEntry_84e14678.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14678)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFramePoeChangeInvincible() {
    __atomic_store_n(&gEntry_84e146d8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e146d8.hash = 0x8dcdfccd;
    gEntry_84e146d8.callback = reinterpret_cast<void*>(&entryCallback_82941e30);
    gEntry_84e146d8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e146d8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory() {
    __atomic_store_n(&gEntry_84e14708.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14708.hash = 0x700a41b;
    gEntry_84e14708.callback = reinterpret_cast<void*>(&entryCallback_82941ff0);
    gEntry_84e14708.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14708)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory() {
    __atomic_store_n(&gEntry_84e14738.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14738.hash = 0xa9d3cb97;
    gEntry_84e14738.callback = reinterpret_cast<void*>(&entryCallback_829421b0);
    gEntry_84e14738.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14738)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameReDeadWait() {
    __atomic_store_n(&gEntry_84e14768.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14768.hash = 0xe10d2df8;
    gEntry_84e14768.callback = reinterpret_cast<void*>(&entryCallback_80e07b50);
    gEntry_84e14768.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14768)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestUpdateBrainNextFrameStalfos() {
    __atomic_store_n(&gEntry_84e14798.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14798.hash = 0xb4e4e5cb;
    gEntry_84e14798.callback = reinterpret_cast<void*>(&entryCallback_829424c0);
    gEntry_84e14798.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14798)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRequestVisualOnlyTime() {
    __atomic_store_n(&gEntry_84e147f8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e147f8.hash = 0x7590ffa6;
    gEntry_84e147f8.callback = reinterpret_cast<void*>(&entryCallback_80e38970);
    gEntry_84e147f8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e147f8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotReserveNoActorVoiceType() {
    __atomic_store_n(&gEntry_84e14948.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14948.hash = 0xa87b684b;
    gEntry_84e14948.callback = reinterpret_cast<void*>(&entryCallback_82942e50);
    gEntry_84e14948.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14948)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotResetAttentionSenderClientPriorityDistanceOffset() {
    __atomic_store_n(&gEntry_84e14a08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14a08.hash = 0x34383be6;
    gEntry_84e14a08.callback = reinterpret_cast<void*>(&entryCallback_82943280);
    gEntry_84e14a08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14a08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotResetContactAreaCanCallPierre() {
    __atomic_store_n(&gEntry_84e14a38.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14a38.hash = 0xc45b1bc9;
    gEntry_84e14a38.callback = reinterpret_cast<void*>(&entryCallback_82943500);
    gEntry_84e14a38.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14a38)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotResetIsGreetToNpcFriends() {
    __atomic_store_n(&gEntry_84e14af8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14af8.hash = 0x42fb05c4;
    gEntry_84e14af8.callback = reinterpret_cast<void*>(&entryCallback_82943980);
    gEntry_84e14af8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14af8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotResetPlayedNoteAppliedPitch() {
    __atomic_store_n(&gEntry_84e14b28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14b28.hash = 0xfa70eaca;
    gEntry_84e14b28.callback = reinterpret_cast<void*>(&entryCallback_80e07b90);
    gEntry_84e14b28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14b28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotResumeSendRoomMessageVoice() {
    __atomic_store_n(&gEntry_84e14bb8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14bb8.hash = 0x77842ef3;
    gEntry_84e14bb8.callback = reinterpret_cast<void*>(&entryCallback_829440a0);
    gEntry_84e14bb8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14bb8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRidableChangeEnableAllSaddleRidde() {
    __atomic_store_n(&gEntry_84e14c18.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14c18.hash = 0xcd5a5e64;
    gEntry_84e14c18.callback = reinterpret_cast<void*>(&entryCallback_80f088d0);
    gEntry_84e14c18.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14c18)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRidableResetSaddleOffsetTranslation() {
    __atomic_store_n(&gEntry_84e14c78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14c78.hash = 0xc2592813;
    gEntry_84e14c78.callback = reinterpret_cast<void*>(&entryCallback_82945280);
    gEntry_84e14c78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14c78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRidableSetSaddleOffsetRotation() {
    __atomic_store_n(&gEntry_84e14cd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14cd8.hash = 0xed58cf5c;
    gEntry_84e14cd8.callback = reinterpret_cast<void*>(&entryCallback_82945680);
    gEntry_84e14cd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14cd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRidableSetSaddleOffsetTranslation() {
    __atomic_store_n(&gEntry_84e14d08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14d08.hash = 0x86c86802;
    gEntry_84e14d08.callback = reinterpret_cast<void*>(&entryCallback_82945910);
    gEntry_84e14d08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14d08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRiderOrderToMoveToPosPrecisely() {
    __atomic_store_n(&gEntry_84e14d68.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14d68.hash = 0x3296cc42;
    gEntry_84e14d68.callback = reinterpret_cast<void*>(&entryCallback_82945d50);
    gEntry_84e14d68.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14d68)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRiderSetSeatingOffset() {
    __atomic_store_n(&gEntry_84e14df8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14df8.hash = 0xffacecd3;
    gEntry_84e14df8.callback = reinterpret_cast<void*>(&entryCallback_82946530);
    gEntry_84e14df8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14df8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotRigidBodyDestructionTest() {
    __atomic_store_n(&gEntry_84e14e28.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14e28.hash = 0xef0b76f9;
    gEntry_84e14e28.callback = reinterpret_cast<void*>(&entryCallback_829468e0);
    gEntry_84e14e28.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14e28)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotScrubForestStageElderChoiceItemDekuNutBag() {
    __atomic_store_n(&gEntry_84e14f08.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14f08.hash = 0x611b4a23;
    gEntry_84e14f08.callback = reinterpret_cast<void*>(&entryCallback_82947aa0);
    gEntry_84e14f08.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14f08)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotScrubForestStageElderChoiceItemDekuStickBag() {
    __atomic_store_n(&gEntry_84e14f48.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14f48.hash = 0xc2a29d1e;
    gEntry_84e14f48.callback = reinterpret_cast<void*>(&entryCallback_829480b0);
    gEntry_84e14f48.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14f48)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotScrubForestStageElderHoldItemDekuNutBag() {
    __atomic_store_n(&gEntry_84e14f78.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14f78.hash = 0x65380b43;
    gEntry_84e14f78.callback = reinterpret_cast<void*>(&entryCallback_82948530);
    gEntry_84e14f78.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14f78)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotScrubForestStageElderHoldItemDekuStickBag() {
    __atomic_store_n(&gEntry_84e14fa8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14fa8.hash = 0x53ad336d;
    gEntry_84e14fa8.callback = reinterpret_cast<void*>(&entryCallback_82948970);
    gEntry_84e14fa8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14fa8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerEntry_84e14fd8() {
    __atomic_store_n(&gEntry_84e14fd8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e14fd8.hash = 0x4e369e54;
    gEntry_84e14fd8.callback = reinterpret_cast<void*>(&entryCallback_82948db0);
    gEntry_84e14fd8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e14fd8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSendEnemyDictionaryMessage() {
    __atomic_store_n(&gEntry_84e15158.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e15158.hash = 0xbaac395;
    gEntry_84e15158.callback = reinterpret_cast<void*>(&entryCallback_8294b680);
    gEntry_84e15158.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e15158)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSendFloormasterActorHolderDataIndexMessage() {
    __atomic_store_n(&gEntry_84e151b8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e151b8.hash = 0x74f51bea;
    gEntry_84e151b8.callback = reinterpret_cast<void*>(&entryCallback_8294bcd0);
    gEntry_84e151b8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e151b8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSendFloormasterAggregationPosMessage() {
    __atomic_store_n(&gEntry_84e151e8.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e151e8.hash = 0xe26e7413;
    gEntry_84e151e8.callback = reinterpret_cast<void*>(&entryCallback_8294bfd0);
    gEntry_84e151e8.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e151e8)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSendFloormasterJustBeforeEnlargementMessage() {
    __atomic_store_n(&gEntry_84e15218.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e15218.hash = 0x7bf391cc;
    gEntry_84e15218.callback = reinterpret_cast<void*>(&entryCallback_8294c2e0);
    gEntry_84e15218.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e15218)));
    ++registry->count;
}
}  // namespace game::ai

namespace game::ai {
void registerOneShotSendFloormasterLittleEnlargementMessage() {
    __atomic_store_n(&gEntry_84e15248.link.prev, nullptr, __ATOMIC_RELAXED);
    gEntry_84e15248.hash = 0x40787ae4;
    gEntry_84e15248.callback = reinterpret_cast<void*>(&entryCallback_8294c5b0);
    gEntry_84e15248.link.next = nullptr;
    ::game::reg::Registry* registry = getRegistry_80ca4a00();
    registryInsert_80ca4f70(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&gEntry_84e15248)));
    ++registry->count;
}
}  // namespace game::ai
