#pragma once

#include "pp/ppGuardedParamType.h"
#include "pp/ppParameterCastChain.h"

class MessageVoiceMgr;

namespace game {
class AreaSceneryMgr;
class Bgm;
class BusRouting;
class EnvSound;
class EventDirector;
class Expression;
class NpcVoiceDirector;
class NpcVoiceResource;
}  // namespace game

namespace game::sound {
class PreActorPlacementCollector;
class RuntimeObject;
class TeraSceneHolder;
}  // namespace game::sound

namespace pp {

template <> struct ParamParent<game::sound::RuntimeObject> { using Type = ParameterRoot; };
extern template class ParamClassInfo<game::sound::RuntimeObject>;

template <> struct ParamParent<MessageVoiceMgr> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::AreaSceneryMgr> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::Bgm> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::BusRouting> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::EnvSound> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::EventDirector> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::Expression> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::NpcVoiceDirector> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::NpcVoiceResource> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::sound::PreActorPlacementCollector> { using Type = game::sound::RuntimeObject; };
template <> struct ParamParent<game::sound::TeraSceneHolder> { using Type = game::sound::RuntimeObject; };

extern template struct ParamTypeSlot<MessageVoiceMgr>;
extern template struct ParamTypeSlot<game::AreaSceneryMgr>;
extern template struct ParamTypeSlot<game::Bgm>;
extern template struct ParamTypeSlot<game::BusRouting>;
extern template struct ParamTypeSlot<game::EnvSound>;
extern template struct ParamTypeSlot<game::EventDirector>;
extern template struct ParamTypeSlot<game::Expression>;
extern template struct ParamTypeSlot<game::NpcVoiceDirector>;
extern template struct ParamTypeSlot<game::NpcVoiceResource>;
extern template struct ParamTypeSlot<game::sound::PreActorPlacementCollector>;
extern template struct ParamTypeSlot<game::sound::RuntimeObject>;
extern template struct ParamTypeSlot<game::sound::TeraSceneHolder>;

}  // namespace pp
