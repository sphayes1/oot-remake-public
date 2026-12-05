#include "game/param/sound/BgmResumeParam.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmResumeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmResumeParamKeys {
inline constexpr char ResumeSec[] = "ResumeSec";
}  // namespace BgmResumeParamKeys

namespace __attribute__((visibility("hidden"))) BgmResumeParamDefaults {
extern const float ResumeSec;  // retail default: 0.0f (@ 0x83f300c4)
}  // namespace BgmResumeParamDefaults

pp::VisitResult BgmResumeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BgmResumeParam>(this, BgmResumeParamKeys::ResumeSec, mResumeSec,
            &BgmResumeParam::mResumeSecOverride, 0, BgmResumeParamDefaults::ResumeSec))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
