#include "game/param/perception/IntuitionParam.h"
#include "pp/ppGuardedParamType.h"

namespace game::perception { class SenseParamBase; }

namespace pp {
template <> struct ParamParent<game::perception::IntuitionParam> { using Type = game::perception::SenseParamBase; };
extern template class TypedParam<float>;
extern template class ParamClassInfo<game::perception::SenseParamBase>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) IntuitionParamKeys {
inline constexpr char Range[] = "Range";
inline constexpr char TrackRange[] = "TrackRange";
}

namespace __attribute__((visibility("hidden"))) IntuitionParamDefaults {
extern const float Range;  // retail default: 1.4f (@ 0x83f29ba4)
extern const float TrackRange;  // retail default: 1.4f (@ 0x83f29ba8)
}

pp::VisitResult IntuitionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<IntuitionParam, true>(
            visitor, this, IntuitionParamKeys::Range, mRange,
            &IntuitionParam::mRangeOverride, 0, IntuitionParamDefaults::Range))
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<IntuitionParam>(
            visitor, this, IntuitionParamKeys::TrackRange, mTrackRange,
            &IntuitionParam::mTrackRangeOverride, 1, IntuitionParamDefaults::TrackRange))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult IntuitionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(IntuitionParamKeys::Range, getRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(IntuitionParamKeys::TrackRange, getTrackRange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
