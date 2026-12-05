#include "game/param/component/AnimeDrivenMoveParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AnimeDrivenMoveParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::component::AnimeDrivenMoveParamEnableTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AnimeDrivenMoveParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char PartialSlotName[] = "PartialSlotName";
inline constexpr char EnableType[] = "EnableType";
inline constexpr char LinearMoveEnableType[] = "LinearMoveEnableType";
inline constexpr char RotateMoveEnableType[] = "RotateMoveEnableType";
}  // namespace AnimeDrivenMoveParamKeys

namespace __attribute__((visibility("hidden"))) AnimeDrivenMoveParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString PartialSlotName;
extern const AnimeDrivenMoveParamEnableTypeValue EnableType;
extern const AnimeDrivenMoveParamEnableTypeValue LinearMoveEnableType;
extern const AnimeDrivenMoveParamEnableTypeValue RotateMoveEnableType;
}  // namespace AnimeDrivenMoveParamDefaults

pp::VisitResult AnimeDrivenMoveParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, AnimeDrivenMoveParamKeys::Key, m##Key, &AnimeDrivenMoveParam::m##Key##Override, \
                             Index, AnimeDrivenMoveParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(AnimeDrivenMoveParam, PartialSlotName, 0);
    VISIT_FIELD(AnimeDrivenMoveParam, EnableType, 1);
    VISIT_FIELD(AnimeDrivenMoveParam, LinearMoveEnableType, 2);
    VISIT_FIELD(AnimeDrivenMoveParam, RotateMoveEnableType, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
