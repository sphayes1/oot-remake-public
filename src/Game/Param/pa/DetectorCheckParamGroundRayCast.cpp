#include "game/param/pa/DetectorCheckParamGroundRayCast.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorCheckParamGroundBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorCheckParamGroundRayCast> { using Type = game::pa::DetectorCheckParamGroundBase; };
extern template class ParamClassInfo<game::pa::DetectorCheckParamGroundBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorCheckParamGroundRayCastKeys {
inline constexpr char GroundCheckLength[] = "GroundCheckLength";
inline constexpr char RayCastStartOffset[] = "RayCastStartOffset";
inline constexpr char RayCastEndOffset[] = "RayCastEndOffset";
}  // namespace DetectorCheckParamGroundRayCastKeys

namespace __attribute__((visibility("hidden"))) DetectorCheckParamGroundRayCastDefaults {
extern const float GroundCheckLength;  // retail default: 2.0f (@ 0x83f200d4)
extern const sead::Vector3f RayCastStartOffset;
extern const sead::Vector3f RayCastEndOffset;
}  // namespace DetectorCheckParamGroundRayCastDefaults

pp::VisitResult DetectorCheckParamGroundRayCast::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DetectorCheckParamGroundRayCastKeys::Key, m##Key, &DetectorCheckParamGroundRayCast::m##Key##Override, \
                             Index, DetectorCheckParamGroundRayCastDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorCheckParamGroundRayCast, GroundCheckLength, 0);
    VISIT_FIELD(DetectorCheckParamGroundRayCast, RayCastStartOffset, 1);
    VISIT_FIELD(DetectorCheckParamGroundRayCast, RayCastEndOffset, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
