#include "game/param/chm/ObjectParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::chm::ObjectParamWindAffectTypeValue>;
}  // namespace pp

namespace game::chm {

namespace __attribute__((visibility("hidden"))) ObjectParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ChemicalMaterial[] = "ChemicalMaterial";
inline constexpr char IsRigidDefault[] = "IsRigidDefault";
inline constexpr char IsExternalTgt[] = "IsExternalTgt";
inline constexpr char IsExternalNotFollow[] = "IsExternalNotFollow";
inline constexpr char SpecifiedRigidSet[] = "SpecifiedRigidSet";
inline constexpr char SpecifiedRigid[] = "SpecifiedRigid";
inline constexpr char IsUseAliasSensor[] = "IsUseAliasSensor";
inline constexpr char AliasSensor[] = "AliasSensor";
inline constexpr char IsUseRigidVolume[] = "IsUseRigidVolume";
inline constexpr char IsUseMainRigidVolume[] = "IsUseMainRigidVolume";
inline constexpr char DirectVolume[] = "DirectVolume";
inline constexpr char IsUseMainRigidMass[] = "IsUseMainRigidMass";
inline constexpr char IsUseMainRigidMassByVolume[] = "IsUseMainRigidMassByVolume";
inline constexpr char DirectMass[] = "DirectMass";
inline constexpr char InitialBurn[] = "InitialBurn";
inline constexpr char InitialDetonate[] = "InitialDetonate";
inline constexpr char InitialWetting[] = "InitialWetting";
inline constexpr char InitialLightSource[] = "InitialLightSource";
inline constexpr char RequestDeathIfBurned[] = "RequestDeathIfBurned";
inline constexpr char RequestDeathIfExploded[] = "RequestDeathIfExploded";
inline constexpr char FixedBurningDuration[] = "FixedBurningDuration";
inline constexpr char IsElapseExtinguish[] = "IsElapseExtinguish";
inline constexpr char IsOffensiveFired[] = "IsOffensiveFired";
inline constexpr char IsInnerAffect[] = "IsInnerAffect";
inline constexpr char IsSeparateObj[] = "IsSeparateObj";
inline constexpr char IsSingleBurnEffect[] = "IsSingleBurnEffect";
inline constexpr char IsLightRadiate[] = "IsLightRadiate";
inline constexpr char LightRadiatePos[] = "LightRadiatePos";
inline constexpr char LightRadiateDir[] = "LightRadiateDir";
inline constexpr char LightRadiateLength[] = "LightRadiateLength";
inline constexpr char LightRadiateRadius[] = "LightRadiateRadius";
inline constexpr char IgnorePhysPause_ForLightRadiate[] = "IgnorePhysPause_ForLightRadiate";
inline constexpr char IsSpecialSetting[] = "IsSpecialSetting";
inline constexpr char IsIndoorCheckActorPos[] = "IsIndoorCheckActorPos";
inline constexpr char WindAffectType[] = "WindAffectType";
inline constexpr char IsIgnoreFarEnvWind[] = "IsIgnoreFarEnvWind";
inline constexpr char IsWindCharaForceBack[] = "IsWindCharaForceBack";
inline constexpr char FireProofDistance[] = "FireProofDistance";
inline constexpr char IsEnableFirstFrame[] = "IsEnableFirstFrame";
inline constexpr char CannotWetNaturally[] = "CannotWetNaturally";
inline constexpr char IsNotContactLifter[] = "IsNotContactLifter";
inline constexpr char IsRequestSmokePrepare[] = "IsRequestSmokePrepare";
}  // namespace ObjectParamKeys

pp::VisitResult ObjectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ObjectParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::ChemicalMaterial, getChemicalMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsRigidDefault, getIsRigidDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsExternalTgt, getIsExternalTgt()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsExternalNotFollow, getIsExternalNotFollow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::SpecifiedRigidSet, getSpecifiedRigidSet()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::SpecifiedRigid, getSpecifiedRigid())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsUseAliasSensor, getIsUseAliasSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::AliasSensor, getAliasSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsUseRigidVolume, getIsUseRigidVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsUseMainRigidVolume, getIsUseMainRigidVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::DirectVolume, getDirectVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsUseMainRigidMass, getIsUseMainRigidMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsUseMainRigidMassByVolume, getIsUseMainRigidMassByVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::DirectMass, getDirectMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::InitialBurn, getInitialBurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::InitialDetonate, getInitialDetonate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::InitialWetting, getInitialWetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::InitialLightSource, getInitialLightSource()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::RequestDeathIfBurned, getRequestDeathIfBurned()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::RequestDeathIfExploded, getRequestDeathIfExploded()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::FixedBurningDuration, getFixedBurningDuration()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsElapseExtinguish, getIsElapseExtinguish()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsOffensiveFired, getIsOffensiveFired()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsInnerAffect, getIsInnerAffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsSeparateObj, getIsSeparateObj()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsSingleBurnEffect, getIsSingleBurnEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsLightRadiate, getIsLightRadiate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::LightRadiatePos, getLightRadiatePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::LightRadiateDir, getLightRadiateDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::LightRadiateLength, getLightRadiateLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::LightRadiateRadius, getLightRadiateRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IgnorePhysPause_ForLightRadiate, getIgnorePhysPause_ForLightRadiate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsSpecialSetting, getIsSpecialSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsIndoorCheckActorPos, getIsIndoorCheckActorPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::WindAffectType, getWindAffectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsIgnoreFarEnvWind, getIsIgnoreFarEnvWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsWindCharaForceBack, getIsWindCharaForceBack()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::FireProofDistance, getFireProofDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsEnableFirstFrame, getIsEnableFirstFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::CannotWetNaturally, getCannotWetNaturally()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsNotContactLifter, getIsNotContactLifter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ObjectParamKeys::IsRequestSmokePrepare, getIsRequestSmokePrepare()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
