#include "game/param/attention/CheckActionVerbAllSlot.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckActionVerbAllSlot> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::attention::CheckActionVerbAllSlotTargetActionVerb_MainValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckActionVerbAllSlotKeys {
inline constexpr char TargetActionVerb_Main[] = "TargetActionVerb_Main";
inline constexpr char TargetActionVerb_Sub[] = "TargetActionVerb_Sub";
inline constexpr char TargetActionVerb_Sp[] = "TargetActionVerb_Sp";
inline constexpr char IsReverse[] = "IsReverse";
}  // namespace CheckActionVerbAllSlotKeys

namespace __attribute__((visibility("hidden"))) CheckActionVerbAllSlotDefaults {
extern const CheckActionVerbAllSlotTargetActionVerb_MainValue TargetActionVerb_Main;
extern const CheckActionVerbAllSlotTargetActionVerb_MainValue TargetActionVerb_Sub;
extern const CheckActionVerbAllSlotTargetActionVerb_MainValue TargetActionVerb_Sp;
extern const bool IsReverse;  // retail default: false (@ 0x83f11744)
}  // namespace CheckActionVerbAllSlotDefaults

pp::VisitResult CheckActionVerbAllSlot::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckActionVerbAllSlotKeys::Key, m##Key, &CheckActionVerbAllSlot::m##Key##Override, \
                             Index, CheckActionVerbAllSlotDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckActionVerbAllSlot, TargetActionVerb_Main, 0);
    VISIT_FIELD(CheckActionVerbAllSlot, TargetActionVerb_Sub, 1);
    VISIT_FIELD(CheckActionVerbAllSlot, TargetActionVerb_Sp, 2);
    VISIT_FIELD(CheckActionVerbAllSlot, IsReverse, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
