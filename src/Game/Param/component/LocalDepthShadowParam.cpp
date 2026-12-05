#include "game/param/component/LocalDepthShadowParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::LocalDepthShadowParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::LocalDepthShadowParamTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LocalDepthShadowParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsDisableDynamicDepthShadow[] = "IsDisableDynamicDepthShadow";
inline constexpr char Length[] = "Length";
inline constexpr char IsSetLengthInDungeon[] = "IsSetLengthInDungeon";
inline constexpr char LengthInDungeon[] = "LengthInDungeon";
inline constexpr char AabbSizeOffset[] = "AabbSizeOffset";
inline constexpr char AlphaScale[] = "AlphaScale";
inline constexpr char IsSetAoAlphaScale[] = "IsSetAoAlphaScale";
inline constexpr char AoAlphaScale[] = "AoAlphaScale";
inline constexpr char MinDistResScale[] = "MinDistResScale";
inline constexpr char MaxDistResScale[] = "MaxDistResScale";
inline constexpr char IsOverwritePolygonOffset[] = "IsOverwritePolygonOffset";
inline constexpr char IsDirBelow[] = "IsDirBelow";
inline constexpr char IsCalcBelowLengthWIthRayCast[] = "IsCalcBelowLengthWIthRayCast";
inline constexpr char IsSharpInDungeon[] = "IsSharpInDungeon";
inline constexpr char IsHideShadowOnCalcSkip[] = "IsHideShadowOnCalcSkip";
inline constexpr char IsDirLocalYInDungeon[] = "IsDirLocalYInDungeon";
inline constexpr char IsCalcRayCastInDungeon[] = "IsCalcRayCastInDungeon";
inline constexpr char ResolustionMagInDungeon[] = "ResolustionMagInDungeon";
inline constexpr char LocalHeightDampStart[] = "LocalHeightDampStart";
inline constexpr char LocalHeightDampEnd[] = "LocalHeightDampEnd";
inline constexpr char EnableUpperDmap[] = "EnableUpperDmap";
inline constexpr char EnableUpperDmapForce[] = "EnableUpperDmapForce";
inline constexpr char EnableOverwriteUpperDampParam[] = "EnableOverwriteUpperDampParam";
inline constexpr char UpperDampParamStart[] = "UpperDampParamStart";
inline constexpr char UpperDampParamEnd[] = "UpperDampParamEnd";
inline constexpr char EnabeAoFadeAboveCamera[] = "EnabeAoFadeAboveCamera";
inline constexpr char IsForceEnableDistanceFade[] = "IsForceEnableDistanceFade";
inline constexpr char DistanceFadeStart[] = "DistanceFadeStart";
inline constexpr char DistanceFadeEnd[] = "DistanceFadeEnd";
}  // namespace LocalDepthShadowParamKeys

namespace __attribute__((visibility("hidden"))) LocalDepthShadowParamDefaults {
extern const LocalDepthShadowParamTypeValue Type;
extern const bool IsEnable;  // retail default: true (@ 0x83f161c4)
extern const bool IsDisableDynamicDepthShadow;  // retail default: false (@ 0x83f161c5)
extern const float Length;  // retail default: 10.0f (@ 0x83f161c8)
extern const bool IsSetLengthInDungeon;  // retail default: false (@ 0x83f161cc)
extern const float LengthInDungeon;  // retail default: 0.0f (@ 0x83f161d0)
extern const sead::Vector3f AabbSizeOffset;
extern const float AlphaScale;  // retail default: 1.0f (@ 0x83f161e0)
extern const bool IsSetAoAlphaScale;  // retail default: false (@ 0x83f161e4)
extern const float AoAlphaScale;  // retail default: 1.0f (@ 0x83f161e8)
extern const float MinDistResScale;  // retail default: 1.0f (@ 0x83f161ec)
extern const float MaxDistResScale;  // retail default: 4.0f (@ 0x83f161f0)
extern const bool IsOverwritePolygonOffset;  // retail default: false (@ 0x83f161f4)
extern const bool IsDirBelow;  // retail default: false (@ 0x83f161f5)
extern const bool IsCalcBelowLengthWIthRayCast;  // retail default: true (@ 0x83f161f6)
extern const bool IsSharpInDungeon;  // retail default: false (@ 0x83f161f7)
extern const bool IsHideShadowOnCalcSkip;  // retail default: false (@ 0x83f161f8)
extern const bool IsDirLocalYInDungeon;  // retail default: false (@ 0x83f161f9)
extern const bool IsCalcRayCastInDungeon;  // retail default: false (@ 0x83f161fa)
extern const float ResolustionMagInDungeon;  // retail default: 1.0f (@ 0x83f161fc)
extern const float LocalHeightDampStart;  // retail default: 0.2f (@ 0x83f16200)
extern const float LocalHeightDampEnd;  // retail default: 0.0f (@ 0x83f16204)
extern const bool EnableUpperDmap;  // retail default: true (@ 0x83f16208)
extern const bool EnableUpperDmapForce;  // retail default: false (@ 0x83f16209)
extern const bool EnableOverwriteUpperDampParam;  // retail default: false (@ 0x83f1620a)
extern const float UpperDampParamStart;  // retail default: 0.4f (@ 0x83f1620c)
extern const float UpperDampParamEnd;  // retail default: 0.6f (@ 0x83f16210)
extern const bool EnabeAoFadeAboveCamera;  // retail default: false (@ 0x83f16214)
extern const bool IsForceEnableDistanceFade;  // retail default: false (@ 0x83f16215)
extern const float DistanceFadeStart;  // retail default: 10.0f (@ 0x83f16218)
extern const float DistanceFadeEnd;  // retail default: 20.0f (@ 0x83f1621c)
}  // namespace LocalDepthShadowParamDefaults

