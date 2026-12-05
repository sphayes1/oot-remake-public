#include "pp/ppExtenti.h"

namespace pp {
template <> struct ParamParent<pp::Extenti> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<pp::Extenti>();
}  // namespace pp

namespace pp {

namespace __attribute__((visibility("hidden"))) ExtentiKeys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace ExtentiKeys

namespace __attribute__((visibility("hidden"))) ExtentiDefaults {
extern const int Min;  // retail default: 0 (@ 0x83f458f0)
extern const int Max;  // retail default: 0 (@ 0x83f458f4)
}  // namespace ExtentiDefaults

pp::VisitResult Extenti::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<Extenti>(this, ExtentiKeys::Min, mMin,
            &Extenti::mMinOverride, 0, ExtentiDefaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<Extenti>(this, ExtentiKeys::Max, mMax,
            &Extenti::mMaxOverride, 1, ExtentiDefaults::Max))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult Extenti::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ExtentiKeys::Min, getMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ExtentiKeys::Max, getMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace pp
