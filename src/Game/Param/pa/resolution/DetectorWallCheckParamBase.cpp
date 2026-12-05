#include "game/param/pa/DetectorWallCheckParamBase.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamBaseKeys {
inline constexpr char PermitWallAngleXDegreeMin[] = "PermitWallAngleXDegreeMin";
inline constexpr char PermitWallAngleXDegreeMax[] = "PermitWallAngleXDegreeMax";
}  // namespace DetectorWallCheckParamBaseKeys

pp::VisitResult DetectorWallCheckParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamBaseKeys::PermitWallAngleXDegreeMin, getPermitWallAngleXDegreeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamBaseKeys::PermitWallAngleXDegreeMax, getPermitWallAngleXDegreeMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
