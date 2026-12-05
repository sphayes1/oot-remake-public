#include "game/param/ride/TowingHookParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ride::TowingHookParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) TowingHookParamKeys {
inline constexpr char RigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char HookBoneName[] = "HookBoneName";
inline constexpr char HookOffset[] = "HookOffset";
inline constexpr char NameHash[] = "NameHash";
}  // namespace TowingHookParamKeys

namespace __attribute__((visibility("hidden"))) TowingHookParamDefaults {
extern const sead::SafeString RigidBodyAlias;
extern const sead::SafeString HookBoneName;
extern const sead::Vector3f HookOffset;
extern const unsigned int NameHash;  // retail default: 0u (@ 0x83f216c4)
}  // namespace TowingHookParamDefaults

pp::VisitResult TowingHookParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TowingHookParamKeys::Key, m##Key, &TowingHookParam::m##Key##Override, \
                             Index, TowingHookParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TowingHookParam, RigidBodyAlias, 0);
    VISIT_FIELD(TowingHookParam, HookBoneName, 1);
    VISIT_FIELD(TowingHookParam, HookOffset, 2);
    VISIT_FIELD(TowingHookParam, NameHash, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
