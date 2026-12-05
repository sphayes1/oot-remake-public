#include "game/param/phive/HelperBoneConnection.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<phive::HelperBoneConnectionDriverAttributeValue>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneConnectionKeys {
inline constexpr char DriverParamId[] = "DriverParamId";
inline constexpr char DriverAttribute[] = "DriverAttribute";
inline constexpr char DrivenCurve[] = "DrivenCurve";
}  // namespace HelperBoneConnectionKeys

pp::VisitResult HelperBoneConnection::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HelperBoneConnectionKeys::DriverParamId, getDriverParamId()))
        return pp::VisitResult::Stop;
    if (visitor.field(HelperBoneConnectionKeys::DriverAttribute, getDriverAttribute()))
        return pp::VisitResult::Stop;
    if (visitor.field(HelperBoneConnectionKeys::DrivenCurve, getDrivenCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
