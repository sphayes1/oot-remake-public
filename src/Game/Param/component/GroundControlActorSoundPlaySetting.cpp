#include "game/param/component/GroundControlActorSoundPlaySetting.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::GroundControlActorSoundPlaySettingAxisValue>;
extern template class TypedParam<game::component::GroundControlActorSoundPlaySettingShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GroundControlActorSoundPlaySettingKeys {
inline constexpr char IsValid[] = "IsValid";
inline constexpr char SLinkUserName[] = "SLinkUserName";
inline constexpr char XLinkPropertyTableListName[] = "XLinkPropertyTableListName";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char Offset[] = "Offset";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char Scale[] = "Scale";
inline constexpr char IsScaleAbsolute[] = "IsScaleAbsolute";
inline constexpr char Axis[] = "Axis";
inline constexpr char IsIgnoreRotate[] = "IsIgnoreRotate";
inline constexpr char UsePlacementGroupPosAsCenter[] = "UsePlacementGroupPosAsCenter";
}  // namespace GroundControlActorSoundPlaySettingKeys

pp::VisitResult GroundControlActorSoundPlaySetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::IsValid, getIsValid())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::SLinkUserName, getSLinkUserName()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::XLinkPropertyTableListName, getXLinkPropertyTableListName()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::ShapeType, getShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::Rotate, getRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::Scale, getScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::IsScaleAbsolute, getIsScaleAbsolute()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::Axis, getAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::IsIgnoreRotate, getIsIgnoreRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(GroundControlActorSoundPlaySettingKeys::UsePlacementGroupPosAsCenter, getUsePlacementGroupPosAsCenter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
