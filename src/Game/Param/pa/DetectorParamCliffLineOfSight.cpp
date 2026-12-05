#include "game/param/pa/DetectorParamCliffLineOfSight.h"

namespace game::pa { class DetectorParamCliffBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamCliffLineOfSight> { using Type = game::pa::DetectorParamCliffBase; };
extern template class ParamClassInfo<game::pa::DetectorParamCliffBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamCliffLineOfSightKeys {
inline constexpr char PathLength[] = "PathLength";
}  // namespace DetectorParamCliffLineOfSightKeys

namespace __attribute__((visibility("hidden"))) DetectorParamCliffLineOfSightDefaults {
extern const float PathLength;  // retail default: 2.0f (@ 0x83f20208)
}  // namespace DetectorParamCliffLineOfSightDefaults

pp::VisitResult DetectorParamCliffLineOfSight::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<DetectorParamCliffLineOfSight>(this, DetectorParamCliffLineOfSightKeys::PathLength, mPathLength,
            &DetectorParamCliffLineOfSight::mPathLengthOverride, 0, DetectorParamCliffLineOfSightDefaults::PathLength))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
