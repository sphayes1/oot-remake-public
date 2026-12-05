#include "game/param/component/SweepOutParam.h"
#include "pp/ppGameDataNameBinding.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::component::SweepOutParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SweepOutParamKeys {
inline constexpr char SweepOutAndEndKeyOnCancelSleep[] = "SweepOutAndEndKeyOnCancelSleep";
}

namespace __attribute__((visibility("hidden"))) SweepOutParamDefaults {
extern const sead::SafeString SweepOutAndEndKeyOnCancelSleep;
}

pp::VisitResult SweepOutParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = SweepOutParamKeys;
    namespace defaults = SweepOutParamDefaults;

    {
        pp::GameDataNameBinding binding(mSweepOutAndEndKeyOnCancelSleep, mSweepOutAndEndKeyOnCancelSleepHash);
        const auto* type = pp::registeredType<SweepOutParam, SweepOutParam, true>();
        auto* overrideFlag = &mSweepOutAndEndKeyOnCancelSleepOverride;
        pp::Registration field{keys::SweepOutAndEndKeyOnCancelSleep, type,
                               overrideFlag, 0, this, &binding, &defaults::SweepOutAndEndKeyOnCancelSleep};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult SweepOutParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = SweepOutParamKeys;

    {
        auto& name = getSweepOutAndEndKeyOnCancelSleep();
        auto& hash = getSweepOutAndEndKeyOnCancelSleepHash();
        pp::GameDataNameBinding binding(name, hash);
        pp::NamedValue field{keys::SweepOutAndEndKeyOnCancelSleep, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::component
