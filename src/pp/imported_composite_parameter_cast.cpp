#include "pp/ppImportedCompositeParameterCast.h"

namespace pp {

extern template class ParamClassInfo<ParameterArrayRecord>;
extern template class ParamClassInfo<ParameterObjectRecord>;
extern template class ParamClassInfo<CompositeParameterBase>;

extern template struct CompositeDescriptorImport<game::bsa::MeleeAttackRanges, ParameterArrayRecord>;
template TypedParamBase* castImportedCompositeParameter<game::bsa::MeleeAttackRanges, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct CompositeDescriptorImport<game::gfx::LocationalLightPlacementSetting, ParameterObjectRecord>;
template TypedParamBase* castImportedCompositeParameter<game::gfx::LocationalLightPlacementSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct CompositeDescriptorImport<game::lifter::LiftThrowParamElement, ParameterObjectRecord>;
template TypedParamBase* castImportedCompositeParameter<game::lifter::LiftThrowParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
