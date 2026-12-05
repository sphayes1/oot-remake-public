#include "game/param/component/AIScheduleParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AIScheduleParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::AIScheduleParamAIScheduleLodDistanceValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AIScheduleParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char IsSimplifyActor[] = "IsSimplifyActor";
inline constexpr char AIScheduleLodDistance[] = "AIScheduleLodDistance";
inline constexpr char IsInvalidAIScheduleLOD[] = "IsInvalidAIScheduleLOD";
}  // namespace AIScheduleParamKeys

namespace __attribute__((visibility("hidden"))) AIScheduleParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool IsSimplifyActor;  // retail default: true (@ 0x83f14b50)
extern const AIScheduleParamAIScheduleLodDistanceValue AIScheduleLodDistance;
extern const bool IsInvalidAIScheduleLOD;  // retail default: false (@ 0x83f14b58)
}  // namespace AIScheduleParamDefaults

pp::VisitResult AIScheduleParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, AIScheduleParamKeys::Key, m##Key, &AIScheduleParam::m##Key##Override, \
                             Index, AIScheduleParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(AIScheduleParam, IsSimplifyActor, 2);
    VISIT_FIELD(AIScheduleParam, AIScheduleLodDistance, 3);
    VISIT_FIELD(AIScheduleParam, IsInvalidAIScheduleLOD, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult AIScheduleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AIScheduleParamKeys::IsSimplifyActor, getIsSimplifyActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AIScheduleParamKeys::AIScheduleLodDistance, getAIScheduleLodDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(AIScheduleParamKeys::IsInvalidAIScheduleLOD, getIsInvalidAIScheduleLOD()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
