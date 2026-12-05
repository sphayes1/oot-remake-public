#include "game/param/reaction/HitReactionUserParam.h"

namespace pp {
template <> struct ParamParent<game::reaction::HitReactionUserParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitReactionUserParamKeys {
inline constexpr char Name[] = "Name";
}  // namespace HitReactionUserParamKeys

namespace __attribute__((visibility("hidden"))) HitReactionUserParamDefaults {
extern const sead::SafeString Name;
}  // namespace HitReactionUserParamDefaults

pp::VisitResult HitReactionUserParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<HitReactionUserParam>(this, HitReactionUserParamKeys::Name, mName,
            &HitReactionUserParam::mNameOverride, 0, HitReactionUserParamDefaults::Name))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
