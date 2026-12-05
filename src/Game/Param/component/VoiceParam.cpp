#include "game/param/component/VoiceParam.h"

namespace pp {
template <> struct ParamParent<game::component::VoiceParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::VoiceParamNpcVoiceTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) VoiceParamKeys {
inline constexpr char NpcVoiceType[] = "NpcVoiceType";
inline constexpr char VoiceTypeInfoBgymlPath[] = "VoiceTypeInfoBgymlPath";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char SoundShapeSize[] = "SoundShapeSize";
inline constexpr char ForwardAxisDir[] = "ForwardAxisDir";
}  // namespace VoiceParamKeys

namespace __attribute__((visibility("hidden"))) VoiceParamDefaults {
extern const VoiceParamNpcVoiceTypeValue NpcVoiceType;
extern const sead::SafeString VoiceTypeInfoBgymlPath;
extern const sead::SafeString BoneName;
extern const float SoundShapeSize;  // retail default: 0.8f (@ 0x83f17afc)
extern const int ForwardAxisDir;  // retail default: 2 (@ 0x83f17b00)
}  // namespace VoiceParamDefaults

pp::VisitResult VoiceParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, VoiceParamKeys::Key, m##Key, &VoiceParam::m##Key##Override, \
                             Index, VoiceParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(VoiceParam, NpcVoiceType, 0);
    VISIT_FIELD(VoiceParam, VoiceTypeInfoBgymlPath, 1);
    VISIT_FIELD(VoiceParam, BoneName, 2);
    VISIT_FIELD(VoiceParam, SoundShapeSize, 3);
    VISIT_FIELD(VoiceParam, ForwardAxisDir, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
