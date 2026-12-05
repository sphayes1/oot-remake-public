#include "game/param/phive/RigidBodyEntitySelectParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyEntitySelectParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<phive::RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::RigidBodyEntitySelectParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntitySelectParamKeys {
inline constexpr char RigidBodyEntitySelectTargetType[] = "RigidBodyEntitySelectTargetType";
inline constexpr char RigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char CharacterMatterRigidBodyName[] = "CharacterMatterRigidBodyName";
}  // namespace RigidBodyEntitySelectParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyEntitySelectParamDefaults {
extern const RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue RigidBodyEntitySelectTargetType;
extern const sead::SafeString RigidBodyControllerName;
extern const sead::SafeString RigidBodyName;
extern const sead::SafeString CharacterMatterRigidBodyName;
}  // namespace RigidBodyEntitySelectParamDefaults

pp::VisitResult RigidBodyEntitySelectParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RigidBodyEntitySelectParamKeys::Key, m##Key, &RigidBodyEntitySelectParam::m##Key##Override, \
                             Index, RigidBodyEntitySelectParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyEntitySelectParam, RigidBodyEntitySelectTargetType, 0);
    VISIT_FIELD(RigidBodyEntitySelectParam, RigidBodyControllerName, 1);
    VISIT_FIELD(RigidBodyEntitySelectParam, RigidBodyName, 2);
    VISIT_FIELD(RigidBodyEntitySelectParam, CharacterMatterRigidBodyName, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
