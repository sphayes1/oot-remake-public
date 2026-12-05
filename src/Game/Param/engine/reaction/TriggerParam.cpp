#include "game/param/engine/reaction/TriggerParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::TriggerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<engine::reaction::TriggerParamMatrixTypeValue>;
extern template class TypedParam<engine::reaction::TriggerParamOverrideTypeValue>;
extern template class TypedParam<engine::reaction::TriggerParamPositionTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) TriggerParamKeys {
inline constexpr char Key[] = "Key";
inline constexpr char OverrideType[] = "OverrideType";
inline constexpr char PositionType[] = "PositionType";
inline constexpr char MatrixType[] = "MatrixType";
inline constexpr char PriorityOffset[] = "PriorityOffset";
inline constexpr char PriorityScale[] = "PriorityScale";
}  // namespace TriggerParamKeys

namespace __attribute__((visibility("hidden"))) TriggerParamDefaults {
extern const sead::SafeString Key;
extern const TriggerParamOverrideTypeValue OverrideType;
extern const TriggerParamPositionTypeValue PositionType;
extern const TriggerParamMatrixTypeValue MatrixType;
extern const float PriorityOffset;  // retail default: 0.0f (@ 0x83f91548)
extern const float PriorityScale;  // retail default: 1.0f (@ 0x83f9154c)
}  // namespace TriggerParamDefaults

pp::VisitResult TriggerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, TriggerParamKeys::Key, m##Key, &TriggerParam::m##Key##Override, \
                             Index, TriggerParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(TriggerParam, Key, 0);
    VISIT_FIELD(TriggerParam, OverrideType, 1);
    VISIT_FIELD(TriggerParam, PositionType, 2);
    VISIT_FIELD(TriggerParam, MatrixType, 3);
    VISIT_FIELD(TriggerParam, PriorityOffset, 4);
    VISIT_FIELD(TriggerParam, PriorityScale, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
