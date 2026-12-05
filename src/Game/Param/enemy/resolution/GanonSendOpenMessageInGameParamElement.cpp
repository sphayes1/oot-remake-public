#include "game/param/enemy/GanonSendOpenMessageInGameParamElement.h"

namespace pp {
extern template class TypedParam<game::enemy::GanonSendOpenMessageInGameParamElementSendTargetTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::enemy::GanonSendOpenMessageInGameParamElementEmotionTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanonSendOpenMessageInGameParamElementKeys {
inline constexpr char SendTargetType[] = "SendTargetType";
inline constexpr char Label[] = "Label";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char PreIntervalFrame[] = "PreIntervalFrame";
inline constexpr char Frame[] = "Frame";
inline constexpr char PostIntervalFrame[] = "PostIntervalFrame";
inline constexpr char GameDataBoolHash[] = "GameDataBoolHash";
}  // namespace GanonSendOpenMessageInGameParamElementKeys

pp::VisitResult GanonSendOpenMessageInGameParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::SendTargetType, getSendTargetType())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::Label, getLabel()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::EmotionType, getEmotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::PreIntervalFrame, getPreIntervalFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::Frame, getFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::PostIntervalFrame, getPostIntervalFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonSendOpenMessageInGameParamElementKeys::GameDataBoolHash, getGameDataBoolHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
