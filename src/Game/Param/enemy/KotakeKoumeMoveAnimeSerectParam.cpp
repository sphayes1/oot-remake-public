#include "game/param/enemy/KotakeKoumeMoveAnimeSerectParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::KotakeKoumeMoveAnimeSerectParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeMoveAnimeSerectParamKeys {
inline constexpr char BaseWeight[] = "BaseWeight";
inline constexpr char AddWeight[] = "AddWeight";
inline constexpr char MaxChainNum[] = "MaxChainNum";
inline constexpr char MaxSkipNum[] = "MaxSkipNum";
}  // namespace KotakeKoumeMoveAnimeSerectParamKeys

namespace __attribute__((visibility("hidden"))) KotakeKoumeMoveAnimeSerectParamDefaults {
extern const float BaseWeight;  // retail default: 1.0f (@ 0x83f2353c)
extern const float AddWeight;  // retail default: 0.5f (@ 0x83f23540)
extern const int MaxChainNum;  // retail default: 1 (@ 0x83f23544)
extern const int MaxSkipNum;  // retail default: 3 (@ 0x83f23548)
}  // namespace KotakeKoumeMoveAnimeSerectParamDefaults

pp::VisitResult KotakeKoumeMoveAnimeSerectParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, KotakeKoumeMoveAnimeSerectParamKeys::Key, m##Key, &KotakeKoumeMoveAnimeSerectParam::m##Key##Override, \
                             Index, KotakeKoumeMoveAnimeSerectParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KotakeKoumeMoveAnimeSerectParam, BaseWeight, 0);
    VISIT_FIELD(KotakeKoumeMoveAnimeSerectParam, AddWeight, 1);
    VISIT_FIELD(KotakeKoumeMoveAnimeSerectParam, MaxChainNum, 2);
    VISIT_FIELD(KotakeKoumeMoveAnimeSerectParam, MaxSkipNum, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
