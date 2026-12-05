#include "game/param/phive/ClothCollidableParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothCollidableParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ForReplace[] = "ForReplace";
}  // namespace ClothCollidableParamKeys

pp::VisitResult ClothCollidableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ClothCollidableParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ClothCollidableParamKeys::ForReplace, getForReplace()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
