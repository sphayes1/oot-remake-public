#include "game/param/chm/ObjectParam.h"

namespace pp {
template <> struct ParamParent<game::chm::ObjectParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::chm::ObjectParamWindAffectTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ObjectParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString ChemicalMaterial;
extern const bool IsRigidDefault;  // retail default: true (@ 0x83f0f4f1)
extern const bool IsExternalTgt;  // retail default: false (@ 0x83f0f4f2)
extern const bool IsExternalNotFollow;  // retail default: false (@ 0x83f0f4f3)
extern const sead::SafeString SpecifiedRigidSet;
extern const sead::SafeString SpecifiedRigid;
extern const bool IsUseAliasSensor;  // retail default: false (@ 0x83f0f4f4)
extern const sead::SafeString AliasSensor;
extern const bool IsUseRigidVolume;  // retail default: true (@ 0x83f0f4f5)
extern const bool IsUseMainRigidVolume;  // retail default: true (@ 0x83f0f4f6)
extern const float DirectVolume;  // retail default: 100.0f (@ 0x83f0f4f8)
extern const bool IsUseMainRigidMass;  // retail default: true (@ 0x83f0f4fc)
extern const bool IsUseMainRigidMassByVolume;  // retail default: true (@ 0x83f0f4fd)
extern const float DirectMass;  // retail default: 100.0f (@ 0x83f0f500)
extern const bool InitialBurn;  // retail default: false (@ 0x83f0f504)
extern const bool InitialDetonate;  // retail default: false (@ 0x83f0f505)
extern const bool InitialWetting;  // retail default: false (@ 0x83f0f506)
extern const bool InitialLightSource;  // retail default: false (@ 0x83f0f507)
extern const bool RequestDeathIfBurned;  // retail default: true (@ 0x83f0f508)
extern const bool RequestDeathIfExploded;  // retail default: true (@ 0x83f0f509)
extern const float FixedBurningDuration;  // retail default: -1.0f (@ 0x83f0f50c)
extern const bool IsElapseExtinguish;  // retail default: false (@ 0x83f0f510)
extern const bool IsOffensiveFired;  // retail default: false (@ 0x83f0f511)
extern const bool IsInnerAffect;  // retail default: false (@ 0x83f0f512)
extern const bool IsSeparateObj;  // retail default: false (@ 0x83f0f513)
extern const bool IsSingleBurnEffect;  // retail default: false (@ 0x83f0f514)
extern const bool IsLightRadiate;  // retail default: false (@ 0x83f0f515)
extern const sead::Vector3f LightRadiatePos;
extern const sead::Vector3f LightRadiateDir;
extern const float LightRadiateLength;  // retail default: 125.0f (@ 0x83f0f530)
extern const float LightRadiateRadius;  // retail default: 1.0f (@ 0x83f0f534)
extern const bool IgnorePhysPause_ForLightRadiate;  // retail default: false (@ 0x83f0f538)
extern const bool IsSpecialSetting;  // retail default: false (@ 0x83f0f539)
extern const bool IsIndoorCheckActorPos;  // retail default: false (@ 0x83f0f53a)
extern const ObjectParamWindAffectTypeValue WindAffectType;
extern const bool IsIgnoreFarEnvWind;  // retail default: true (@ 0x83f0f540)
extern const bool IsWindCharaForceBack;  // retail default: false (@ 0x83f0f541)
extern const float FireProofDistance;  // retail default: 0.0f (@ 0x83f0f544)
extern const bool IsEnableFirstFrame;  // retail default: false (@ 0x83f0f548)
extern const bool CannotWetNaturally;  // retail default: false (@ 0x83f0f549)
extern const bool IsNotContactLifter;  // retail default: false (@ 0x83f0f54a)
extern const bool IsRequestSmokePrepare;  // retail default: false (@ 0x83f0f54b)
}  // namespace ObjectParamDefaults

pp::VisitResult ObjectParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ObjectParamKeys::Key, m##Key, &ObjectParam::m##Key##Override, \
                             Index, ObjectParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ObjectParam, Name, 0);
    VISIT_FIELD(ObjectParam, ChemicalMaterial, 1);
    VISIT_FIELD(ObjectParam, IsRigidDefault, 2);
    VISIT_FIELD(ObjectParam, IsExternalTgt, 3);
    VISIT_FIELD(ObjectParam, IsExternalNotFollow, 4);
    VISIT_FIELD(ObjectParam, SpecifiedRigidSet, 5);
    VISIT_FIELD(ObjectParam, SpecifiedRigid, 6);
    VISIT_FIELD(ObjectParam, IsUseAliasSensor, 7);
    VISIT_FIELD(ObjectParam, AliasSensor, 8);
    VISIT_FIELD(ObjectParam, IsUseRigidVolume, 9);
    VISIT_FIELD(ObjectParam, IsUseMainRigidVolume, 10);
    VISIT_FIELD(ObjectParam, DirectVolume, 11);
    VISIT_FIELD(ObjectParam, IsUseMainRigidMass, 12);
    VISIT_FIELD(ObjectParam, IsUseMainRigidMassByVolume, 13);
    VISIT_FIELD(ObjectParam, DirectMass, 14);
    VISIT_FIELD(ObjectParam, InitialBurn, 15);
    VISIT_FIELD(ObjectParam, InitialDetonate, 16);
    VISIT_FIELD(ObjectParam, InitialWetting, 17);
    VISIT_FIELD(ObjectParam, InitialLightSource, 18);
    VISIT_FIELD(ObjectParam, RequestDeathIfBurned, 19);
    VISIT_FIELD(ObjectParam, RequestDeathIfExploded, 20);
    VISIT_FIELD(ObjectParam, FixedBurningDuration, 21);
    VISIT_FIELD(ObjectParam, IsElapseExtinguish, 22);
    VISIT_FIELD(ObjectParam, IsOffensiveFired, 23);
    VISIT_FIELD(ObjectParam, IsInnerAffect, 24);
    VISIT_FIELD(ObjectParam, IsSeparateObj, 25);
    VISIT_FIELD(ObjectParam, IsSingleBurnEffect, 26);
    VISIT_FIELD(ObjectParam, IsLightRadiate, 27);
    VISIT_FIELD(ObjectParam, LightRadiatePos, 28);
    VISIT_FIELD(ObjectParam, LightRadiateDir, 29);
    VISIT_FIELD(ObjectParam, LightRadiateLength, 30);
    VISIT_FIELD(ObjectParam, LightRadiateRadius, 31);
    VISIT_FIELD(ObjectParam, IgnorePhysPause_ForLightRadiate, 32);
    VISIT_FIELD(ObjectParam, IsSpecialSetting, 33);
    VISIT_FIELD(ObjectParam, IsIndoorCheckActorPos, 34);
    VISIT_FIELD(ObjectParam, WindAffectType, 35);
    VISIT_FIELD(ObjectParam, IsIgnoreFarEnvWind, 36);
    VISIT_FIELD(ObjectParam, IsWindCharaForceBack, 37);
    VISIT_FIELD(ObjectParam, FireProofDistance, 38);
    VISIT_FIELD(ObjectParam, IsEnableFirstFrame, 39);
    VISIT_FIELD(ObjectParam, CannotWetNaturally, 40);
    VISIT_FIELD(ObjectParam, IsNotContactLifter, 41);
    VISIT_FIELD(ObjectParam, IsRequestSmokePrepare, 42);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
