#include "game/param/engine/component/SequenceRef.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SequenceRefKeys {
inline constexpr char SequenceRef[] = "SequenceRef";
inline constexpr char EntryCommand[] = "EntryCommand";
inline constexpr char ExitCommand[] = "ExitCommand";
}  // namespace SequenceRefKeys

pp::VisitResult SequenceRef::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SequenceRefKeys::SequenceRef, getSequenceRef())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SequenceRefKeys::EntryCommand, getEntryCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(SequenceRefKeys::ExitCommand, getExitCommand()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
