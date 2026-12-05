#include "game/param/horse/ManeNamesPair.h"

namespace pp {
template <> struct ParamParent<game::horse::ManeNamesPair> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::horse {

namespace __attribute__((visibility("hidden"))) ManeNamesPairKeys {
inline constexpr char ManeActorName[] = "ManeActorName";
inline constexpr char ReductionManeActorName[] = "ReductionManeActorName";
}  // namespace ManeNamesPairKeys

namespace __attribute__((visibility("hidden"))) ManeNamesPairDefaults {
extern const sead::SafeString ManeActorName;
extern const sead::SafeString ReductionManeActorName;
}  // namespace ManeNamesPairDefaults

pp::VisitResult ManeNamesPair::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ManeNamesPair>(this, ManeNamesPairKeys::ManeActorName, mManeActorName,
            &ManeNamesPair::mManeActorNameOverride, 0, ManeNamesPairDefaults::ManeActorName))
        return pp::VisitResult::Stop;
    if (visitor.field<ManeNamesPair>(this, ManeNamesPairKeys::ReductionManeActorName, mReductionManeActorName,
            &ManeNamesPair::mReductionManeActorNameOverride, 1, ManeNamesPairDefaults::ReductionManeActorName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::horse
