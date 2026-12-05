#include "game/param/component/PerceptionEmitterParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PerceptionEmitterParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PerceptionEmitterParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char SubLayerSensor[] = "SubLayerSensor";
inline constexpr char IsResidentEmitter[] = "IsResidentEmitter";
inline constexpr char NoiseAndTerrorOnlyEmitter[] = "NoiseAndTerrorOnlyEmitter";
inline constexpr char IsCreateStaticRigidBody[] = "IsCreateStaticRigidBody";
inline constexpr char NoEmitUntilConditionsMet[] = "NoEmitUntilConditionsMet";
}  // namespace PerceptionEmitterParamKeys

namespace __attribute__((visibility("hidden"))) PerceptionEmitterParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString SubLayerSensor;
extern const bool IsResidentEmitter;  // retail default: false (@ 0x83f16718)
extern const bool NoiseAndTerrorOnlyEmitter;  // retail default: false (@ 0x83f16719)
extern const bool IsCreateStaticRigidBody;  // retail default: false (@ 0x83f1671a)
extern const bool NoEmitUntilConditionsMet;  // retail default: false (@ 0x83f1671b)
}  // namespace PerceptionEmitterParamDefaults

pp::VisitResult PerceptionEmitterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, PerceptionEmitterParamKeys::Key, m##Key, &PerceptionEmitterParam::m##Key##Override, \
                             Index, PerceptionEmitterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(PerceptionEmitterParam, SubLayerSensor, 0);
    VISIT_FIELD(PerceptionEmitterParam, IsResidentEmitter, 1);
    VISIT_FIELD(PerceptionEmitterParam, NoiseAndTerrorOnlyEmitter, 3);
    VISIT_FIELD(PerceptionEmitterParam, IsCreateStaticRigidBody, 4);
    VISIT_FIELD(PerceptionEmitterParam, NoEmitUntilConditionsMet, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
