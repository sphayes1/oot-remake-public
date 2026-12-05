#include "game/param/MapChangeBancInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) MapChangeBancInfoParamKeys {
inline constexpr char BancName[] = "BancName";
}  // namespace MapChangeBancInfoParamKeys

pp::VisitResult MapChangeBancInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MapChangeBancInfoParamKeys::BancName, getBancName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