pp::VisitResult LocalDepthShadowParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocalDepthShadowParamKeys::Key, m##Key, &LocalDepthShadowParam::m##Key##Override, \
                             Index, LocalDepthShadowParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocalDepthShadowParam, Type, 0);
    VISIT_FIELD(LocalDepthShadowParam, IsEnable, 1);
    VISIT_FIELD(LocalDepthShadowParam, IsDisableDynamicDepthShadow, 2);
    VISIT_FIELD(LocalDepthShadowParam, Length, 3);
    VISIT_FIELD(LocalDepthShadowParam, IsSetLengthInDungeon, 4);
    VISIT_FIELD(LocalDepthShadowParam, LengthInDungeon, 5);
    VISIT_FIELD(LocalDepthShadowParam, AabbSizeOffset, 6);
    VISIT_FIELD(LocalDepthShadowParam, AlphaScale, 7);
    VISIT_FIELD(LocalDepthShadowParam, IsSetAoAlphaScale, 8);
    VISIT_FIELD(LocalDepthShadowParam, AoAlphaScale, 9);
    VISIT_FIELD(LocalDepthShadowParam, MinDistResScale, 10);
    VISIT_FIELD(LocalDepthShadowParam, MaxDistResScale, 11);
    VISIT_FIELD(LocalDepthShadowParam, IsOverwritePolygonOffset, 12);
    VISIT_FIELD(LocalDepthShadowParam, IsDirBelow, 14);
    VISIT_FIELD(LocalDepthShadowParam, IsCalcBelowLengthWIthRayCast, 15);
    VISIT_FIELD(LocalDepthShadowParam, IsSharpInDungeon, 16);
    VISIT_FIELD(LocalDepthShadowParam, IsHideShadowOnCalcSkip, 17);
    VISIT_FIELD(LocalDepthShadowParam, IsDirLocalYInDungeon, 18);
    VISIT_FIELD(LocalDepthShadowParam, IsCalcRayCastInDungeon, 19);
    VISIT_FIELD(LocalDepthShadowParam, ResolustionMagInDungeon, 20);
    VISIT_FIELD(LocalDepthShadowParam, LocalHeightDampStart, 21);
    VISIT_FIELD(LocalDepthShadowParam, LocalHeightDampEnd, 22);
    VISIT_FIELD(LocalDepthShadowParam, EnableUpperDmap, 23);
    VISIT_FIELD(LocalDepthShadowParam, EnableUpperDmapForce, 24);
    VISIT_FIELD(LocalDepthShadowParam, EnableOverwriteUpperDampParam, 25);
    VISIT_FIELD(LocalDepthShadowParam, UpperDampParamStart, 26);
    VISIT_FIELD(LocalDepthShadowParam, UpperDampParamEnd, 27);
    VISIT_FIELD(LocalDepthShadowParam, EnabeAoFadeAboveCamera, 28);
    VISIT_FIELD(LocalDepthShadowParam, IsForceEnableDistanceFade, 29);
    VISIT_FIELD(LocalDepthShadowParam, DistanceFadeStart, 30);
    VISIT_FIELD(LocalDepthShadowParam, DistanceFadeEnd, 31);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
