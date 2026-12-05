#include "game/param/sound/ScarecrowSongForEndingInfo.h"

namespace pp {
template <> struct ParamParent<game::sound::ScarecrowSongForEndingInfo> { using Type = pp::TypedParamBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::ScarecrowSongForEndingInfoInstrumentValue>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::sound {

namespace ScarecrowSongForEndingInfoKeys {
__attribute__((visibility("hidden"))) inline constexpr char WaitSeconds[] = "WaitSeconds";
__attribute__((visibility("hidden"))) inline constexpr char Instrument[] = "Instrument";
}

namespace ScarecrowSongForEndingInfoDefaults {
extern __attribute__((visibility("hidden"))) const float WaitSeconds;
extern __attribute__((visibility("hidden"))) const ScarecrowSongForEndingInfoInstrumentValue Instrument;
}

pp::VisitResult ScarecrowSongForEndingInfo::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ScarecrowSongForEndingInfoKeys;
    namespace defaults = ScarecrowSongForEndingInfoDefaults;

    if (visitor.field<ScarecrowSongForEndingInfo>(
                this, keys::WaitSeconds, mWaitSeconds,
                &ScarecrowSongForEndingInfo::mWaitSecondsOverride, 0, defaults::WaitSeconds))
        return pp::VisitResult::Stop;
    return visitor.field<ScarecrowSongForEndingInfo>(
                this, keys::Instrument, mInstrument,
                &ScarecrowSongForEndingInfo::mInstrumentOverride, 1, defaults::Instrument)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ScarecrowSongForEndingInfo::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ScarecrowSongForEndingInfoKeys;

    if (visitor.field(keys::WaitSeconds, getWaitSeconds())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::Instrument, getInstrument())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::sound
