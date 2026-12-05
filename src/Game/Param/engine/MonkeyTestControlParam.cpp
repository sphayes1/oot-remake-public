#include "game/param/engine/MonkeyTestControlParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::MonkeyTestControlParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::MonkeyTestControlParamFrequencyValue>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<engine::MonkeyTestControlParam>();
}  // namespace pp

namespace engine {

namespace __attribute__((visibility("hidden"))) MonkeyTestControlParamKeys {
inline constexpr char Frequency[] = "Frequency";
inline constexpr char IsEnableHold[] = "IsEnableHold";
inline constexpr char HoldFrameMin[] = "HoldFrameMin";
inline constexpr char HoldFrameMax[] = "HoldFrameMax";
inline constexpr char HoldProbability[] = "HoldProbability";
}  // namespace MonkeyTestControlParamKeys

namespace __attribute__((visibility("hidden"))) MonkeyTestControlParamDefaults {
extern const MonkeyTestControlParamFrequencyValue Frequency;
extern const bool IsEnableHold;  // retail default: false (@ 0x83f91370)
extern const int HoldFrameMin;  // retail default: 2 (@ 0x83f91374)
extern const int HoldFrameMax;  // retail default: 180 (@ 0x83f91378)
extern const int HoldProbability;  // retail default: 10 (@ 0x83f9137c)
}  // namespace MonkeyTestControlParamDefaults

pp::VisitResult MonkeyTestControlParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MonkeyTestControlParamKeys::Key, m##Key, &MonkeyTestControlParam::m##Key##Override, \
                             Index, MonkeyTestControlParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MonkeyTestControlParam, Frequency, 0);
    VISIT_FIELD(MonkeyTestControlParam, IsEnableHold, 1);
    VISIT_FIELD(MonkeyTestControlParam, HoldFrameMin, 2);
    VISIT_FIELD(MonkeyTestControlParam, HoldFrameMax, 3);
    VISIT_FIELD(MonkeyTestControlParam, HoldProbability, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine
