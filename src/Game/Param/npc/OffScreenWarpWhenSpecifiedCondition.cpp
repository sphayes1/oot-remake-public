#include "game/param/npc/OffScreenWarpWhenSpecifiedCondition.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::OffScreenWarpWhenSpecifiedCondition> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) OffScreenWarpWhenSpecifiedConditionKeys {
inline constexpr char ConditionGDName[] = "ConditionGDName";
inline constexpr char UpdateGDName[] = "UpdateGDName";
inline constexpr char IsDirectInputTargetPos[] = "IsDirectInputTargetPos";
inline constexpr char TargetPos[] = "TargetPos";
}  // namespace OffScreenWarpWhenSpecifiedConditionKeys

namespace __attribute__((visibility("hidden"))) OffScreenWarpWhenSpecifiedConditionDefaults {
extern const sead::SafeString ConditionGDName;
extern const sead::SafeString UpdateGDName;
extern const bool IsDirectInputTargetPos;  // retail default: false (@ 0x83f24ad2)
extern const sead::Vector3f TargetPos;
}  // namespace OffScreenWarpWhenSpecifiedConditionDefaults

pp::VisitResult OffScreenWarpWhenSpecifiedCondition::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, OffScreenWarpWhenSpecifiedConditionKeys::Key, m##Key, &OffScreenWarpWhenSpecifiedCondition::m##Key##Override, \
                             Index, OffScreenWarpWhenSpecifiedConditionDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OffScreenWarpWhenSpecifiedCondition, ConditionGDName, 0);
    VISIT_FIELD(OffScreenWarpWhenSpecifiedCondition, UpdateGDName, 1);
    VISIT_FIELD(OffScreenWarpWhenSpecifiedCondition, IsDirectInputTargetPos, 2);
    VISIT_FIELD(OffScreenWarpWhenSpecifiedCondition, TargetPos, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
