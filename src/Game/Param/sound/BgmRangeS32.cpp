#include "game/param/sound/BgmRangeS32.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmRangeS32> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmRangeS32Keys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace BgmRangeS32Keys

namespace __attribute__((visibility("hidden"))) BgmRangeS32Defaults {
extern const int Min;  // retail default: 0 (@ 0x83f300bc)
extern const int Max;  // retail default: 0 (@ 0x83f300c0)
}  // namespace BgmRangeS32Defaults

pp::VisitResult BgmRangeS32::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BgmRangeS32>(this, BgmRangeS32Keys::Min, mMin,
            &BgmRangeS32::mMinOverride, 0, BgmRangeS32Defaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<BgmRangeS32>(this, BgmRangeS32Keys::Max, mMax,
            &BgmRangeS32::mMaxOverride, 1, BgmRangeS32Defaults::Max))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
