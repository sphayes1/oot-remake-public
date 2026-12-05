#include "game/param/sound/BgmRangeF32.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmRangeF32> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmRangeF32Keys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace BgmRangeF32Keys

namespace __attribute__((visibility("hidden"))) BgmRangeF32Defaults {
extern const float Min;  // retail default: 0.0f (@ 0x83f300b4)
extern const float Max;  // retail default: 0.0f (@ 0x83f300b8)
}  // namespace BgmRangeF32Defaults

pp::VisitResult BgmRangeF32::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BgmRangeF32>(this, BgmRangeF32Keys::Min, mMin,
            &BgmRangeF32::mMinOverride, 0, BgmRangeF32Defaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<BgmRangeF32>(this, BgmRangeF32Keys::Max, mMax,
            &BgmRangeF32::mMaxOverride, 1, BgmRangeF32Defaults::Max))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
