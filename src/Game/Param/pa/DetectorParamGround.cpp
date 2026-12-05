#include "game/param/pa/DetectorParamGround.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamGround> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorParamGroundCheckEndTypeValue>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamGroundKeys {
inline constexpr char CheckEndType[] = "CheckEndType";
inline constexpr char PermitGroundAngleDegree[] = "PermitGroundAngleDegree";
inline constexpr char IsCheckGroundWidth[] = "IsCheckGroundWidth";
inline constexpr char CheckGroundWidthHeight[] = "CheckGroundWidthHeight";
}  // namespace DetectorParamGroundKeys

namespace __attribute__((visibility("hidden"))) DetectorParamGroundDefaults {
extern const DetectorParamGroundCheckEndTypeValue CheckEndType;
extern const float PermitGroundAngleDegree;  // retail default: 70.0f (@ 0x83f20238)
extern const bool IsCheckGroundWidth;  // retail default: false (@ 0x83f2023c)
extern const float CheckGroundWidthHeight;  // retail default: 0.3f (@ 0x83f20240)
}  // namespace DetectorParamGroundDefaults

pp::VisitResult DetectorParamGround::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorParamGroundKeys::Key, m##Key, &DetectorParamGround::m##Key##Override, \
                             Index, DetectorParamGroundDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamGround, CheckEndType, 0);
    VISIT_FIELD(DetectorParamGround, PermitGroundAngleDegree, 2);
    VISIT_FIELD(DetectorParamGround, IsCheckGroundWidth, 3);
    VISIT_FIELD(DetectorParamGround, CheckGroundWidthHeight, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
