#include "game/param/phive/LocomotionBehaviorSequenceNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace LocomotionBehaviorSequenceNamePathUnitParamKeys

pp::VisitResult LocomotionBehaviorSequenceNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocomotionBehaviorSequenceNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocomotionBehaviorSequenceNamePathUnitParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
