#include "game/param/perception/HearingParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace game::perception { class SenseParamBase; }

namespace pp {
template <> struct ParamParent<game::perception::HearingParam> { using Type = game::perception::SenseParamBase; };
extern template class ParamClassInfo<game::perception::SenseParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) HearingParamKeys {
inline constexpr char Range[] = "Range";
inline constexpr char RangeOffScreen[] = "RangeOffScreen";
inline constexpr char AlertNoiseLevel[] = "AlertNoiseLevel";
inline constexpr char DiscoverNoiseLevel[] = "DiscoverNoiseLevel";
inline constexpr char IsUseNoiseReduction[] = "IsUseNoiseReduction";
}  // namespace HearingParamKeys

namespace __attribute__((visibility("hidden"))) HearingParamDefaults {
extern const float Range;  // retail default: 30.0f (@ 0x83f29b90)
extern const float RangeOffScreen;  // retail default: -1.0f (@ 0x83f29b94)
extern const float AlertNoiseLevel;  // retail default: 0.5f (@ 0x83f29b98)
extern const float DiscoverNoiseLevel;  // retail default: 10.0f (@ 0x83f29b9c)
extern const bool IsUseNoiseReduction;  // retail default: true (@ 0x83f29ba0)
}  // namespace HearingParamDefaults

pp::VisitResult HearingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, HearingParamKeys::Key, m##Key, &HearingParam::m##Key##Override, \
                             Index, HearingParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HearingParam, Range, 0);
    VISIT_FIELD(HearingParam, RangeOffScreen, 1);
    VISIT_FIELD(HearingParam, AlertNoiseLevel, 2);
    VISIT_FIELD(HearingParam, DiscoverNoiseLevel, 3);
    VISIT_FIELD(HearingParam, IsUseNoiseReduction, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
