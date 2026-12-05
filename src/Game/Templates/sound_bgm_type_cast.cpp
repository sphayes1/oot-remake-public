#include "game/sound/gameSoundRuntimeCast.h"

namespace pp {

template <class Owner, class Parent>
Owner* castBgmObject(Owner* object, const TypeInfo* requested) {
    if (requested == typeOf<Owner>())
        return object;
    return requested == registeredType<Parent, Owner, false>() ? object : nullptr;
}

template game::Bgm* castBgmObject<game::Bgm, game::sound::RuntimeObject>(
    game::Bgm*, const TypeInfo*);

}  // namespace pp
