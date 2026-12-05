#include "game/param/sound/GameDataSequenceRangeParam.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeParamKeys {
inline constexpr char BeginGameDataHash[] = "BeginGameDataHash";
inline constexpr char EndGameDataHash[] = "EndGameDataHash";
}  // namespace GameDataSequenceRangeParamKeys

pp::VisitResult GameDataSequenceRangeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameDataSequenceRangeParamKeys::BeginGameDataHash, getBeginGameDataHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GameDataSequenceRangeParamKeys::EndGameDataHash, getEndGameDataHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
