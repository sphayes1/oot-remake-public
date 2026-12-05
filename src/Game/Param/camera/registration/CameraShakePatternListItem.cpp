#include "game/param/camera/CameraShakePatternListItem.h"

namespace pp {
template <> struct ParamParent<game::camera::CameraShakePatternListItem> { using Type = pp::TypedParamBase; };
extern template class TypedParam<game::camera::CameraShakePatternListItemCameraShakePatternTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::camera {

namespace CameraShakePatternListItemKeys {
__attribute__((visibility("hidden"))) inline constexpr char CameraShakePatternType[] = "CameraShakePatternType";
__attribute__((visibility("hidden"))) inline constexpr char CameraShakePatternData[] = "CameraShakePatternData";
}

namespace CameraShakePatternListItemDefaults {
extern __attribute__((visibility("hidden"))) const CameraShakePatternListItemCameraShakePatternTypeValue CameraShakePatternType;
extern __attribute__((visibility("hidden"))) const sead::SafeString CameraShakePatternData;
}

pp::VisitResult CameraShakePatternListItem::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = CameraShakePatternListItemKeys;
    namespace defaults = CameraShakePatternListItemDefaults;

    if (visitor.field<CameraShakePatternListItem>(
                this, keys::CameraShakePatternType, mCameraShakePatternType,
                &CameraShakePatternListItem::mCameraShakePatternTypeOverride, 0, defaults::CameraShakePatternType))
        return pp::VisitResult::Stop;
    return visitor.field<CameraShakePatternListItem>(
                this, keys::CameraShakePatternData, mCameraShakePatternData,
                &CameraShakePatternListItem::mCameraShakePatternDataOverride, 1, defaults::CameraShakePatternData)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult CameraShakePatternListItem::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = CameraShakePatternListItemKeys;

    if (visitor.field(keys::CameraShakePatternType, getCameraShakePatternType())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::CameraShakePatternData, getCameraShakePatternData())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
