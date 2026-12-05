#include "game/param/drop/ForceDropPos.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::drop::ForceDropPos> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::drop::ForceDropPos>::storage[sizeof(ParamTypeSlot<game::drop::ForceDropPos>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::drop::ForceDropPos>::guard;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) ForceDropPosKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char LocalPosition[] = "LocalPosition";
inline constexpr char AppearBoneName[] = "AppearBoneName";
}  // namespace ForceDropPosKeys

namespace __attribute__((visibility("hidden"))) ForceDropPosDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f22220)
extern const sead::Vector3f LocalPosition;
extern const sead::SafeString AppearBoneName;
}  // namespace ForceDropPosDefaults

pp::VisitResult ForceDropPos::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ForceDropPosKeys::Key, m##Key, &ForceDropPos::m##Key##Override, \
                             Index, ForceDropPosDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ForceDropPos, IsEnable, 0);
    VISIT_FIELD(ForceDropPos, LocalPosition, 1);
    VISIT_FIELD(ForceDropPos, AppearBoneName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
