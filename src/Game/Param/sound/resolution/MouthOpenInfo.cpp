#include "game/param/sound/MouthOpenInfo.h"

namespace pp {
extern template class TypedParam<game::sound::MouthOpenInfoFinalResultValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) MouthOpenInfoKeys {
inline constexpr char FinalResult[] = "FinalResult";
}  // namespace MouthOpenInfoKeys

pp::VisitResult MouthOpenInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MouthOpenInfoKeys::FinalResult, getFinalResult()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
