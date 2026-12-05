#include "game/param/sound/BgmResumeParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmResumeParamKeys {
inline constexpr char ResumeSec[] = "ResumeSec";
}  // namespace BgmResumeParamKeys

pp::VisitResult BgmResumeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmResumeParamKeys::ResumeSec, getResumeSec()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
