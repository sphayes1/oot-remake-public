#include "game/param/xlink/ArrangeParamTable.h"

namespace pp {
template <> struct ParamParent<game::xlink::ArrangeParamTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::xlink {

namespace __attribute__((visibility("hidden"))) ArrangeParamTableKeys {
inline constexpr char Name[] = "Name";
}  // namespace ArrangeParamTableKeys

namespace __attribute__((visibility("hidden"))) ArrangeParamTableDefaults {
extern const sead::SafeString Name;
}  // namespace ArrangeParamTableDefaults

pp::VisitResult ArrangeParamTable::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ArrangeParamTable>(this, ArrangeParamTableKeys::Name, mName,
            &ArrangeParamTable::mNameOverride, 0, ArrangeParamTableDefaults::Name))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::xlink
