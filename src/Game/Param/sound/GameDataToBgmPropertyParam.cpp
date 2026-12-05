#include "game/param/sound/GameDataToBgmPropertyParam.h"

namespace pp {
template <> struct ParamParent<game::sound::GameDataToBgmPropertyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameDataToBgmPropertyParamKeys {
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GameDataHash[] = "GameDataHash";
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char PropertyHash[] = "PropertyHash";
}  // namespace GameDataToBgmPropertyParamKeys

namespace __attribute__((visibility("hidden"))) GameDataToBgmPropertyParamDefaults {
extern const sead::SafeString GameDataName;
extern const unsigned int GameDataHash;  // retail default: 0u (@ 0x83f30574)
extern const sead::SafeString PropertyName;
extern const unsigned int PropertyHash;  // retail default: 0u (@ 0x83f30578)
}  // namespace GameDataToBgmPropertyParamDefaults

pp::VisitResult GameDataToBgmPropertyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GameDataToBgmPropertyParamKeys::Key, m##Key, &GameDataToBgmPropertyParam::m##Key##Override, \
                             Index, GameDataToBgmPropertyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameDataToBgmPropertyParam, GameDataName, 0);
    VISIT_FIELD(GameDataToBgmPropertyParam, GameDataHash, 1);
    VISIT_FIELD(GameDataToBgmPropertyParam, PropertyName, 2);
    VISIT_FIELD(GameDataToBgmPropertyParam, PropertyHash, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
