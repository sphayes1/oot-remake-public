#include "game/param/placementcorrection/DebugCreateParam.h"

namespace pp {
template <> struct ParamParent<game::placementcorrection::DebugCreateParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::placementcorrection::DebugCreateParamDebugCreateModeValue>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::placementcorrection {

namespace DebugCreateParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char DebugCreateMode[] = "DebugCreateMode";
__attribute__((visibility("hidden"))) inline constexpr char DesiredHeight[] = "DesiredHeight";
}

namespace DebugCreateParamDefaults {
extern __attribute__((visibility("hidden"))) const DebugCreateParamDebugCreateModeValue DebugCreateMode;
extern __attribute__((visibility("hidden"))) const float DesiredHeight;
}

pp::VisitResult DebugCreateParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = DebugCreateParamKeys;
    namespace defaults = DebugCreateParamDefaults;

    if (visitor.field<DebugCreateParam>(
                this, keys::DebugCreateMode, mDebugCreateMode,
                &DebugCreateParam::mDebugCreateModeOverride, 0, defaults::DebugCreateMode))
        return pp::VisitResult::Stop;
    return visitor.field<DebugCreateParam>(
                this, keys::DesiredHeight, mDesiredHeight,
                &DebugCreateParam::mDesiredHeightOverride, 1, defaults::DesiredHeight)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult DebugCreateParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = DebugCreateParamKeys;

    if (visitor.field(keys::DebugCreateMode, getDebugCreateMode())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::DesiredHeight, getDesiredHeight())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::placementcorrection
