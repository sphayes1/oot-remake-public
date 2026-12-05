#include "game/param/scene/ResidentActor.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::scene::ResidentActor> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) ResidentActorKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char IsCancelSleepAtEnterBanc[] = "IsCancelSleepAtEnterBanc";
inline constexpr char HasCancelSleepPos[] = "HasCancelSleepPos";
inline constexpr char CancelSleepPos[] = "CancelSleepPos";
}  // namespace ResidentActorKeys

namespace __attribute__((visibility("hidden"))) ResidentActorDefaults {
extern const sead::SafeString Actor;
extern const bool IsCancelSleepAtEnterBanc;  // retail default: false (@ 0x83f2d37c)
extern const bool HasCancelSleepPos;  // retail default: false (@ 0x83f2d37d)
extern const sead::Vector3f CancelSleepPos;
}  // namespace ResidentActorDefaults

pp::VisitResult ResidentActor::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResidentActorKeys::Key, m##Key, &ResidentActor::m##Key##Override, \
                             Index, ResidentActorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResidentActor, Actor, 0);
    VISIT_FIELD(ResidentActor, IsCancelSleepAtEnterBanc, 1);
    VISIT_FIELD(ResidentActor, HasCancelSleepPos, 4);
    VISIT_FIELD(ResidentActor, CancelSleepPos, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
