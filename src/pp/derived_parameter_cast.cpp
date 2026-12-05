#include "pp/ppDerivedParameterCast.h"

namespace pp {

template <> struct ParamParent<game::apc::CameraDataBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::pa::CastQuerySettingParamBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::perception::SenseParamBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BgmProperty> { using Type = TypedParamBase; };
template <> struct ParamParent<game::apc::NaviHintCameraData> { using Type = game::apc::CameraDataBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaCylinderFan> { using Type = game::attention::CheckTypeAreaBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaFan> { using Type = game::attention::CheckTypeAreaBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaFanSelectPlayer> { using Type = game::attention::CheckTypeAreaBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaSphere> { using Type = game::attention::CheckTypeAreaBase; };
template <> struct ParamParent<game::pa::CastQuerySettingParamShape> { using Type = game::pa::CastQuerySettingParamBase; };
template <> struct ParamParent<game::perception::HearingParam> { using Type = game::perception::SenseParamBase; };
template <> struct ParamParent<game::perception::IntuitionParam> { using Type = game::perception::SenseParamBase; };
template <> struct ParamParent<game::perception::SensorParam> { using Type = game::perception::SenseParamBase; };
template <> struct ParamParent<game::perception::SightParam> { using Type = game::perception::SenseParamBase; };
template <> struct ParamParent<game::perception::TerrorParam> { using Type = game::perception::SenseParamBase; };
template <> struct ParamParent<game::sound::BgmPropertyS32> { using Type = game::sound::BgmProperty; };

extern template class ParamClassInfo<game::apc::CameraDataBase>;
extern template class ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class ParamClassInfo<game::pa::CastQuerySettingParamBase>;
extern template class ParamClassInfo<game::perception::SenseParamBase>;
extern template class ParamClassInfo<game::sound::BgmProperty>;

template TypedParamBase* castDerivedParameter<game::apc::NaviHintCameraData, game::apc::CameraDataBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaCylinderFan, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaFan, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaFanSelectPlayer, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::attention::CheckTypeAreaSphere, game::attention::CheckTypeAreaBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::pa::CastQuerySettingParamShape, game::pa::CastQuerySettingParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::perception::HearingParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::perception::IntuitionParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::perception::SensorParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::perception::SightParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::perception::TerrorParam, game::perception::SenseParamBase>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castDerivedParameter<game::sound::BgmPropertyS32, game::sound::BgmProperty>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
