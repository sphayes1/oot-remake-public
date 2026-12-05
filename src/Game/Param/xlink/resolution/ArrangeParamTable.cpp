#include "game/param/xlink/ArrangeParamTable.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::xlink {

namespace __attribute__((visibility("hidden"))) ArrangeParamTableKeys {
inline constexpr char Name[] = "Name";
}  // namespace ArrangeParamTableKeys

pp::VisitResult ArrangeParamTable::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ArrangeParamTableKeys::Name, getName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::xlink
