#include "game/param/ocarina/MelodyScore.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::ocarina::MelodyScore> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::ocarina::MelodyScoreMelodyTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::ocarina {

namespace __attribute__((visibility("hidden"))) MelodyScoreKeys {
inline constexpr char MelodyType[] = "MelodyType";
inline constexpr char NoteNumForNavi[] = "NoteNumForNavi";
inline constexpr char RestToRepeatExample[] = "RestToRepeatExample";
}  // namespace MelodyScoreKeys

namespace __attribute__((visibility("hidden"))) MelodyScoreDefaults {
extern const MelodyScoreMelodyTypeValue MelodyType;
extern const int NoteNumForNavi;  // retail default: 0 (@ 0x83f1fc8c)
extern const int RestToRepeatExample;  // retail default: 0 (@ 0x83f1fc90)
}  // namespace MelodyScoreDefaults

pp::VisitResult MelodyScore::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, MelodyScoreKeys::Key, m##Key, &MelodyScore::m##Key##Override, \
                             Index, MelodyScoreDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MelodyScore, MelodyType, 1);
    VISIT_FIELD(MelodyScore, NoteNumForNavi, 2);
    VISIT_FIELD(MelodyScore, RestToRepeatExample, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult MelodyScore::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MelodyScoreKeys::MelodyType, getMelodyType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MelodyScoreKeys::NoteNumForNavi, getNoteNumForNavi()))
        return pp::VisitResult::Stop;
    if (visitor.field(MelodyScoreKeys::RestToRepeatExample, getRestToRepeatExample()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ocarina
