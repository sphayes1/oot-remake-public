#include "game/param/sweepout/SweepOutCheckBoneToBoneCapsule.h"
#include "pp/ppParamVisitProfile.h"

namespace game::sweepout { class SweepOutCheckBase; }

namespace pp {
template <> struct ParamParent<game::sweepout::SweepOutCheckBoneToBoneCapsule> { using Type = game::sweepout::SweepOutCheckBase; };
extern template class ParamClassInfo<game::sweepout::SweepOutCheckBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutCheckBoneToBoneCapsuleKeys {
inline constexpr char BoneName0[] = "BoneName0";
inline constexpr char LocalOfs0[] = "LocalOfs0";
inline constexpr char BoneName1[] = "BoneName1";
inline constexpr char LocalOfs1[] = "LocalOfs1";
inline constexpr char CapsuleRadius[] = "CapsuleRadius";
}  // namespace SweepOutCheckBoneToBoneCapsuleKeys

namespace __attribute__((visibility("hidden"))) SweepOutCheckBoneToBoneCapsuleDefaults {
extern const sead::SafeString BoneName0;
extern const sead::Vector3f LocalOfs0;
extern const sead::SafeString BoneName1;
extern const sead::Vector3f LocalOfs1;
extern const float CapsuleRadius;  // retail default: 1.0f (@ 0x83f21acc)
}  // namespace SweepOutCheckBoneToBoneCapsuleDefaults

pp::VisitResult SweepOutCheckBoneToBoneCapsule::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SweepOutCheckBoneToBoneCapsuleKeys::Key, m##Key, &SweepOutCheckBoneToBoneCapsule::m##Key##Override, \
                             Index, SweepOutCheckBoneToBoneCapsuleDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SweepOutCheckBoneToBoneCapsule, BoneName0, 0);
    VISIT_FIELD(SweepOutCheckBoneToBoneCapsule, LocalOfs0, 1);
    VISIT_FIELD(SweepOutCheckBoneToBoneCapsule, BoneName1, 2);
    VISIT_FIELD(SweepOutCheckBoneToBoneCapsule, LocalOfs1, 3);
    VISIT_FIELD(SweepOutCheckBoneToBoneCapsule, CapsuleRadius, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
