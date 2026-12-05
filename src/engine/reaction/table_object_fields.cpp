#include "engine/reaction/TableObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<engine::reaction::TableParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<engine::reaction::TableParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) TableObjectFieldsKeys {
inline constexpr char Sources[] = "Sources";
inline constexpr char Targets[] = "Targets";
inline constexpr char TriggerParams[] = "TriggerParams";
inline constexpr char Cells[] = "Cells";
}  // namespace TableObjectFieldsKeys

pp::VisitResult TableObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = TableObjectFields;
    namespace keys = TableObjectFieldsKeys;

    if (pp::registerObjectMember<TableParam, true>(
            visitor, *this, keys::Sources, &Self::mSources, &Self::mSourcesOverride, 1))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<TableParam, false>(
            visitor, *this, keys::Targets, &Self::mTargets, &Self::mTargetsOverride, 2))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<TableParam, false>(
            visitor, *this, keys::TriggerParams, &Self::mTriggerParams, &Self::mTriggerParamsOverride, 3))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<TableParam, false>(
            visitor, *this, keys::Cells, &Self::mCells, &Self::mCellsOverride, 5))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
