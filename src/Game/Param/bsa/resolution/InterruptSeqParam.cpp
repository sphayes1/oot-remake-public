#include "game/param/bsa/InterruptSeqParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) InterruptSeqParamKeys {
inline constexpr char InterruptSeqAinPath[] = "InterruptSeqAinPath";
}  // namespace InterruptSeqParamKeys

pp::VisitResult InterruptSeqParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InterruptSeqParamKeys::InterruptSeqAinPath, getInterruptSeqAinPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
