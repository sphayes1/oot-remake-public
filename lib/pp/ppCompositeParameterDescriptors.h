#pragma once

#include "pp/ppCompositeParameterCast.h"

namespace game {
class OrderedBranch;
}  // namespace game

namespace game::affiliation {
class AffiliationParamElement;
}  // namespace game::affiliation

namespace game::bsa {
class EachWeaponTypeMeleeAttackRanges;
}  // namespace game::bsa

namespace game::gfx {
class DynamicResolutionLevelPalette;
class ResolutionParam;
}  // namespace game::gfx

namespace game::sound {
class BgmAnimationSyncInfoSetting;
class BgmAreaInfo;
class EnvSoundTimeZoneSettingParam;
}  // namespace game::sound

namespace pp {

extern template TypedParamBase* castCompositeParameter<game::OrderedBranch, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::affiliation::AffiliationParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::bsa::EachWeaponTypeMeleeAttackRanges, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::gfx::DynamicResolutionLevelPalette, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::gfx::ResolutionParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sound::BgmAnimationSyncInfoSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sound::BgmAreaInfo, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sound::EnvSoundTimeZoneSettingParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
}  // namespace pp
