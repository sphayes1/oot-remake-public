#include "game/param/ui/AmiiboDropActorInfoList.h"

namespace pp {
template <> struct ParamParent<game::ui::AmiiboDropActorInfoList> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) AmiiboDropActorInfoListKeys {
inline constexpr char MinNumberOfDropChance[] = "MinNumberOfDropChance";
inline constexpr char MaxNumberOfDropChance[] = "MaxNumberOfDropChance";
}  // namespace AmiiboDropActorInfoListKeys

namespace __attribute__((visibility("hidden"))) AmiiboDropActorInfoListDefaults {
extern const int MinNumberOfDropChance;  // retail default: 0 (@ 0x83f327a4)
extern const int MaxNumberOfDropChance;  // retail default: 0 (@ 0x83f327a8)
}  // namespace AmiiboDropActorInfoListDefaults

pp::VisitResult AmiiboDropActorInfoList::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AmiiboDropActorInfoList>(this, AmiiboDropActorInfoListKeys::MinNumberOfDropChance, mMinNumberOfDropChance,
            &AmiiboDropActorInfoList::mMinNumberOfDropChanceOverride, 1, AmiiboDropActorInfoListDefaults::MinNumberOfDropChance))
        return pp::VisitResult::Stop;
    if (visitor.field<AmiiboDropActorInfoList>(this, AmiiboDropActorInfoListKeys::MaxNumberOfDropChance, mMaxNumberOfDropChance,
            &AmiiboDropActorInfoList::mMaxNumberOfDropChanceOverride, 2, AmiiboDropActorInfoListDefaults::MaxNumberOfDropChance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
