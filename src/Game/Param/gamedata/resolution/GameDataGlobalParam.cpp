#include "game/param/gamedata/GameDataGlobalParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gamedata {

namespace __attribute__((visibility("hidden"))) GameDataGlobalParamKeys {
inline constexpr char ResetRateEveryHour[] = "ResetRateEveryHour";
}  // namespace GameDataGlobalParamKeys

pp::VisitResult GameDataGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GameDataGlobalParamKeys::ResetRateEveryHour, getResetRateEveryHour()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamedata
