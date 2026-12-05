#include "game/param/phive/BoneChaseModifierParams.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneChaseModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneChaseModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char ChaseFactor[] = "ChaseFactor";
inline constexpr char BaseDirection[] = "BaseDirection";
}  // namespace BoneChaseModifierParamsKeys

pp::VisitResult BoneChaseModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneChaseModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneChaseModifierParamsKeys::ChaseFactor, getChaseFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneChaseModifierParamsKeys::BaseDirection, getBaseDirection()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
