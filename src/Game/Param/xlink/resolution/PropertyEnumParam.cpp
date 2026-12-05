#include "game/param/engine/xlink/PropertyEnumParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::xlink {

namespace __attribute__((visibility("hidden"))) PropertyEnumParamKeys {
inline constexpr char IsCreateEntriesInRuntime[] = "IsCreateEntriesInRuntime";
inline constexpr char IsSpecifyEnumValue[] = "IsSpecifyEnumValue";
}  // namespace PropertyEnumParamKeys

pp::VisitResult PropertyEnumParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PropertyEnumParamKeys::IsCreateEntriesInRuntime, getIsCreateEntriesInRuntime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PropertyEnumParamKeys::IsSpecifyEnumValue, getIsSpecifyEnumValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::xlink
