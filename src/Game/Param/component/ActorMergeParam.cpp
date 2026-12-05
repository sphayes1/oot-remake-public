#include "game/param/component/ActorMergeParam.h"

namespace pp {
template <> struct ParamParent<game::component::ActorMergeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ActorMergeParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
}  // namespace ActorMergeParamKeys

namespace __attribute__((visibility("hidden"))) ActorMergeParamDefaults {
extern const sead::SafeString BlackboardTableRef;
}  // namespace ActorMergeParamDefaults

pp::VisitResult ActorMergeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ActorMergeParam>(this, ActorMergeParamKeys::BlackboardTableRef, mBlackboardTableRef,
            &ActorMergeParam::mBlackboardTableRefOverride, 0, ActorMergeParamDefaults::BlackboardTableRef))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
