#include "game/ai/gameActionFactoryWithMetadata.h"

namespace game::ai {

class ActionNameId {
public:
    [[gnu::always_inline]] static void initialize() {
        nameId = 0xbf5db3d7u;
    }

private:
    static unsigned nameId;
};

inline constexpr char saleFactoryName[] = "ForSale";

class ForSaleName {
public:
    [[gnu::always_inline]] static void initialize() {
        ::new (storage) sead::FixedSafeString<64>(saleFactoryName);
    }

private:
    alignas(sead::FixedSafeString<64>) static unsigned char storage[sizeof(sead::FixedSafeString<64>)];
};

template void ActionFactoryWithMetadata<ActionNameId, 0x0731dcd2u>::initialize();
template void ActionFactoryWithMetadata<ForSaleName, 0x683e9624u>::initialize();

}  // namespace game::ai
