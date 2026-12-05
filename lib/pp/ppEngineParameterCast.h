#pragma once

#include "pp/ppConcreteParameterCast.h"

namespace alto {
class AalConfig;
class SLinkConfig;
}  // namespace alto

namespace engine::component {
class ReactionParam;
}  // namespace engine::component

namespace game::life {
class HammerShockwaveDamageParameters;
}  // namespace game::life

namespace gsys {
class DepthShadowParam;
class StaticDepthShadowParam;
}  // namespace gsys

namespace pp {

template <> struct ParamParent<alto::AalConfig> { using Type = TypedParamBase; };
template <> struct ParamParent<alto::SLinkConfig> { using Type = TypedParamBase; };
template <> struct ParamParent<engine::component::ReactionParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::HammerShockwaveDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<gsys::DepthShadowParam> { using Type = TypedParamBase; };
template <> struct ParamParent<gsys::StaticDepthShadowParam> { using Type = TypedParamBase; };

}  // namespace pp
