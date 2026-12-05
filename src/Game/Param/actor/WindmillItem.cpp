#include "game/param/actor/WindmillItem.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::actor::WindmillItem> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::actor::WindmillItemRotationAxisValue>;
extern template class TypedParam<game::actor::WindmillItemRotationTypeValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) WindmillItemDefaults {
extern const float MinWindSpeed;  // retail default: 0.0f (@ 0x83f21f38)
extern const float MaxWindSpeed;  // retail default: 0.0f (@ 0x83f21f3c)
extern const float WindSpeedApplyRate;  // retail default: 0.0f (@ 0x83f21f40)
extern const float WindSpeedDelayRate;  // retail default: 0.0f (@ 0x83f21f44)
extern const float WindSpeedToRotateSpeed;  // retail default: 0.0f (@ 0x83f21f48)
extern const sead::SafeString RotationBone;
extern const WindmillItemRotationAxisValue RotationAxis;
extern const WindmillItemRotationTypeValue RotationType;
extern const float WindDirThreshold;  // retail default: 0.0f (@ 0x83f21f54)
extern const bool ReverseInBackWind;  // retail default: false (@ 0x83f21f58)
extern const bool IsRandomRot;  // retail default: false (@ 0x83f21f59)
extern const bool IsEnableWindmillSmallSE;  // retail default: false (@ 0x83f21f5a)
}  // namespace WindmillItemDefaults

pp::VisitResult WindmillItem::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, WindmillItemKeys::Key, m##Key, &WindmillItem::m##Key##Override, \
                             Index, WindmillItemDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WindmillItem, MinWindSpeed, 0);
    VISIT_FIELD(WindmillItem, MaxWindSpeed, 1);
    VISIT_FIELD(WindmillItem, WindSpeedApplyRate, 2);
    VISIT_FIELD(WindmillItem, WindSpeedDelayRate, 3);
    VISIT_FIELD(WindmillItem, WindSpeedToRotateSpeed, 4);
    VISIT_FIELD(WindmillItem, RotationBone, 5);
    VISIT_FIELD(WindmillItem, RotationAxis, 6);
    VISIT_FIELD(WindmillItem, RotationType, 7);
    VISIT_FIELD(WindmillItem, WindDirThreshold, 8);
    VISIT_FIELD(WindmillItem, ReverseInBackWind, 9);
    VISIT_FIELD(WindmillItem, IsRandomRot, 10);
    VISIT_FIELD(WindmillItem, IsEnableWindmillSmallSE, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
