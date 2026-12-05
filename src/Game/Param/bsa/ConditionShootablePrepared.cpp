#include "game/param/bsa/ConditionShootablePrepared.h"
#include "pp/ppGameDataNameBinding.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionShootablePrepared> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionShootablePreparedKeys {
inline constexpr char KeyHash[] = "KeyHash";
}

namespace __attribute__((visibility("hidden"))) ConditionShootablePreparedDefaults {
extern const sead::SafeString KeyHash;
}

pp::VisitResult ConditionShootablePrepared::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ConditionShootablePreparedKeys;
    namespace defaults = ConditionShootablePreparedDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    {
        pp::GameDataNameBinding binding(mKeyHash, mKeyHashHash);
        const auto* type = pp::typeOf<ConditionShootablePrepared>();
        auto* overrideFlag = &mKeyHashOverride;
        pp::Registration field{keys::KeyHash, type,
                               overrideFlag, 0, this, &binding, &defaults::KeyHash};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult ConditionShootablePrepared::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ConditionShootablePreparedKeys;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        auto& name = getKeyHash();
        auto& hash = getKeyHashHash();
        pp::GameDataNameBinding binding(name, hash);
        pp::NamedValue field{keys::KeyHash, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
