#include "game/param/attention/CheckGameData.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckGameDataKeys {
inline constexpr char GameDataPath[] = "GameDataPath";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
inline constexpr char IsTrimGameDataPath[] = "IsTrimGameDataPath";
}  // namespace CheckGameDataKeys

pp::VisitResult CheckGameData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckGameDataKeys::GameDataPath, getGameDataPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckGameDataKeys::IsReverseCondition, getIsReverseCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckGameDataKeys::IsTrimGameDataPath, getIsTrimGameDataPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
