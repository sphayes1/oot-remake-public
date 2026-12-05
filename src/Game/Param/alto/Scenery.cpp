#include "game/param/alto/Scenery.h"

namespace pp {
template <> struct ParamParent<alto::Scenery> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) SceneryKeys {
inline constexpr char Label[] = "Label";
inline constexpr char Interior[] = "Interior";
}  // namespace SceneryKeys

namespace __attribute__((visibility("hidden"))) SceneryDefaults {
extern const sead::SafeString Label;
extern const sead::SafeString Interior;
}  // namespace SceneryDefaults

pp::VisitResult Scenery::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<Scenery>(this, SceneryKeys::Label, mLabel,
            &Scenery::mLabelOverride, 0, SceneryDefaults::Label))
        return pp::VisitResult::Stop;
    if (visitor.field<Scenery>(this, SceneryKeys::Interior, mInterior,
            &Scenery::mInteriorOverride, 1, SceneryDefaults::Interior))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
