#include "game/param/bsa/ActionSeqProcSetPauseUpdateSightMtx.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcSetPauseUpdateSightMtx> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetPauseUpdateSightMtxKeys {
inline constexpr char Enable[] = "Enable";
}  // namespace ActionSeqProcSetPauseUpdateSightMtxKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetPauseUpdateSightMtxDefaults {
extern const bool Enable;  // retail default: false (@ 0x83f1228d)
}  // namespace ActionSeqProcSetPauseUpdateSightMtxDefaults

pp::VisitResult ActionSeqProcSetPauseUpdateSightMtx::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcSetPauseUpdateSightMtx>(this, ActionSeqProcSetPauseUpdateSightMtxKeys::Enable, mEnable,
            &ActionSeqProcSetPauseUpdateSightMtx::mEnableOverride, 0, ActionSeqProcSetPauseUpdateSightMtxDefaults::Enable))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
