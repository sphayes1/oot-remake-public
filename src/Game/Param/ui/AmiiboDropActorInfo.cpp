#include "game/param/ui/AmiiboDropActorInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::AmiiboDropActorInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) AmiiboDropActorInfoKeys {
inline constexpr char ActorNameShort[] = "ActorNameShort";
inline constexpr char Probability[] = "Probability";
inline constexpr char BoostProbabilityRatio[] = "BoostProbabilityRatio";
inline constexpr char DropHeight[] = "DropHeight";
inline constexpr char DeleteExistingSameItem[] = "DeleteExistingSameItem";
}  // namespace AmiiboDropActorInfoKeys

namespace __attribute__((visibility("hidden"))) AmiiboDropActorInfoDefaults {
extern const sead::SafeString ActorNameShort;
extern const int Probability;  // retail default: 0 (@ 0x83f32794)
extern const float BoostProbabilityRatio;  // retail default: 0.0f (@ 0x83f32798)
extern const float DropHeight;  // retail default: 0.4f (@ 0x83f3279c)
extern const bool DeleteExistingSameItem;  // retail default: false (@ 0x83f327a0)
}  // namespace AmiiboDropActorInfoDefaults

pp::VisitResult AmiiboDropActorInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AmiiboDropActorInfoKeys::Key, m##Key, &AmiiboDropActorInfo::m##Key##Override, \
                             Index, AmiiboDropActorInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AmiiboDropActorInfo, ActorNameShort, 0);
    VISIT_FIELD(AmiiboDropActorInfo, Probability, 1);
    VISIT_FIELD(AmiiboDropActorInfo, BoostProbabilityRatio, 2);
    VISIT_FIELD(AmiiboDropActorInfo, DropHeight, 3);
    VISIT_FIELD(AmiiboDropActorInfo, DeleteExistingSameItem, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
