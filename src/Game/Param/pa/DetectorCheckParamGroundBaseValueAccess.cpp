#include "game/param/pa/DetectorCheckParamGroundBaseValueAccess.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorCheckParamGroundBaseKeys {
inline constexpr char IsReviseToSupportNormal[] = "IsReviseToSupportNormal";
}  // namespace DetectorCheckParamGroundBaseKeys

namespace [[gnu::visibility("hidden")]] DetectorCheckParamGroundBaseValueAccess {
pp::VisitResult visitBase(DetectorCheckParamGroundBase& owner, pp::ValueVisitor& visitor);
bool& getIsReviseToSupportNormal(DetectorCheckParamGroundBase& owner);
}  // namespace DetectorCheckParamGroundBaseValueAccess

pp::VisitResult visitValues(DetectorCheckParamGroundBase& owner, pp::ValueVisitor& visitor) {
    if (DetectorCheckParamGroundBaseValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorCheckParamGroundBaseKeys::IsReviseToSupportNormal, DetectorCheckParamGroundBaseValueAccess::getIsReviseToSupportNormal(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
