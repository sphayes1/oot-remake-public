#include "pp/ppExtentf.h"

namespace pp {
template <> struct ParamParent<pp::Extentf> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<pp::Extentf>();
}  // namespace pp

namespace pp {

namespace __attribute__((visibility("hidden"))) ExtentfKeys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace ExtentfKeys

namespace __attribute__((visibility("hidden"))) ExtentfDefaults {
extern const float Min;  // retail default: 0.0f (@ 0x83f458e8)
extern const float Max;  // retail default: 0.0f (@ 0x83f458ec)
}  // namespace ExtentfDefaults

pp::VisitResult Extentf::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<Extentf>(this, ExtentfKeys::Min, mMin,
            &Extentf::mMinOverride, 0, ExtentfDefaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<Extentf>(this, ExtentfKeys::Max, mMax,
            &Extentf::mMaxOverride, 1, ExtentfDefaults::Max))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult Extentf::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ExtentfKeys::Min, getMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ExtentfKeys::Max, getMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace pp
