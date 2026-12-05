#include "game/param/phive/LBAnimationControllerBasicParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBAnimationControllerBasicParamKeys {
inline constexpr char Command[] = "Command";
inline constexpr char Partial[] = "Partial";
}  // namespace LBAnimationControllerBasicParamKeys

pp::VisitResult LBAnimationControllerBasicParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBAnimationControllerBasicParamKeys::Command, getCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBAnimationControllerBasicParamKeys::Partial, getPartial()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
