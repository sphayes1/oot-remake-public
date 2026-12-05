#include "game/param/enemy/GanonSendOpenMessageInGameParamElement.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GanonSendOpenMessageInGameParamElement> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::GanonSendOpenMessageInGameParamElementEmotionTypeValue>;
extern template class TypedParam<game::enemy::GanonSendOpenMessageInGameParamElementSendTargetTypeValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) GanonSendOpenMessageInGameParamElementDefaults {
extern const GanonSendOpenMessageInGameParamElementSendTargetTypeValue SendTargetType;
extern const sead::SafeString Label;
extern const GanonSendOpenMessageInGameParamElementEmotionTypeValue EmotionType;
extern const float PreIntervalFrame;  // retail default: 0.0f (@ 0x83f1e284)
extern const float Frame;  // retail default: 180.0f (@ 0x83f1e288)
extern const float PostIntervalFrame;  // retail default: 0.0f (@ 0x83f1e28c)
extern const unsigned int GameDataBoolHash;  // retail default: 0u (@ 0x83f1e290)
}  // namespace GanonSendOpenMessageInGameParamElementDefaults

pp::VisitResult GanonSendOpenMessageInGameParamElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GanonSendOpenMessageInGameParamElementKeys::Key, m##Key, &GanonSendOpenMessageInGameParamElement::m##Key##Override, \
                             Index, GanonSendOpenMessageInGameParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, SendTargetType, 0);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, Label, 1);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, EmotionType, 2);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, PreIntervalFrame, 3);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, Frame, 4);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, PostIntervalFrame, 5);
    VISIT_FIELD(GanonSendOpenMessageInGameParamElement, GameDataBoolHash, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
