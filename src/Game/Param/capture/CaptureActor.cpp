#include "game/param/capture/CaptureActor.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureActor> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureActorKeys {
inline constexpr char Rot[] = "Rot";
inline constexpr char AS[] = "AS";
inline constexpr char IsUseSkeletalAnim[] = "IsUseSkeletalAnim";
inline constexpr char ASFrame[] = "ASFrame";
inline constexpr char IsActivateCloth[] = "IsActivateCloth";
inline constexpr char IsUseDetailSetting[] = "IsUseDetailSetting";
inline constexpr char IsUseModelUnitSRTOverride[] = "IsUseModelUnitSRTOverride";
}  // namespace CaptureActorKeys

namespace __attribute__((visibility("hidden"))) CaptureActorDefaults {
extern const sead::Vector3f Rot;
extern const sead::SafeString AS;
extern const bool IsUseSkeletalAnim;  // retail default: false (@ 0x83f14738)
extern const float ASFrame;  // retail default: 0.0f (@ 0x83f1473c)
extern const bool IsActivateCloth;  // retail default: true (@ 0x83f14740)
extern const bool IsUseDetailSetting;  // retail default: false (@ 0x83f14741)
extern const bool IsUseModelUnitSRTOverride;  // retail default: false (@ 0x83f14742)
}  // namespace CaptureActorDefaults

pp::VisitResult CaptureActor::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureActorKeys::Key, m##Key, &CaptureActor::m##Key##Override, \
                             Index, CaptureActorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureActor, Rot, 0);
    VISIT_FIELD(CaptureActor, AS, 1);
    VISIT_FIELD(CaptureActor, IsUseSkeletalAnim, 2);
    VISIT_FIELD(CaptureActor, ASFrame, 3);
    VISIT_FIELD(CaptureActor, IsActivateCloth, 5);
    VISIT_FIELD(CaptureActor, IsUseDetailSetting, 7);
    VISIT_FIELD(CaptureActor, IsUseModelUnitSRTOverride, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
