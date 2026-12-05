#include "game/param/bsa/ActionSeqProcSetPauseUpdateSightMtx.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetPauseUpdateSightMtxKeys {
inline constexpr char Enable[] = "Enable";
}  // namespace ActionSeqProcSetPauseUpdateSightMtxKeys

pp::VisitResult ActionSeqProcSetPauseUpdateSightMtx::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcSetPauseUpdateSightMtxKeys::Enable, getEnable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
