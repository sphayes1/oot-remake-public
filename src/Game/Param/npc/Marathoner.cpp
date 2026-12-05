#include "game/param/npc/Marathoner.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::Marathoner> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::npc::Marathoner>::storage[sizeof(ParamTypeSlot<game::npc::Marathoner>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::npc::Marathoner>::guard;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) MarathonerKeys {
inline constexpr char IsRestNearRails[] = "IsRestNearRails";
inline constexpr char GdLastPassedRailIndex[] = "GdLastPassedRailIndex";
inline constexpr char ForbidAutoPlacementAreaRadius[] = "ForbidAutoPlacementAreaRadius";
}  // namespace MarathonerKeys

namespace __attribute__((visibility("hidden"))) MarathonerDefaults {
extern const bool IsRestNearRails;  // retail default: false (@ 0x83f247b8)
extern const sead::SafeString GdLastPassedRailIndex;
extern const float ForbidAutoPlacementAreaRadius;  // retail default: 10.0f (@ 0x83f247bc)
}  // namespace MarathonerDefaults

pp::VisitResult Marathoner::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, MarathonerKeys::Key, m##Key, &Marathoner::m##Key##Override, \
                             Index, MarathonerDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Marathoner, IsRestNearRails, 0);
    VISIT_FIELD(Marathoner, GdLastPassedRailIndex, 1);
    VISIT_FIELD(Marathoner, ForbidAutoPlacementAreaRadius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
