#include "game/param/engine/component/BlackboardInfo.h"

namespace pp {
template <> struct ParamParent<engine::component::BlackboardInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardInfoKeys {
inline constexpr char IsSharedBlackboard[] = "IsSharedBlackboard";
inline constexpr char IsProductRecord[] = "IsProductRecord";
inline constexpr char IsDebugRecord[] = "IsDebugRecord";
}  // namespace BlackboardInfoKeys

namespace __attribute__((visibility("hidden"))) BlackboardInfoDefaults {
extern const bool IsSharedBlackboard;  // retail default: false (@ 0x83f8f7f8)
extern const bool IsProductRecord;  // retail default: false (@ 0x83f8f7f9)
extern const bool IsDebugRecord;  // retail default: true (@ 0x83f8f7fa)
}  // namespace BlackboardInfoDefaults

pp::VisitResult BlackboardInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BlackboardInfoKeys::Key, m##Key, &BlackboardInfo::m##Key##Override, \
                             Index, BlackboardInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BlackboardInfo, IsSharedBlackboard, 1);
    VISIT_FIELD(BlackboardInfo, IsProductRecord, 2);
    VISIT_FIELD(BlackboardInfo, IsDebugRecord, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
