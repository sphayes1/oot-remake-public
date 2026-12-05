#include "game/param/engine/component/SequenceRef.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::component::SequenceRef> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SequenceRefKeys {
inline constexpr char SequenceRef[] = "SequenceRef";
inline constexpr char EntryCommand[] = "EntryCommand";
inline constexpr char ExitCommand[] = "ExitCommand";
}  // namespace SequenceRefKeys

namespace __attribute__((visibility("hidden"))) SequenceRefDefaults {
extern const sead::SafeString SequenceRef;
extern const sead::SafeString EntryCommand;
extern const sead::SafeString ExitCommand;
}  // namespace SequenceRefDefaults

pp::VisitResult SequenceRef::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SequenceRefKeys::Key, m##Key, &SequenceRef::m##Key##Override, \
                             Index, SequenceRefDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SequenceRef, SequenceRef, 0);
    VISIT_FIELD(SequenceRef, EntryCommand, 1);
    VISIT_FIELD(SequenceRef, ExitCommand, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
