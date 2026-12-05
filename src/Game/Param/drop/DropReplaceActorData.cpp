#include "game/param/drop/DropReplaceActorData.h"

namespace pp {
template <> struct ParamParent<game::drop::DropReplaceActorData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropReplaceActorDataKeys {
inline constexpr char ReplaceActor[] = "ReplaceActor";
inline constexpr char Probability[] = "Probability";
}  // namespace DropReplaceActorDataKeys

namespace __attribute__((visibility("hidden"))) DropReplaceActorDataDefaults {
extern const sead::SafeString ReplaceActor;
extern const int Probability;  // retail default: 0 (@ 0x83f1d3c0)
}  // namespace DropReplaceActorDataDefaults

pp::VisitResult DropReplaceActorData::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DropReplaceActorData>(this, DropReplaceActorDataKeys::ReplaceActor, mReplaceActor,
            &DropReplaceActorData::mReplaceActorOverride, 0, DropReplaceActorDataDefaults::ReplaceActor))
        return pp::VisitResult::Stop;
    if (visitor.field<DropReplaceActorData>(this, DropReplaceActorDataKeys::Probability, mProbability,
            &DropReplaceActorData::mProbabilityOverride, 1, DropReplaceActorDataDefaults::Probability))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
