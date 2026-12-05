#include "game/param/ui/ChallengeMenuParam.h"

namespace pp {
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

pp::VisitResult ChallengeMenuParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ChallengeMenuParamKeys::Category, getCategory())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::ChallengeShort, getChallengeShort()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::IsSingleChallenge, getIsSingleChallenge()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::IsChildChallenge, getIsChildChallenge()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::IsForceCompleteModelAfterClear, getIsForceCompleteModelAfterClear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::IsDisplayGameDataFalse, getIsDisplayGameDataFalse()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::ActorPos, getActorPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::CameraPosOffset, getCameraPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::CameraFovy, getCameraFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::FNumber, getFNumber()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::FocalDist, getFocalDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChallengeMenuParamKeys::FocalRange, getFocalRange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
