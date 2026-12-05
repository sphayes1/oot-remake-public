#include "game/param/actor/WindmillItem.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::actor::WindmillItemRotationAxisValue>;
extern template class TypedParam<game::actor::WindmillItemRotationTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) WindmillItemKeys {
inline constexpr char MinWindSpeed[] = "MinWindSpeed";
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char WindSpeedApplyRate[] = "WindSpeedApplyRate";
inline constexpr char WindSpeedDelayRate[] = "WindSpeedDelayRate";
inline constexpr char WindSpeedToRotateSpeed[] = "WindSpeedToRotateSpeed";
inline constexpr char RotationBone[] = "RotationBone";
inline constexpr char RotationAxis[] = "RotationAxis";
inline constexpr char RotationType[] = "RotationType";
inline constexpr char WindDirThreshold[] = "WindDirThreshold";
inline constexpr char ReverseInBackWind[] = "ReverseInBackWind";
inline constexpr char IsRandomRot[] = "IsRandomRot";
inline constexpr char IsEnableWindmillSmallSE[] = "IsEnableWindmillSmallSE";
}  // namespace WindmillItemKeys

pp::VisitResult WindmillItem::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WindmillItemKeys::MinWindSpeed, getMinWindSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::MaxWindSpeed, getMaxWindSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::WindSpeedApplyRate, getWindSpeedApplyRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::WindSpeedDelayRate, getWindSpeedDelayRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::WindSpeedToRotateSpeed, getWindSpeedToRotateSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::RotationBone, getRotationBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::RotationAxis, getRotationAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::RotationType, getRotationType()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::WindDirThreshold, getWindDirThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::ReverseInBackWind, getReverseInBackWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::IsRandomRot, getIsRandomRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindmillItemKeys::IsEnableWindmillSmallSE, getIsEnableWindmillSmallSE()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
