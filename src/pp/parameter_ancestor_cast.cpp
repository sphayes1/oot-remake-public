#include "pp/ppParameterAncestorCast.h"

namespace engine::actor {
class GameParameterTable;
}  // namespace engine::actor

namespace engine::component {
class ComponentParamBase;
class EventMemberParam;
class EventPerformerParam;
class ModelBindParam;
}  // namespace engine::component

namespace game::component {
class BowParam;
class DynamicEquipmentParam;
}  // namespace game::component

namespace game::pa {
class DetectorParamBase;
class DetectorParamGround;
}  // namespace game::pa

namespace phive {
class BoneAxisRotationModifierParams;
class BoneModifierBase;
class BoneRotateInertialBase;
class ContactCollectionSensorParam;
class ContactCollectionSuperParam;
}  // namespace phive

namespace engine::component { class ComponentParamBase; }
namespace game::component { class EquipmentBaseParam; }
namespace pp { class TypedParamBase; }
namespace pp {
class ComponentListBase;
}  // namespace pp

namespace pp {

template <> struct ParamParent<engine::actor::GameParameterTable> { using Type = pp::ComponentListBase; };
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::component::EventMemberParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<engine::component::EventPerformerParam> { using Type = engine::component::EventMemberParam; };
template <> struct ParamParent<engine::component::ModelBindParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::BowParam> { using Type = game::component::DynamicEquipmentParam; };
template <> struct ParamParent<game::component::DynamicEquipmentParam> { using Type = game::component::EquipmentBaseParam; };
template <> struct ParamParent<game::pa::DetectorParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorParamGround> { using Type = game::pa::DetectorParamBase; };
template <> struct ParamParent<phive::BoneAxisRotationModifierParams> { using Type = phive::BoneModifierBase; };
template <> struct ParamParent<phive::BoneModifierBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::BoneRotateInertialBase> { using Type = phive::BoneModifierBase; };
template <> struct ParamParent<phive::ContactCollectionSensorParam> { using Type = phive::ContactCollectionSuperParam; };
template <> struct ParamParent<phive::ContactCollectionSuperParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<pp::ComponentListBase> { using Type = pp::TypedParamBase; };

extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<engine::component::EventMemberParam>;
extern template class ParamClassInfo<game::component::DynamicEquipmentParam>;
extern template class ParamClassInfo<game::component::EquipmentBaseParam>;
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class ParamClassInfo<phive::ContactCollectionSuperParam>;
extern template class ParamClassInfo<pp::ComponentListBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

template TypedParamBase* castParameterAncestors<engine::actor::GameParameterTable>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<engine::component::EventPerformerParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<engine::component::ModelBindParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<game::component::BowParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<game::pa::DetectorParamGround>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<phive::BoneAxisRotationModifierParams>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<phive::BoneRotateInertialBase>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castParameterAncestors<phive::ContactCollectionSensorParam>(TypedParamBase*, const TypeInfo*);

}  // namespace pp
