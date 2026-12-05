#include "game/param/enemy/KotakeKoumeConfusionAnimeChangeParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::KotakeKoumeConfusionAnimeChangeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeConfusionAnimeChangeParamKeys {
inline constexpr char Life[] = "Life";
inline constexpr char IsFakeAnime[] = "IsFakeAnime";
inline constexpr char AttackerProvokeStartFrame[] = "AttackerProvokeStartFrame";
inline constexpr char FollowerProvokeEndFrame[] = "FollowerProvokeEndFrame";
}  // namespace KotakeKoumeConfusionAnimeChangeParamKeys

namespace __attribute__((visibility("hidden"))) KotakeKoumeConfusionAnimeChangeParamDefaults {
extern const int Life;  // retail default: 0 (@ 0x83f2352c)
extern const bool IsFakeAnime;  // retail default: false (@ 0x83f23530)
extern const float AttackerProvokeStartFrame;  // retail default: 0.0f (@ 0x83f23534)
extern const float FollowerProvokeEndFrame;  // retail default: 0.0f (@ 0x83f23538)
}  // namespace KotakeKoumeConfusionAnimeChangeParamDefaults

pp::VisitResult KotakeKoumeConfusionAnimeChangeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, KotakeKoumeConfusionAnimeChangeParamKeys::Key, m##Key, &KotakeKoumeConfusionAnimeChangeParam::m##Key##Override, \
                             Index, KotakeKoumeConfusionAnimeChangeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KotakeKoumeConfusionAnimeChangeParam, Life, 0);
    VISIT_FIELD(KotakeKoumeConfusionAnimeChangeParam, IsFakeAnime, 1);
    VISIT_FIELD(KotakeKoumeConfusionAnimeChangeParam, AttackerProvokeStartFrame, 2);
    VISIT_FIELD(KotakeKoumeConfusionAnimeChangeParam, FollowerProvokeEndFrame, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
