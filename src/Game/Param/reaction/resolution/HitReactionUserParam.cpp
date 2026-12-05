#include "game/param/reaction/HitReactionUserParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitReactionUserParamKeys {
inline constexpr char Name[] = "Name";
}  // namespace HitReactionUserParamKeys

pp::VisitResult HitReactionUserParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HitReactionUserParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
