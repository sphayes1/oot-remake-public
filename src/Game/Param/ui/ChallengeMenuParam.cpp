#include "game/param/ui/ChallengeMenuParam.h"

namespace pp {
template <> struct ParamParent<game::ui::ChallengeMenuParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::ui::ChallengeMenuParamCategoryValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ChallengeMenuParamKeys {
inline constexpr char Category[] = "Category";
inline constexpr char ChallengeShort[] = "ChallengeShort";
inline constexpr char IsSingleChallenge[] = "IsSingleChallenge";
inline constexpr char IsChildChallenge[] = "IsChildChallenge";
inline constexpr char IsForceCompleteModelAfterClear[] = "IsForceCompleteModelAfterClear";
inline constexpr char IsDisplayGameDataFalse[] = "IsDisplayGameDataFalse";
inline constexpr char ActorPos[] = "ActorPos";
inline constexpr char CameraPosOffset[] = "CameraPosOffset";
inline constexpr char CameraFovy[] = "CameraFovy";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char FocalDist[] = "FocalDist";
inline constexpr char FocalRange[] = "FocalRange";
}  // namespace ChallengeMenuParamKeys

namespace __attribute__((visibility("hidden"))) ChallengeMenuParamDefaults {
extern const ChallengeMenuParamCategoryValue Category;
extern const sead::SafeString ChallengeShort;
extern const bool IsSingleChallenge;  // retail default: false (@ 0x83f32aec)
extern const bool IsChildChallenge;  // retail default: false (@ 0x83f32aed)
extern const bool IsForceCompleteModelAfterClear;  // retail default: false (@ 0x83f32aee)
extern const bool IsDisplayGameDataFalse;  // retail default: false (@ 0x83f32aef)
extern const sead::Vector2f ActorPos;
extern const sead::Vector3f CameraPosOffset;
extern const float CameraFovy;  // retail default: -1.0f (@ 0x83f32b04)
extern const float FNumber;  // retail default: 6.58f (@ 0x83f32b08)
extern const float FocalDist;  // retail default: 1.41f (@ 0x83f32b0c)
extern const float FocalRange;  // retail default: 0.005f (@ 0x83f32b10)
}  // namespace ChallengeMenuParamDefaults

pp::VisitResult ChallengeMenuParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ChallengeMenuParamKeys::Key, m##Key, &ChallengeMenuParam::m##Key##Override, \
                             Index, ChallengeMenuParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChallengeMenuParam, Category, 0);
    VISIT_FIELD(ChallengeMenuParam, ChallengeShort, 1);
    VISIT_FIELD(ChallengeMenuParam, IsSingleChallenge, 2);
    VISIT_FIELD(ChallengeMenuParam, IsChildChallenge, 3);
    VISIT_FIELD(ChallengeMenuParam, IsForceCompleteModelAfterClear, 4);
    VISIT_FIELD(ChallengeMenuParam, IsDisplayGameDataFalse, 6);
    VISIT_FIELD(ChallengeMenuParam, ActorPos, 8);
    VISIT_FIELD(ChallengeMenuParam, CameraPosOffset, 9);
    VISIT_FIELD(ChallengeMenuParam, CameraFovy, 10);
    VISIT_FIELD(ChallengeMenuParam, FNumber, 11);
    VISIT_FIELD(ChallengeMenuParam, FocalDist, 12);
    VISIT_FIELD(ChallengeMenuParam, FocalRange, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
