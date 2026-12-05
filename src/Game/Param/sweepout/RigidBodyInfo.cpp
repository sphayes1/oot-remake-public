#include "game/param/sweepout/RigidBodyInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sweepout::RigidBodyInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) RigidBodyInfoKeys {
inline constexpr char IsUseMainRigidBody[] = "IsUseMainRigidBody";
inline constexpr char EntityRbControllerName[] = "EntityRbControllerName";
inline constexpr char EntityRbName[] = "EntityRbName";
inline constexpr char IsUseRopeRigidBody[] = "IsUseRopeRigidBody";
}  // namespace RigidBodyInfoKeys

namespace __attribute__((visibility("hidden"))) RigidBodyInfoDefaults {
extern const bool IsUseMainRigidBody;  // retail default: false (@ 0x83f21aa0)
extern const sead::SafeString EntityRbControllerName;
extern const sead::SafeString EntityRbName;
extern const bool IsUseRopeRigidBody;  // retail default: false (@ 0x83f21aa1)
}  // namespace RigidBodyInfoDefaults

pp::VisitResult RigidBodyInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RigidBodyInfoKeys::Key, m##Key, &RigidBodyInfo::m##Key##Override, \
                             Index, RigidBodyInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyInfo, IsUseMainRigidBody, 0);
    VISIT_FIELD(RigidBodyInfo, EntityRbControllerName, 1);
    VISIT_FIELD(RigidBodyInfo, EntityRbName, 2);
    VISIT_FIELD(RigidBodyInfo, IsUseRopeRigidBody, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
