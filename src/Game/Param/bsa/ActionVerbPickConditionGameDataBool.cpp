#include "game/param/bsa/ActionVerbPickConditionGameDataBool.h"
#include "pp/ppGameDataNameBinding.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionGameDataBool> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionGameDataBoolKeys {
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char IsTrue[] = "IsTrue";
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionGameDataBoolDefaults {
extern const sead::SafeString GameDataName;
extern const bool IsTrue;  // retail default: true (@ 0x83f129e1)
}

pp::VisitResult ActionVerbPickConditionGameDataBool::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionGameDataBoolKeys;
    namespace defaults = ActionVerbPickConditionGameDataBoolDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        pp::GameDataNameBinding binding(mGameDataName, mGameDataNameHash);
        const auto* type = pp::typeOf<ActionVerbPickConditionGameDataBool>();
        auto* overrideFlag = &mGameDataNameOverride;
        pp::Registration field{keys::GameDataName, type,
                               overrideFlag, 0, this, &binding, &defaults::GameDataName};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    {
        pp::TypedParam<bool> binding(mIsTrue);
        const auto* type = pp::typeOf<ActionVerbPickConditionGameDataBool>();
        auto* overrideFlag = &mIsTrueOverride;
        pp::Registration field{keys::IsTrue, type,
                               overrideFlag, 1, this, &binding, &defaults::IsTrue};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionGameDataBool::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ActionVerbPickConditionGameDataBoolKeys;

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
    {
        pp::TypedParam<bool> binding(getIsTrue());
        pp::NamedValue field{keys::IsTrue, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
