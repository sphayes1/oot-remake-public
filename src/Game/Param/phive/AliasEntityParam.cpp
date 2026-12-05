#include "game/param/phive/AliasEntityParam.h"

namespace pp {
template <> struct ParamParent<phive::AliasEntityParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AliasEntityParamKeys {
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char IsCharacterController[] = "IsCharacterController";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
}  // namespace AliasEntityParamKeys

namespace __attribute__((visibility("hidden"))) AliasEntityParamDefaults {
extern const sead::SafeString AliasEntity;
extern const bool IsCharacterController;  // retail default: false (@ 0x83f8ad44)
extern const sead::SafeString ControllerName;
extern const sead::SafeString RigidBodyName;
}  // namespace AliasEntityParamDefaults

pp::VisitResult AliasEntityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AliasEntityParamKeys::Key, m##Key, &AliasEntityParam::m##Key##Override, \
                             Index, AliasEntityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AliasEntityParam, AliasEntity, 0);
    VISIT_FIELD(AliasEntityParam, IsCharacterController, 1);
    VISIT_FIELD(AliasEntityParam, ControllerName, 2);
    VISIT_FIELD(AliasEntityParam, RigidBodyName, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
