#include "game/param/pa/DetectorWallCheckParamBase.h"

namespace game::pa { class DetectorCheckParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorCheckParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamBase> { using Type = game::pa::DetectorCheckParamBase; };
extern template class ParamClassInfo<game::pa::DetectorCheckParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamBaseKeys {
inline constexpr char IsInitEnable[] = "IsInitEnable";
inline constexpr char PermitWallAngleXDegreeMin[] = "PermitWallAngleXDegreeMin";
inline constexpr char PermitWallAngleXDegreeMax[] = "PermitWallAngleXDegreeMax";
}  // namespace DetectorWallCheckParamBaseKeys

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamBaseDefaults {
extern const bool IsInitEnable;  // retail default: true (@ 0x83f200d0)
extern const float PermitWallAngleXDegreeMin;  // retail default: 75.0f (@ 0x83f20310)
extern const float PermitWallAngleXDegreeMax;  // retail default: 165.0f (@ 0x83f20314)
}  // namespace DetectorWallCheckParamBaseDefaults

pp::VisitResult DetectorWallCheckParamBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorWallCheckParamBaseKeys::Key, m##Key, &DetectorWallCheckParamBase::m##Key##Override, \
                             Index, DetectorWallCheckParamBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorCheckParamBase, IsInitEnable, 0);
    VISIT_FIELD(DetectorWallCheckParamBase, PermitWallAngleXDegreeMin, 0);
    VISIT_FIELD(DetectorWallCheckParamBase, PermitWallAngleXDegreeMax, 1);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
