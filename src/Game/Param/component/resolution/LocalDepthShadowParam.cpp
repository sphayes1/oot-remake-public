#include "game/param/component/LocalDepthShadowParam.h"

namespace pp {
extern template class TypedParam<game::component::LocalDepthShadowParamTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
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

pp::VisitResult LocalDepthShadowParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocalDepthShadowParamKeys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsEnable, getIsEnable())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsDisableDynamicDepthShadow, getIsDisableDynamicDepthShadow())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::Length, getLength())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsSetLengthInDungeon, getIsSetLengthInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::LengthInDungeon, getLengthInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::AabbSizeOffset, getAabbSizeOffset())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::AlphaScale, getAlphaScale())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsSetAoAlphaScale, getIsSetAoAlphaScale())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::AoAlphaScale, getAoAlphaScale())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::MinDistResScale, getMinDistResScale())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::MaxDistResScale, getMaxDistResScale())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsOverwritePolygonOffset, getIsOverwritePolygonOffset())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsDirBelow, getIsDirBelow())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsCalcBelowLengthWIthRayCast, getIsCalcBelowLengthWIthRayCast())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsSharpInDungeon, getIsSharpInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsHideShadowOnCalcSkip, getIsHideShadowOnCalcSkip())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsDirLocalYInDungeon, getIsDirLocalYInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsCalcRayCastInDungeon, getIsCalcRayCastInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::ResolustionMagInDungeon, getResolustionMagInDungeon())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::LocalHeightDampStart, getLocalHeightDampStart())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::LocalHeightDampEnd, getLocalHeightDampEnd())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::EnableUpperDmap, getEnableUpperDmap())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::EnableUpperDmapForce, getEnableUpperDmapForce())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::EnableOverwriteUpperDampParam, getEnableOverwriteUpperDampParam())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::UpperDampParamStart, getUpperDampParamStart())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::UpperDampParamEnd, getUpperDampParamEnd())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::EnabeAoFadeAboveCamera, getEnabeAoFadeAboveCamera())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::IsForceEnableDistanceFade, getIsForceEnableDistanceFade())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::DistanceFadeStart, getDistanceFadeStart())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowParamKeys::DistanceFadeEnd, getDistanceFadeEnd())) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
