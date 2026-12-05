#include "pp/ppCompositeParameterDescriptors.h"

namespace pp {

extern template class ParamClassInfo<CompositeParameterBase>;
extern template class ParamClassInfo<ParameterArrayRecord>;
extern template class ParamClassInfo<ParameterObjectRecord>;

extern template struct LocalParameterDescriptor<game::OrderedBranch, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::OrderedBranch, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::affiliation::AffiliationParamElement, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::affiliation::AffiliationParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::EachWeaponTypeMeleeAttackRanges, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::bsa::EachWeaponTypeMeleeAttackRanges, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::DynamicResolutionLevelPalette, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::gfx::DynamicResolutionLevelPalette, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::ResolutionParam, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::gfx::ResolutionParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::BgmAnimationSyncInfoSetting, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::sound::BgmAnimationSyncInfoSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::BgmAreaInfo, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::sound::BgmAreaInfo, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::EnvSoundTimeZoneSettingParam, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::sound::EnvSoundTimeZoneSettingParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
