#include "game/param/attention/CheckGameData.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckGameData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckGameDataKeys {
inline constexpr char GameDataPath[] = "GameDataPath";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
inline constexpr char IsTrimGameDataPath[] = "IsTrimGameDataPath";
}  // namespace CheckGameDataKeys

namespace __attribute__((visibility("hidden"))) CheckGameDataDefaults {
extern const sead::SafeString GameDataPath;
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f11756)
extern const bool IsTrimGameDataPath;  // retail default: true (@ 0x83f11757)
}  // namespace CheckGameDataDefaults

pp::VisitResult CheckGameData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckGameDataKeys::Key, m##Key, &CheckGameData::m##Key##Override, \
                             Index, CheckGameDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckGameData, GameDataPath, 0);
    VISIT_FIELD(CheckGameData, IsReverseCondition, 1);
    VISIT_FIELD(CheckGameData, IsTrimGameDataPath, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
