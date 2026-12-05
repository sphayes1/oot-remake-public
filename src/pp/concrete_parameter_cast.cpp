#include "pp/ppConcreteParameterCast.h"

namespace engine::component {
class ModelInfo;
class PhysicsParam;
}  // namespace engine::component

namespace game::component {
class ChemicalParam;
class DeathParam;
class FittingModelToSlopeParam;
class FoliageInteractParam;
class GameBalanceClientParam;
class NavMeshObjectParam;
class PerimeterAnalyserParam;
class QuadrupedParam;
class RidableParam;
class SensorHitParam;
class TargetParam;
}  // namespace game::component

namespace game::gfx {
class VolumeFogNoiseParam;
}  // namespace game::gfx

namespace game::npc {
class ActionWithBalloonParam;
}  // namespace game::npc

namespace pp {

template <> struct ParamParent<engine::component::ModelInfo> { using Type = TypedParamBase; };
template <> struct ParamParent<engine::component::PhysicsParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::ChemicalParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::DeathParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::FittingModelToSlopeParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::FoliageInteractParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::GameBalanceClientParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::NavMeshObjectParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::PerimeterAnalyserParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::QuadrupedParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::RidableParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::SensorHitParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::TargetParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::VolumeFogNoiseParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::npc::ActionWithBalloonParam> { using Type = TypedParamBase; };

template TypedParamBase* castConcreteParameter<engine::component::ModelInfo>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<engine::component::PhysicsParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::ChemicalParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::DeathParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::FittingModelToSlopeParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::FoliageInteractParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::GameBalanceClientParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::NavMeshObjectParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::PerimeterAnalyserParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::QuadrupedParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::RidableParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::SensorHitParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::component::TargetParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::gfx::VolumeFogNoiseParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castConcreteParameter<game::npc::ActionWithBalloonParam>(TypedParamBase*, const TypeInfo*);

}  // namespace pp
