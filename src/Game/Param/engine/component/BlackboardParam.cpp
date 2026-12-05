#include "game/param/engine/component/BlackboardParam.h"

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamKeys {
inline constexpr char BBKey[] = "BBKey";
inline constexpr char IsInstanceParam[] = "IsInstanceParam";
inline constexpr char IsSafeParamForExternalTools[] = "IsSafeParamForExternalTools";
inline constexpr char IsRecord[] = "IsRecord";
}  // namespace BlackboardParamKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamDefaults {
extern const sead::SafeString BBKey;
extern const bool IsInstanceParam;  // retail default: false (@ 0x83f8f781)
extern const bool IsSafeParamForExternalTools;  // retail default: false (@ 0x83f8f782)
extern const bool IsRecord;  // retail default: false (@ 0x83f8f783)
}  // namespace BlackboardParamDefaults

pp::VisitResult BlackboardParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BlackboardParamKeys::Key, m##Key, &BlackboardParam::m##Key##Override, \
                             Index, BlackboardParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BlackboardParam, BBKey, 0);
    VISIT_FIELD(BlackboardParam, IsInstanceParam, 1);
    VISIT_FIELD(BlackboardParam, IsSafeParamForExternalTools, 2);
    VISIT_FIELD(BlackboardParam, IsRecord, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
