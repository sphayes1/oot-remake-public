#include "game/param/sweepout/PosInfoOffsetFromActorPos.h"
#include "pp/ppParamVisitProfile.h"

namespace game::sweepout { class PosInfoBase; }

namespace pp {
template <> struct ParamParent<game::sweepout::PosInfoOffsetFromActorPos> { using Type = game::sweepout::PosInfoBase; };
extern template class ParamClassInfo<game::sweepout::PosInfoBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) PosInfoOffsetFromActorPosKeys {
inline constexpr char IsCalcByWorld[] = "IsCalcByWorld";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char RotOffset[] = "RotOffset";
}  // namespace PosInfoOffsetFromActorPosKeys

namespace __attribute__((visibility("hidden"))) PosInfoOffsetFromActorPosDefaults {
extern const bool IsCalcByWorld;  // retail default: false (@ 0x83f21a84)
extern const sead::Vector3f PosOffset;
extern const sead::Vector3f RotOffset;
}  // namespace PosInfoOffsetFromActorPosDefaults

pp::VisitResult PosInfoOffsetFromActorPos::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PosInfoOffsetFromActorPosKeys::Key, m##Key, &PosInfoOffsetFromActorPos::m##Key##Override, \
                             Index, PosInfoOffsetFromActorPosDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PosInfoOffsetFromActorPos, IsCalcByWorld, 0);
    VISIT_FIELD(PosInfoOffsetFromActorPos, PosOffset, 1);
    VISIT_FIELD(PosInfoOffsetFromActorPos, RotOffset, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
