#include "game/param/bsa/ActionVerbPickConditionGameDataInt.h"
#include "pp/ppGameDataNameBinding.h"
#include "pp/ppGuardedParamType.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionGameDataInt> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionGameDataIntKeys {
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char TargetValue[] = "TargetValue";
inline constexpr char TrueIfMatchTargetValue[] = "TrueIfMatchTargetValue";
}  // namespace ActionVerbPickConditionGameDataIntKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionGameDataIntDefaults {
extern const sead::SafeString GameDataName;
extern const int TargetValue;  // retail default: 0 (@ 0x83f129e4)
extern const bool TrueIfMatchTargetValue;  // retail default: true (@ 0x83f129e8)
}  // namespace ActionVerbPickConditionGameDataIntDefaults

pp::VisitResult ActionVerbPickConditionGameDataInt::vfn_18(pp::ParamVisitor& visitor) {
    namespace Keys = ActionVerbPickConditionGameDataIntKeys;
    namespace Defaults = ActionVerbPickConditionGameDataIntDefaults;
    using OwnerType = ActionVerbPickConditionGameDataInt;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;
    {
        pp::GameDataNameBinding binding(mGameDataName, mGameDataNameHash);
        pp::Registration field;
        const auto* type = pp::registeredType<OwnerType, OwnerType, true>();
        field = {Keys::GameDataName, type, &mGameDataNameOverride, 0, this, &binding,
                 &Defaults::GameDataName};
        if (visitor.visit(field) == pp::VisitResult::Stop) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        pp::TypedParam<int> binding(mTargetValue);
        pp::Registration field;
        const auto* type = pp::registeredType<OwnerType, OwnerType, false>();
        field = {Keys::TargetValue, type, &mTargetValueOverride, 1, this, &binding,
                 &Defaults::TargetValue};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    {
        pp::TypedParam<bool> binding(mTrueIfMatchTargetValue);
        pp::Registration field;
        const auto* type = pp::registeredType<OwnerType, OwnerType, false>();
        field = {Keys::TrueIfMatchTargetValue, type, &mTrueIfMatchTargetValueOverride, 2, this, &binding,
                 &Defaults::TrueIfMatchTargetValue};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionGameDataInt::vfn_19(pp::ValueVisitor& visitor) {
    namespace Keys = ActionVerbPickConditionGameDataIntKeys;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& name = getGameDataName();
        auto& hash = getGameDataNameHash();
        pp::GameDataNameBinding binding(name, hash);
        pp::NamedValue field;
        field = {Keys::GameDataName, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        pp::TypedParam<int> binding(getTargetValue());
        pp::NamedValue field;
        field = {Keys::TargetValue, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    {
        pp::TypedParam<bool> binding(getTrueIfMatchTargetValue());
        pp::NamedValue field;
        field = {Keys::TrueIfMatchTargetValue, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
