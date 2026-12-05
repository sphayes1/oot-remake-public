#include "game/param/component/FoliageParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::component::FoliageParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::component::FoliageParamDrawTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FoliageParamKeys {
inline constexpr char DrawType[] = "DrawType";
inline constexpr char ShootLeafList[] = "ShootLeafList";
inline constexpr char ShootBranchList[] = "ShootBranchList";
inline constexpr char Undergrowth4[] = "Undergrowth4";
inline constexpr char Undergrowth8[] = "Undergrowth8";
}  // namespace FoliageParamKeys

namespace __attribute__((visibility("hidden"))) FoliageParamDefaults {
extern const FoliageParamDrawTypeValue DrawType;
extern const sead::SafeString ShootLeafList;
extern const sead::SafeString ShootBranchList;
extern const sead::SafeString Undergrowth4;
extern const sead::SafeString Undergrowth8;
}  // namespace FoliageParamDefaults

pp::VisitResult FoliageParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FoliageParamKeys::Key, m##Key, &FoliageParam::m##Key##Override, \
                             Index, FoliageParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FoliageParam, DrawType, 0);
    VISIT_FIELD(FoliageParam, ShootLeafList, 1);
    VISIT_FIELD(FoliageParam, ShootBranchList, 2);
    VISIT_FIELD(FoliageParam, Undergrowth4, 3);
    VISIT_FIELD(FoliageParam, Undergrowth8, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
