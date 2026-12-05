#include "game/param/ui/BottleParam.h"

namespace pp {
extern template class TypedParam<game::ui::BottleParamContentValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) BottleParamKeys {
inline constexpr char Content[] = "Content";
inline constexpr char ActorNameShort[] = "ActorNameShort";
}  // namespace BottleParamKeys

pp::VisitResult BottleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BottleParamKeys::Content, getContent()))
        return pp::VisitResult::Stop;
    if (visitor.field(BottleParamKeys::ActorNameShort, getActorNameShort()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
