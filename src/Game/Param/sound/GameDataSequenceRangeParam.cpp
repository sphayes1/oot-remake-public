#include "game/param/sound/GameDataSequenceRangeParam.h"

namespace pp {
template <> struct ParamParent<game::sound::GameDataSequenceRangeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeParamKeys {
inline constexpr char BeginGameDataHash[] = "BeginGameDataHash";
inline constexpr char EndGameDataHash[] = "EndGameDataHash";
}  // namespace GameDataSequenceRangeParamKeys

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeParamDefaults {
extern const unsigned int BeginGameDataHash;  // retail default: 0u (@ 0x83f3056c)
extern const unsigned int EndGameDataHash;  // retail default: 0u (@ 0x83f30570)
}  // namespace GameDataSequenceRangeParamDefaults

pp::VisitResult GameDataSequenceRangeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GameDataSequenceRangeParam>(this, GameDataSequenceRangeParamKeys::BeginGameDataHash, mBeginGameDataHash,
            &GameDataSequenceRangeParam::mBeginGameDataHashOverride, 0, GameDataSequenceRangeParamDefaults::BeginGameDataHash))
        return pp::VisitResult::Stop;
    if (visitor.field<GameDataSequenceRangeParam>(this, GameDataSequenceRangeParamKeys::EndGameDataHash, mEndGameDataHash,
            &GameDataSequenceRangeParam::mEndGameDataHashOverride, 1, GameDataSequenceRangeParamDefaults::EndGameDataHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
