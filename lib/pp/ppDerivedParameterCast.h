#pragma once

#include "pp/ppParameterCastChain.h"

namespace pp {

// Check the concrete type and its three ancestors in order.
template <class Owner, class Parent>
TypedParamBase* castDerivedParameter(TypedParamBase* parameter, const TypeInfo* requested) {
    if (requested == typeOf<Owner>())
        return parameter;
    if (requested == typeOf<Parent>())
        return parameter;
    if (requested == typeOf<TypedParamBase>())
        return parameter;
    return requested == typeOf<ParameterBase>() ? parameter : nullptr;
}

}  // namespace pp

namespace game::apc {
class CameraDataBase;
class NaviHintCameraData;
}  // namespace game::apc

namespace game::attention {
class CheckTypeAreaBase;
class CheckTypeAreaCylinderFan;
class CheckTypeAreaFan;
class CheckTypeAreaFanSelectPlayer;
class CheckTypeAreaSphere;
}  // namespace game::attention

namespace game::pa {
class CastQuerySettingParamBase;
class CastQuerySettingParamShape;
}  // namespace game::pa

namespace game::perception {
class HearingParam;
class IntuitionParam;
class SenseParamBase;
class SensorParam;
class SightParam;
class TerrorParam;
}  // namespace game::perception

namespace game::sound {
class BgmProperty;
class BgmPropertyS32;
}  // namespace game::sound

namespace pp {

extern template TypedParamBase* castDerivedParameter<game::apc::NaviHintCameraData, game::apc::CameraDataBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaCylinderFan, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaFan, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaFanSelectPlayer, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaSphere, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::pa::CastQuerySettingParamShape, game::pa::CastQuerySettingParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::perception::HearingParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::perception::IntuitionParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::perception::SensorParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::perception::SightParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::perception::TerrorParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castDerivedParameter<game::sound::BgmPropertyS32, game::sound::BgmProperty>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
