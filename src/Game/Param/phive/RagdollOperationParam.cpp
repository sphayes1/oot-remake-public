#include "game/param/phive/RagdollOperationParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollOperationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollOperationParamKeys {
inline constexpr char EnableAllOperationLinear[] = "EnableAllOperationLinear";
inline constexpr char EnableAllOperationAngular[] = "EnableAllOperationAngular";
inline constexpr char OperationAnimationFrames[] = "OperationAnimationFrames";
inline constexpr char OperationAnimationKinematic[] = "OperationAnimationKinematic";
inline constexpr char OperationAnimationKeepMomentum[] = "OperationAnimationKeepMomentum";
}  // namespace RagdollOperationParamKeys

namespace __attribute__((visibility("hidden"))) RagdollOperationParamDefaults {
extern const bool EnableAllOperationLinear;  // retail default: false (@ 0x83f8b8a5)
extern const bool EnableAllOperationAngular;  // retail default: false (@ 0x83f8b8a6)
extern const int OperationAnimationFrames;  // retail default: 0 (@ 0x83f8b8a8)
extern const bool OperationAnimationKinematic;  // retail default: false (@ 0x83f8b8ac)
extern const bool OperationAnimationKeepMomentum;  // retail default: false (@ 0x83f8b8ad)
}  // namespace RagdollOperationParamDefaults

pp::VisitResult RagdollOperationParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RagdollOperationParamKeys::Key, m##Key, &RagdollOperationParam::m##Key##Override, \
                             Index, RagdollOperationParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollOperationParam, EnableAllOperationLinear, 0);
    VISIT_FIELD(RagdollOperationParam, EnableAllOperationAngular, 3);
    VISIT_FIELD(RagdollOperationParam, OperationAnimationFrames, 6);
    VISIT_FIELD(RagdollOperationParam, OperationAnimationKinematic, 7);
    VISIT_FIELD(RagdollOperationParam, OperationAnimationKeepMomentum, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
