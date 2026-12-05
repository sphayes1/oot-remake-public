#include "game/param/phive/RagdollReactionNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollReactionNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollReactionNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollReactionNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RagdollReactionNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString Path;
extern const sead::SafeString FilePath;
}  // namespace RagdollReactionNamePathUnitParamDefaults

pp::VisitResult RagdollReactionNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RagdollReactionNamePathUnitParamKeys::Key, m##Key, &RagdollReactionNamePathUnitParam::m##Key##Override, \
                             Index, RagdollReactionNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollReactionNamePathUnitParam, Name, 0);
    VISIT_FIELD(RagdollReactionNamePathUnitParam, Path, 1);
    VISIT_FIELD(RagdollReactionNamePathUnitParam, FilePath, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
