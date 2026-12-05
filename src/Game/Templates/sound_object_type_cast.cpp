#include "game/sound/gameSoundRuntimeCast.h"

namespace pp {

template <class Owner, class Parent>
Owner* castSoundObject(Owner* object, const TypeInfo* requested) {
    if (requested == registeredType<Owner, Owner, true>())
        return object;
    return requested == typeOf<Parent>() ? object : nullptr;
}

template MessageVoiceMgr* castSoundObject<MessageVoiceMgr, game::sound::RuntimeObject>(
    MessageVoiceMgr*, const TypeInfo*);
template game::AreaSceneryMgr* castSoundObject<game::AreaSceneryMgr, game::sound::RuntimeObject>(
    game::AreaSceneryMgr*, const TypeInfo*);
template game::EnvSound* castSoundObject<game::EnvSound, game::sound::RuntimeObject>(
    game::EnvSound*, const TypeInfo*);
template game::Expression* castSoundObject<game::Expression, game::sound::RuntimeObject>(
    game::Expression*, const TypeInfo*);
template game::NpcVoiceDirector* castSoundObject<game::NpcVoiceDirector, game::sound::RuntimeObject>(
    game::NpcVoiceDirector*, const TypeInfo*);
template game::NpcVoiceResource* castSoundObject<game::NpcVoiceResource, game::sound::RuntimeObject>(
    game::NpcVoiceResource*, const TypeInfo*);
template game::sound::PreActorPlacementCollector* castSoundObject<game::sound::PreActorPlacementCollector, game::sound::RuntimeObject>(
    game::sound::PreActorPlacementCollector*, const TypeInfo*);
template game::sound::TeraSceneHolder* castSoundObject<game::sound::TeraSceneHolder, game::sound::RuntimeObject>(
    game::sound::TeraSceneHolder*, const TypeInfo*);

}  // namespace pp
