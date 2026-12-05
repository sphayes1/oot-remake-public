#include "game/param/component/DropParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::DropParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::DropParamInitialPostureTypeForDropActorValue>;
extern template class TypedParam<game::component::DropParamItemDropForceDirValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DropParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char InitialPostureTypeForDropActor[] = "InitialPostureTypeForDropActor";
inline constexpr char DropOffsetPos[] = "DropOffsetPos";
inline constexpr char IsItemDropForceDir[] = "IsItemDropForceDir";
inline constexpr char ItemDropForceDir[] = "ItemDropForceDir";
}  // namespace DropParamKeys

namespace __attribute__((visibility("hidden"))) DropParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const DropParamInitialPostureTypeForDropActorValue InitialPostureTypeForDropActor;
extern const sead::Vector3f DropOffsetPos;
extern const bool IsItemDropForceDir;  // retail default: false (@ 0x83f15550)
extern const DropParamItemDropForceDirValue ItemDropForceDir;
}  // namespace DropParamDefaults

pp::VisitResult DropParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 0) ? 0 : 1, (pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DropParamKeys::Key, m##Key, &DropParam::m##Key##Override, \
                             Index, DropParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(DropParam, InitialPostureTypeForDropActor, 1);
    VISIT_FIELD(DropParam, DropOffsetPos, 2);
    VISIT_FIELD(DropParam, IsItemDropForceDir, 3);
    VISIT_FIELD(DropParam, ItemDropForceDir, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
