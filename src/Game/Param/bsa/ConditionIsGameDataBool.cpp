#include "game/param/bsa/ConditionIsGameDataBool.h"
#include "pp/ppGameDataNameBinding.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionIsGameDataBool> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionIsGameDataBoolKeys {
inline constexpr char GameDataName[] = "GameDataName";
}

namespace __attribute__((visibility("hidden"))) ConditionIsGameDataBoolDefaults {
extern const sead::SafeString GameDataName;
}

pp::VisitResult ConditionIsGameDataBool::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ConditionIsGameDataBoolKeys;
    namespace defaults = ConditionIsGameDataBoolDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    {
        pp::GameDataNameBinding binding(mGameDataName, mGameDataNameHash);
        const auto* type = pp::typeOf<ConditionIsGameDataBool>();
        auto* overrideFlag = &mGameDataNameOverride;
        pp::Registration field{keys::GameDataName, type,
                               overrideFlag, 0, this, &binding, &defaults::GameDataName};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsGameDataBool::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ConditionIsGameDataBoolKeys;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        auto& name = getGameDataName();
        auto& hash = getGameDataNameHash();
        pp::GameDataNameBinding binding(name, hash);
        pp::NamedValue field{keys::GameDataName, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
