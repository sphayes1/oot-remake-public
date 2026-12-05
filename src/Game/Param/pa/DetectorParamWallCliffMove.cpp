#include "game/param/pa/DetectorParamWallCliffMove.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamWallCliffMove> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamWallCliffMoveKeys {
inline constexpr char FrontLenagth[] = "FrontLenagth";
inline constexpr char SideLength[] = "SideLength";
inline constexpr char CliffHight[] = "CliffHight";
}  // namespace DetectorParamWallCliffMoveKeys

namespace __attribute__((visibility("hidden"))) DetectorParamWallCliffMoveDefaults {
extern const float FrontLenagth;  // retail default: 2.0f (@ 0x83f20304)
extern const float SideLength;  // retail default: 10.0f (@ 0x83f20308)
extern const float CliffHight;  // retail default: 1.0f (@ 0x83f2030c)
}  // namespace DetectorParamWallCliffMoveDefaults

pp::VisitResult DetectorParamWallCliffMove::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorParamWallCliffMoveKeys::Key, m##Key, &DetectorParamWallCliffMove::m##Key##Override, \
                             Index, DetectorParamWallCliffMoveDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamWallCliffMove, FrontLenagth, 0);
    VISIT_FIELD(DetectorParamWallCliffMove, SideLength, 1);
    VISIT_FIELD(DetectorParamWallCliffMove, CliffHight, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
