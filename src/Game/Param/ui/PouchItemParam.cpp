#include "game/param/ui/PouchItemParam.h"

namespace pp {
template <> struct ParamParent<game::ui::PouchItemParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) PouchItemParamKeys {
inline constexpr char ActorShort[] = "ActorShort";
inline constexpr char IsUsableAdult[] = "IsUsableAdult";
inline constexpr char IsUsableChild[] = "IsUsableChild";
inline constexpr char PouchActorShort[] = "PouchActorShort";
}  // namespace PouchItemParamKeys

namespace __attribute__((visibility("hidden"))) PouchItemParamDefaults {
extern const sead::SafeString ActorShort;
extern const bool IsUsableAdult;  // retail default: false (@ 0x83f33997)
extern const bool IsUsableChild;  // retail default: false (@ 0x83f33998)
extern const sead::SafeString PouchActorShort;
}  // namespace PouchItemParamDefaults

pp::VisitResult PouchItemParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PouchItemParamKeys::Key, m##Key, &PouchItemParam::m##Key##Override, \
                             Index, PouchItemParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PouchItemParam, ActorShort, 0);
    VISIT_FIELD(PouchItemParam, IsUsableAdult, 1);
    VISIT_FIELD(PouchItemParam, IsUsableChild, 2);
    VISIT_FIELD(PouchItemParam, PouchActorShort, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
