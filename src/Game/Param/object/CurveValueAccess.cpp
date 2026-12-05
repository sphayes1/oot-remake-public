#include "game/param/object/CurveValueAccess.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) CurveKeys {
inline constexpr char Curve[] = "Curve";
}  // namespace CurveKeys

namespace [[gnu::visibility("hidden")]] CurveValueAccess {
pp::VisitResult visitBase(Curve& owner, pp::ValueVisitor& visitor);
pp::Curve& getCurve(Curve& owner);
}  // namespace CurveValueAccess

pp::VisitResult visitValues(Curve& owner, pp::ValueVisitor& visitor) {
    if (CurveValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CurveKeys::Curve, CurveValueAccess::getCurve(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
