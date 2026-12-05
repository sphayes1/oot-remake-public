#include "game/param/bsa/ConditionShootableHasPrepareableActors.h"
#include "pp/ppGameDataNameBinding.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionShootableHasPrepareableActors> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionShootableHasPrepareableActorsKeys {
inline constexpr char ShootableActorNameStringID[] = "ShootableActorNameStringID";
}

namespace __attribute__((visibility("hidden"))) ConditionShootableHasPrepareableActorsDefaults {
extern const sead::SafeString ShootableActorNameStringID;
}

pp::VisitResult ConditionShootableHasPrepareableActors::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ConditionShootableHasPrepareableActorsKeys;
    namespace defaults = ConditionShootableHasPrepareableActorsDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    {
        pp::GameDataNameBinding binding(mShootableActorNameStringID, mShootableActorNameStringIDHash);
        const auto* type = pp::typeOf<ConditionShootableHasPrepareableActors>();
        auto* overrideFlag = &mShootableActorNameStringIDOverride;
        pp::Registration field{keys::ShootableActorNameStringID, type,
                               overrideFlag, 0, this, &binding, &defaults::ShootableActorNameStringID};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult ConditionShootableHasPrepareableActors::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ConditionShootableHasPrepareableActorsKeys;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        auto& name = getShootableActorNameStringID();
        auto& hash = getShootableActorNameStringIDHash();
        pp::GameDataNameBinding binding(name, hash);
        pp::NamedValue field{keys::ShootableActorNameStringID, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
