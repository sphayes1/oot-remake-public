#include "pp/ppComponentListBase.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace pp {

namespace __attribute__((visibility("hidden"))) ComponentListBaseKeys {
inline constexpr char Label[] = "Label";
inline constexpr char Category[] = "Category";
}  // namespace ComponentListBaseKeys

pp::VisitResult ComponentListBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ComponentListBaseKeys::Label, getLabel())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ComponentListBaseKeys::Category, getCategory()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace pp
