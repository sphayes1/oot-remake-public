#include "game/param/enemy/GibdoParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GibdoParamKeys {
inline constexpr char CoffinAppearDistance[] = "CoffinAppearDistance";
inline constexpr char CoffinAppearDelayFrame[] = "CoffinAppearDelayFrame";
}  // namespace GibdoParamKeys

pp::VisitResult GibdoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GibdoParamKeys::CoffinAppearDistance, getCoffinAppearDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(GibdoParamKeys::CoffinAppearDelayFrame, getCoffinAppearDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
