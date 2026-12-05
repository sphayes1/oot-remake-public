#include "game/param/pa/DetectorCheckParamBase.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorCheckParamBaseKeys {
inline constexpr char IsInitEnable[] = "IsInitEnable";
}  // namespace DetectorCheckParamBaseKeys

pp::VisitResult DetectorCheckParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DetectorCheckParamBaseKeys::IsInitEnable, getIsInitEnable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
