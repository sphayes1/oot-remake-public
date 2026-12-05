#include "pp/ppParamTypeCast.h"

namespace engine::component {
class ComponentParamBase;
class ModelBindParam;
}  // namespace engine::component

namespace game::component {
class AIScheduleParam;
class ActorHolderParam;
class AnimeDrivenMoveParam;
class AttentionReceiverParam;
class BattlePresentationParam;
class BgmAnimationSyncInfoParam;
class CaptureParam;
class DropParam;
class DuplicatedModelParam;
class GeneralCounterRef;
class HorseParam;
class LifterParam;
class LureParam;
class MemoryRef;
class PerceptionEmitterParam;
class PlacementMotionParam;
class PosVibrateCheckerRef;
class RagdollReactionControllerParam;
class RiderParam;
class ShootableParam;
class ShooterParam;
class SoundFlapParam;
class VolumeStatsUserParam;
}  // namespace game::component

namespace game::enemy {
class NestParam;
}  // namespace game::enemy

namespace phive {
class CharacterMatterRigidBodyParam;
class RigidBodyEntityParam;
class RigidBodySensorParam;
class RigidBodySuperParam;
}  // namespace phive

namespace pp {

template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::component::ModelBindParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::AIScheduleParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::ActorHolderParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::AnimeDrivenMoveParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::AttentionReceiverParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::BattlePresentationParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::BgmAnimationSyncInfoParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::CaptureParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::DropParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::DuplicatedModelParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::GeneralCounterRef> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::HorseParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::LifterParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::LureParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::MemoryRef> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::PerceptionEmitterParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::PlacementMotionParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::PosVibrateCheckerRef> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::RagdollReactionControllerParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::RiderParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::ShootableParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::ShooterParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::SoundFlapParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::VolumeStatsUserParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::enemy::NestParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<phive::CharacterMatterRigidBodyParam> { using Type = phive::RigidBodySuperParam; };
template <> struct ParamParent<phive::RigidBodyEntityParam> { using Type = phive::RigidBodySuperParam; };
template <> struct ParamParent<phive::RigidBodySensorParam> { using Type = phive::RigidBodySuperParam; };
template <> struct ParamParent<phive::RigidBodySuperParam> { using Type = pp::TypedParamBase; };

extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<phive::RigidBodySuperParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

// Some retail specializations place the parent hit on the fallthrough path.
#ifndef PP_CONCRETE_TYPE_HINT
#define PP_CONCRETE_TYPE_HINT [[likely]]
#endif

template <typename Owner>
TypedParamBase* castParameter(TypedParamBase* param, const TypeInfo* requested) {
    if (requested == typeOf<Owner>()) PP_CONCRETE_TYPE_HINT
        return param;
    if (requested == typeOf<typename ParamParent<Owner>::Type>()) [[likely]]
        return param;
    return param->TypedParamBase::asType(requested);
}

template TypedParamBase* castParameter<engine::component::ModelBindParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::AIScheduleParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::ActorHolderParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::AnimeDrivenMoveParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::AttentionReceiverParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::BattlePresentationParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::BgmAnimationSyncInfoParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::CaptureParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::DropParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::DuplicatedModelParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::GeneralCounterRef>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::HorseParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::LifterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::LureParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::MemoryRef>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::PerceptionEmitterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::PlacementMotionParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::PosVibrateCheckerRef>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::RagdollReactionControllerParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::RiderParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::ShootableParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::ShooterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::SoundFlapParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::component::VolumeStatsUserParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<game::enemy::NestParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<phive::CharacterMatterRigidBodyParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<phive::RigidBodyEntityParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameter<phive::RigidBodySensorParam>(TypedParamBase*, const TypeInfo*);

}  // namespace pp
