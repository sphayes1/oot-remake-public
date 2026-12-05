#include "game/param/ride/RidableSeatParam.h"

namespace pp {
template <> struct ParamParent<game::ride::RidableSeatParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::ride::RidableSeatParamDefaultLastRiderValue>;
extern template class TypedParam<game::ride::RidableSeatParamRidableTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) RidableSeatParamKeys {
inline constexpr char RidableType[] = "RidableType";
inline constexpr char SaddleBoneName[] = "SaddleBoneName";
inline constexpr char SaddleOffset[] = "SaddleOffset";
inline constexpr char SaddleOffsetRot[] = "SaddleOffsetRot";
inline constexpr char ConstarintTargetAlias[] = "ConstarintTargetAlias";
inline constexpr char RiddenDelayFrames[] = "RiddenDelayFrames";
inline constexpr char DefaultLastRider[] = "DefaultLastRider";
}  // namespace RidableSeatParamKeys

namespace __attribute__((visibility("hidden"))) RidableSeatParamDefaults {
extern const RidableSeatParamRidableTypeValue RidableType;
extern const sead::SafeString SaddleBoneName;
extern const sead::Vector3f SaddleOffset;
extern const sead::Vector3f SaddleOffsetRot;
extern const sead::SafeString ConstarintTargetAlias;
extern const float RiddenDelayFrames;  // retail default: 0.0f (@ 0x83f21664)
extern const RidableSeatParamDefaultLastRiderValue DefaultLastRider;
}  // namespace RidableSeatParamDefaults

pp::VisitResult RidableSeatParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RidableSeatParamKeys::Key, m##Key, &RidableSeatParam::m##Key##Override, \
                             Index, RidableSeatParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RidableSeatParam, RidableType, 0);
    VISIT_FIELD(RidableSeatParam, SaddleBoneName, 1);
    VISIT_FIELD(RidableSeatParam, SaddleOffset, 2);
    VISIT_FIELD(RidableSeatParam, SaddleOffsetRot, 3);
    VISIT_FIELD(RidableSeatParam, ConstarintTargetAlias, 4);
    VISIT_FIELD(RidableSeatParam, RiddenDelayFrames, 5);
    VISIT_FIELD(RidableSeatParam, DefaultLastRider, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
