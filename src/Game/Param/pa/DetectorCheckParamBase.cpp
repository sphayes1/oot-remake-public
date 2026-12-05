#include "game/param/pa/DetectorCheckParamBase.h"

namespace pp {
template <> struct ParamParent<game::pa::DetectorCheckParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorCheckParamBaseKeys {
inline constexpr char IsInitEnable[] = "IsInitEnable";
}  // namespace DetectorCheckParamBaseKeys

namespace __attribute__((visibility("hidden"))) DetectorCheckParamBaseDefaults {
extern const bool IsInitEnable;  // retail default: true (@ 0x83f200d0)
}  // namespace DetectorCheckParamBaseDefaults

pp::VisitResult DetectorCheckParamBase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DetectorCheckParamBase>(this, DetectorCheckParamBaseKeys::IsInitEnable, mIsInitEnable,
            &DetectorCheckParamBase::mIsInitEnableOverride, 0, DetectorCheckParamBaseDefaults::IsInitEnable))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
