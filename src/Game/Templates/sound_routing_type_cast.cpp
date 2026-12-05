#include "game/sound/gameSoundRuntimeCast.h"

namespace pp {

template <class Owner, class Parent>
Owner* castRoutingObject(Owner* object, const TypeInfo* requested) {
    if (requested == typeOf<Owner>())
        return object;
    return requested == typeOf<Parent>() ? object : nullptr;
}

template game::BusRouting* castRoutingObject<game::BusRouting, game::sound::RuntimeObject>(
    game::BusRouting*, const TypeInfo*);
template game::EventDirector* castRoutingObject<game::EventDirector, game::sound::RuntimeObject>(
    game::EventDirector*, const TypeInfo*);

}  // namespace pp
