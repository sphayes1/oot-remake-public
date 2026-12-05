#include "game/param/attention/CheckActionVerb.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckActionVerb> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::attention::CheckActionVerbTargetActionSlotValue>;
extern template class TypedParam<game::attention::CheckActionVerbTargetActionVerbValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckActionVerbKeys {
inline constexpr char TargetActionVerb[] = "TargetActionVerb";
inline constexpr char TargetActionSlot[] = "TargetActionSlot";
inline constexpr char IsReverse[] = "IsReverse";
}  // namespace CheckActionVerbKeys

namespace __attribute__((visibility("hidden"))) CheckActionVerbDefaults {
extern const CheckActionVerbTargetActionVerbValue TargetActionVerb;
extern const CheckActionVerbTargetActionSlotValue TargetActionSlot;
extern const bool IsReverse;  // retail default: false (@ 0x83f10e30)
}  // namespace CheckActionVerbDefaults

pp::VisitResult CheckActionVerb::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckActionVerbKeys::Key, m##Key, &CheckActionVerb::m##Key##Override, \
                             Index, CheckActionVerbDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckActionVerb, TargetActionVerb, 0);
    VISIT_FIELD(CheckActionVerb, TargetActionSlot, 1);
    VISIT_FIELD(CheckActionVerb, IsReverse, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
