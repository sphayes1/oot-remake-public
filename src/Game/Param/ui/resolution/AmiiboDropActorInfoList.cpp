#include "game/param/ui/AmiiboDropActorInfoList.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) AmiiboDropActorInfoListKeys {
inline constexpr char MinNumberOfDropChance[] = "MinNumberOfDropChance";
inline constexpr char MaxNumberOfDropChance[] = "MaxNumberOfDropChance";
}  // namespace AmiiboDropActorInfoListKeys

pp::VisitResult AmiiboDropActorInfoList::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AmiiboDropActorInfoListKeys::MinNumberOfDropChance, getMinNumberOfDropChance())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AmiiboDropActorInfoListKeys::MaxNumberOfDropChance, getMaxNumberOfDropChance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
